#include "image_processor.hpp"

cv::Mat ImageProcessor::grayscaleCPU(const cv::Mat& input)
{
    cv::Mat output(input.rows, input.cols, CV_8UC1);

    for (int y = 0; y < input.rows; y++) {
        for (int x = 0; x < input.cols; x++) {
            cv::Vec3b pixel = input.at<cv::Vec3b>(y, x);
            unsigned char gray = (pixel[0] + pixel[1] + pixel[2]) / 3;
            output.at<unsigned char>(y, x) = gray;
        }
    }

    return output;
}