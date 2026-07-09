#include "image_processor.hpp"
#include <opencv2/opencv.hpp>
#include <iostream>

using namespace cv;

static bool saveImage(const std::string &path, const Mat &img) {
	if (img.empty()) return false;
	return imwrite(path, img);
}

int main() {
	const std::string inputPath = "../images/input.jpg";

	Mat image = imread(inputPath);
	if (image.empty()) {
		std::cerr << "Missing input image: " << inputPath << '\n';
		return 1;
	}

	Mat cpu = ImageProcessor::grayscaleCPU(image);
	Mat gpu = ImageProcessor::grayscaleGPU(image);

	if (!saveImage("cpu_output.jpg", cpu)) {
		std::cerr << "Failed to write cpu_output.jpg\n";
		return 2;
	}
	if (!saveImage("gpu_output.jpg", gpu)) {
		std::cerr << "Failed to write gpu_output.jpg\n";
		return 3;
	}

	std::cout << "Finished\n";
	return 0;
}