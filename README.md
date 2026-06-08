# GPU Image Engine

High-performance CUDA accelerated image processing framework.

## Features

- GPU grayscale conversion
- Gaussian blur
- Edge detection
- CPU vs GPU benchmark
- OpenCV support
- CUDA kernel acceleration

---

## Build

```bash
mkdir build
cd build

cmake ..
cmake --build .
```

Run:

```bash
./gpu_image_engine
```

---

## Dependencies

- CUDA Toolkit
- OpenCV
- CMake
- C++17