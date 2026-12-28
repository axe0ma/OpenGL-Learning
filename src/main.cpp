#include "glad/glad.h"
#include "GLFW/glfw3.h"

#include <iostream>
#include <print>

int main() {
    glfwInit();

    //configuring glfw
    glfwWindowHint( GLFW_CONTEXT_VERSION_MAJOR, 3 );
    glfwWindowHint( GLFW_CONTEXT_VERSION_MINOR, 3 );
    glfwWindowHint( GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE );


    //now creating a window :3

    GLFWwindow* window { glfwCreateWindow(1280, 720, "Femboy window", NULL, NULL  ) };
    if ( window == nullptr ) {
        std::println("Failed to create GLFW window!");
    }

}
