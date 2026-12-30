#include "glad/glad.h"
#include "GLFW/glfw3.h"

#include "typedefs.hpp"

#include <iostream>
#include <print>
#include <expected>

void framebuffer_size_callback(GLFWwindow* window, int width, int height) 
{
    glViewport(0, 0, width, height);
}

auto init() -> void 
{
    glfwInit();

    //configuring OpenGL version and profile (3.3 core)
    glfwWindowHint( GLFW_CONTEXT_VERSION_MAJOR, 3 );
    glfwWindowHint( GLFW_CONTEXT_VERSION_MINOR, 3 );
    glfwWindowHint( GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE );    
}

auto createWindow() -> std::expected<GLFWwindow*, Str> 
{
    //now creating a window :3
    GLFWwindow* window { glfwCreateWindow(1280, 720, "Femboy window", NULL, NULL ) };

    if ( window == nullptr ) 
    {
        return std::unexpected("Failed to create GLFW window!");
    }

    glfwMakeContextCurrent( window ); //TODO: what is this context thing????
    
    if ( !gladLoadGLLoader( reinterpret_cast<GLADloadproc>(glfwGetProcAddress) ) ) 
    {
        std::println("Failed to initialize GLAD");
        return std::unexpected("Failed to initialize GLAD");
    }

    return std::expected<GLFWwindow*, Str>(window);
}

void processInput(GLFWwindow* window) 
{
    if (glfwGetKey( window, GLFW_KEY_ESCAPE ) == GLFW_PRESS ) 
    {
        glfwSetWindowShouldClose( window, true );
    }
}

int main() 
{
    init();

    auto _ { createWindow() };
    if ( !_ ) 
    {
        std::println("{}", _.error());
        return -1;
    }
    GLFWwindow* window { _.value() };

    //setting a size of the rendering window, x and y are the pos of the left lower window conrner
    glViewport( 0, 0, 1280, 720);

    //now each time the window gets resized framebuffer_size_callback() is getting called
    glfwSetFramebufferSizeCallback(window, framebuffer_size_callback);

    while ( !glfwWindowShouldClose(window) ) 
    {
        processInput(window);


        //here we will render
        glClearColor(1.0f, 0.5f, 0.0f, 1.0f );
        glClear(GL_COLOR_BUFFER_BIT);

        glfwSwapBuffers(window);
        glfwPollEvents(); //checks whether there are events like window resizing or input, and if so updates the window
    }

    glfwTerminate();
    return 0;
}
