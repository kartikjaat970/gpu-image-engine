# GPU Image Engine

GPU accelerated image processing engine built with CUDA and C++.

Author: Kartik Chaudhary

## Overview

This project showcases GPU-accelerated grayscale image conversion using CUDA and OpenCV. It includes both CPU and GPU implementations, along with image loading, processing, and file export.

## Features

- CPU grayscale conversion
- GPU grayscale conversion using CUDA kernels
- OpenCV image loading and saving
- Host ↔ Device memory transfer
- Export processed images to JPEG

## Requirements

- CUDA Toolkit
- OpenCV
- CMake
- C++17 compatible compiler

## Build Instructions

```bash
mkdir build
cd build
cmake ..
cmake --build .
```

## Run

```bash
./gpu_image_engine
```

## Expected Output

```plaintext
cpu_output.jpg
gpu_output.jpg
```

## Notes

- Make sure CUDA and OpenCV are installed and configured correctly.
- Update CMake settings if OpenCV is installed in a custom location.

Please feel free to use the code ^ ^
