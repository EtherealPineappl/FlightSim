#include "glfw_session.h"
#include <GLFW/glfw3.h>
#include <stdexcept>


glfw_session::glfw_session() {
	if (glfwInit() == GLFW_FALSE) {
		throw std::runtime_error("Couldn't initialize glfw");
	}
}

glfw_session::~glfw_session() {
	glfwTerminate();
}
