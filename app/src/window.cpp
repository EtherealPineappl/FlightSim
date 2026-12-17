#include "window.h"
#include <GLFW/glfw3.h>
#include <utility>
#include <stdexcept>

window::window(int width, int height, const char* title)
	: window_(glfwCreateWindow(width, height, title, nullptr, nullptr)) {
	if (window_ == nullptr) throw std::runtime_error("Couldn't create GLFW window.");
}

window::~window() {
	if (window_ != nullptr) glfwDestroyWindow(window_);
}

window::window(window&& other) noexcept
	: window_(std::exchange(other.window_, nullptr)) {}

window& window::operator=(window&& other) noexcept {
	if (this != &other) {
		if (window_ != nullptr) glfwDestroyWindow(window_);
		window_ = std::exchange(other.window_, nullptr);
	}
	return *this;
}

GLFWwindow* window::get() const {
	return window_;
}
