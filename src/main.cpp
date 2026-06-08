#include "../include/image_processor.hpp"

#include <iostream>

int main(){

std::string imagePath =
"../images/input.jpg";

cv::Mat image =
cv::imread(
imagePath
);

if(
image.empty()
){

std::cout
<<
"Image not found\n";

return 0;

}

auto cpu =
ImageProcessor
::grayscaleCPU(
image
);

auto gpu =
ImageProcessor
::grayscaleGPU(
image
);

cv::imwrite(
"../images/output/cpu.jpg",
cpu
);

cv::imwrite(
"../images/output/gpu.jpg",
gpu
);

std::cout
<<
"Completed\n";

}