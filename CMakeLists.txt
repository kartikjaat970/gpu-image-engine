cmake_minimum_required(VERSION 3.20)
project(GPUImageEngine LANGUAGES CXX CUDA)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CUDA_STANDARD 17)
set(CMAKE_CUDA_STANDARD_REQUIRED ON)

find_package(OpenCV REQUIRED)

set(SOURCE_FILES
    src/main.cpp
    src/image_processor.cpp
    src/cpu/grayscale_cpu.cpp
    src/cuda/grayscale_kernel.cu
)

add_executable(gpu_image_engine ${SOURCE_FILES})

target_include_directories(
    gpu_image_engine
    PRIVATE
    include
    ${OpenCV_INCLUDE_DIRS}
)

target_link_libraries(
    gpu_image_engine
    PRIVATE
    ${OpenCV_LIBS}
)

set_target_properties(
    gpu_image_engine
    PROPERTIES
    CUDA_SEPARABLE_COMPILATION ON
)
