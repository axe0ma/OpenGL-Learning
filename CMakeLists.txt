cmake_minimum_required(VERSION 4.4.0)
project(test)

add_executable( ${PROJECT_NAME}
    src/main.cpp
)

#for std::println on windows with g++
target_link_libraries(${PROJECT_NAME} PRIVATE "-lstdc++exp" )
