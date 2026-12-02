cmake_minimum_required(VERSION 3.20)
project(yolo26-tensorrt VERSION 0.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(TENSORRT_DIR "${CMAKE_CURRENT_SOURCE_DIR}/thirdparty/tensorrt/TensorRT-11.5.0.63")
list(APPEND CMAKE_PREFIX_PATH "${TENSORRT_DIR}/cmake")

find_package(CUDAToolkit REQUIRED)
find_package(TensorRT-Enterprise CONFIG REQUIRED)

add_executable(yolo26-tensorrt
    src/Processor.cpp
    src/main.cpp
)

target_include_directories(yolo26-tensorrt PRIVATE
    include/core
    include/pipeline
    include/trt
)

target_link_libraries(yolo26-tensorrt PRIVATE
    CUDA::cudart
    TRT::tensorrt
)

set_target_properties(yolo26-tensorrt PROPERTIES
    BUILD_RPATH "${TENSORRT_DIR}/lib"
    INSTALL_RPATH "${TENSORRT_DIR}/lib" # Чтобы работало и после установки
)
