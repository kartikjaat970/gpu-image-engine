#include "../../include/image_processor.hpp"
#include <cuda_runtime.h>

__global__ void grayscaleKernel(unsigned char* input, unsigned char* output, int width, int height) {
    int x = blockIdx.x * blockDim.x + threadIdx.x;
    int y = blockIdx.y * blockDim.y + threadIdx.y;
    
    if (x >= width || y >= height) return;
    
    int idx = (y * width + x) * 3;
    output[y * width + x] = (input[idx] + input[idx + 1] + input[idx + 2]) / 3;
}

cv::Mat ImageProcessor::grayscaleGPU(const cv::Mat& input) {
    int rgbBytes = input.rows * input.cols * 3;
    int grayBytes = input.rows * input.cols;
    
    unsigned char* gpuInput;
    unsigned char* gpuOutput;
    
    cudaMalloc(&gpuInput, rgbBytes);
    cudaMalloc(&gpuOutput, grayBytes);
    
    cudaMemcpy(gpuInput, input.data, rgbBytes, cudaMemcpyHostToDevice);
    
    dim3 threads(16, 16);
    dim3 blocks((input.cols + 15) / 16, (input.rows + 15) / 16);
    
    grayscaleKernel<<<blocks, threads>>>(gpuInput, gpuOutput, input.cols, input.rows);
    
    cudaDeviceSynchronize();
    
    cv::Mat output(input.rows, input.cols, CV_8UC1);
    
    cudaMemcpy(output.data, gpuOutput, grayBytes, cudaMemcpyDeviceToHost);
    
    cudaFree(gpuInput);
    cudaFree(gpuOutput);
    
    return output;
}