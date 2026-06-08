#ifndef IMAGE_PROCESSOR_HPP
#define IMAGE_PROCESSOR_HPP

#include <opencv2/opencv.hpp>

class ImageProcessor {

public:

static cv::Mat grayscaleGPU(
        const cv::Mat& input
);

static cv::Mat grayscaleCPU(
        const cv::Mat& input
);

};

#endif