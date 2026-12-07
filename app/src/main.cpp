#include <core/core.h>
#include <graphics/graphics.h>
#include <iostream>
#include <GLFW/glfw3.h>

<<<<<<< HEAD
static void glfw_error_callback(int error_code, const char* description) {
=======
static void GLFWerror(int error_code, const char* description) {
>>>>>>> a57359336b0efda2435fe40b389e30235863e87f
std::cerr << "GLFW Error 0x" << std::hex << error_code << std::dec
	<< " | " << description << "\n";
}

int main() {
	std::cout << "Core: " << core::version() << "\n";
	std::cout << "Graphics: " << graphics::version() << "\n";

<<<<<<< HEAD
	glfwSetErrorCallback(glfw_error_callback);
=======
	glfwSetErrorCallback(GLFWerror);
>>>>>>> a57359336b0efda2435fe40b389e30235863e87f

	if (glfwInit() == GLFW_FALSE) {
		std::cerr << "Couldn't initialize glfw\n";
		return 1;
	}

	// OpenGL 4.6 so there are no deprecated APIs
	glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);
	glfwWindowHint(GLFW_OPENGL_DEBUG_CONTEXT, GLFW_TRUE); // For glDebugMessageCallback in the future

	GLFWwindow* window = glfwCreateWindow(1280, 720, "FlightSim", nullptr, nullptr);
	if (window == nullptr) {
		std::cerr << "Window is null.\n";
		glfwTerminate();
		return 1;
	}

	glfwMakeContextCurrent(window);

	if (!graphics::init(glfwGetProcAddress)) {
		std::cerr << "Graphics init fail.\n";
		glfwDestroyWindow(window);
		glfwTerminate();
		return 1;
	}
	
	glfwSwapInterval(1); // Wait for vsync before swap; limit CPU usage

	while (!glfwWindowShouldClose(window)) {

		glfwSwapBuffers(window);
		glfwPollEvents();
	}
	
	//Cleanup; reverse order of creation
	glfwDestroyWindow(window);
	glfwTerminate();
	return 0;
}

