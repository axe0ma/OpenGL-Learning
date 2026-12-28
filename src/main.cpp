#include "glad/glad.h"
#include "GLFW/glfw3.h"

#include <iostream>
#include <print>

void framebuffer_size_callback(GLFWwindow* window, int width, int height) {
    glViewport(0, 0, width, height);
}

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
        return -1;
    }

    glfwMakeContextCurrent( window ); //TODO: what is this context thing????
    
    if ( !gladLoadGLLoader( reinterpret_cast<GLADloadproc>(glfwGetProcAddress) ) ) {
        std::println("Failed to initialize GLAD");
        return -1;
    }


    //setting a size of the rendering window, x and y are the pos of the left lower window conrner
    glViewport( 0, 0, 1280, 720);

    //now each time the window gets resized framebuffer_size_callback() is getting called
    glfwSetFramebufferSizeCallback(window, framebuffer_size_callback);
    //there are many other callback functions, they're used to set the behaviour on a specific action like user input ect
    //they are used after creation of window but before the main loop

    while ( !glfwWindowShouldClose(window) ) {
        glfwSwapBuffers(window); //using 2 buffers so you wont see a new rendering image untill its fully drawn (swapping front and back buffers) 
        glfwPollEvents(); //checks whether there are events like window resizing or input, and if so updates the window
    }

    glfwTerminate();
    return 0;
}
