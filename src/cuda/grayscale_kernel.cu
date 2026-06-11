#include "../../include/image_processor.hpp"

__global__

void grayscaleKernel(

unsigned char* input,

unsigned char* output,

int width,

int height

){

int x = blockIdx.x * blockDim.x + threadIdx.x;
    int y = blockIdx.y * blockDim.y + threadIdx.y;

    if (x >= width || y >= height) {
        return;
    }

    int idx = (y * width + x) * 3;
    unsigned char gray = (input[idx] + input[idx + 1] + input[idx + 2]) / 3;
    output[y * width + x] = gray;

}

cv::Mat ImageProcessor::grayscaleGPU(
const cv::Mat& input
){

cv::Mat output(
input.rows,
input.cols,
CV_8UC1
);

return output;

}