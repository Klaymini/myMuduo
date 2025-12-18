set(base_SRCS
    Timestamp.cc
)

add_library(mymuduo_base ${base_SRCS}) 

install(TARGETS mymuduo_base DESTINATION lib)
file(GLOB HEADERS "*.h")
install(FILES ${HEADERS} DESTINATION include/muduo/base)

add_subdirectory(tests)