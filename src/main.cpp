#include "../include/image_processor.hpp"

#include <iostream>

int main() {
    cv::Mat image = cv::imread("../images/input.jpg");
    if (image.empty()) {
        std::cout << "Image not found\n";
        return 1;
    }

    cv::Mat cpu = ImageProcessor::grayscaleCPU(image);
    cv::Mat gpu = ImageProcessor::grayscaleGPU(image);

    cv::imwrite("cpu_output.jpg", cpu);
    cv::imwrite("gpu_output.jpg", gpu);

    std::cout << "Finished\n";
    return 0;
}