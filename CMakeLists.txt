cmake_minimum_required(VERSION 3.0)

project(myMuduo)

set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -std=c++11 -pthread -g -O2")

# set(LIBRARY_OUTPUT_PATH ${PROJECT_SOURCE_DIR}/lib)
# aux_source_directory(. SRC_LIST)

add_subdirectory(muduo/base)
# add_subdirectory(muduo/net)

# add_library(mymuduo SHARED ${SRC_LIST})