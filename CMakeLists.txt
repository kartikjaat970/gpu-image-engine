cmake_minimum_required(VERSION 3.20)

project(GPUImageEngine LANGUAGES CXX CUDA)

set(CMAKE_CXX_STANDARD 17)

find_package(OpenCV REQUIRED)

include_directories(
    include
    ${OpenCV_INCLUDE_DIRS}
)

add_executable(
    gpu_image_engine
    src/main.cpp
    src/image_processor.cpp
    src/cpu/grayscale_cpu.cpp
    src/cuda/grayscale_kernel.cu
)

target_link_libraries(
    gpu_image_engine
    ${OpenCV_LIBS}
)

set_target_properties(
    gpu_image_engine
    PROPERTIES CUDA_SEPARABLE_COMPILATION ON
)
