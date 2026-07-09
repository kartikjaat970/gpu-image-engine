#include "image_processor.hpp"
#include <cuda_runtime.h>

__global__
void grayscaleKernel(
unsigned char* input,
unsigned char* output,
int width,
int height
){

int x=
blockIdx.x
*
blockDim.x
+
threadIdx.x;

int y=
blockIdx.y
*
blockDim.y
+
threadIdx.y;

if(
x>=width
||
y>=height
)
return;

int rgb=
(
y
*
width
+
x
)
*
3;

unsigned char gray=
(
input[rgb]
+
input[rgb+1]
+
input[rgb+2]
)
/
3;

output[
y*width+x
]
=
gray;

}

cv::Mat ImageProcessor::grayscaleGPU(
const cv::Mat& input
){

int width = input.cols;
int height = input.rows;
int rgbBytes = width * height * 3;
int grayBytes = width * height;

unsigned char* gpuInput = nullptr;
unsigned char* gpuOutput = nullptr;

cudaMalloc(&gpuInput, rgbBytes);
cudaMalloc(&gpuOutput, grayBytes);

cudaMemcpy(gpuInput, input.data, rgbBytes, cudaMemcpyHostToDevice);

dim3 threads(16, 16);
dim3 blocks((width + threads.x - 1) / threads.x,
            (height + threads.y - 1) / threads.y);

grayscaleKernel<<<blocks, threads>>>(gpuInput, gpuOutput, width, height);

cudaDeviceSynchronize();

cv::Mat output(height, width, CV_8UC1);

cudaMemcpy(output.data, gpuOutput, grayBytes, cudaMemcpyDeviceToHost);

cudaFree(gpuInput);
cudaFree(gpuOutput);

return output;

}