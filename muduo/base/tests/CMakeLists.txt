
add_executable(timestamp_test Timestamp_test.cc)
target_include_directories(timestamp_test PRIVATE ${PROJECT_SOURCE_DIR}/muduo/base/)
target_link_libraries(timestamp_test mymuduo_base)
# add_test(NAME timestamp_test COMMAND timestamp_test)