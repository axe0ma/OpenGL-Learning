cmake_minimum_required(VERSION 4.4.0)
project(test)

set( CMAKE_EXPORT_COMPILE_COMMANDS ON )
set( CMAKE_CXX_STANDARD 26 )


add_executable( ${PROJECT_NAME}
    src/main.cpp
    src/glad.c
)

include_directories( include/ )
link_directories( lib/ )

target_link_libraries(${PROJECT_NAME} 
    PRIVATE "-lopengl32"
    "-lglfw3"
     "-lstdc++exp" #for std::println on windows with g++
)
