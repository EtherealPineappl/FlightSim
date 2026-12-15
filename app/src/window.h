#pragma once
struct GLFWwindow;

class window {
public:
	window(int width, int height, const char* title);
	~window();

	window(const window&) = delete;
	window& operator=(const window&) = delete;

	window(window&& other) noexcept;
	window& operator=(window&& other) noexcept;

	GLFWwindow* get() const;

private:
	GLFWwindow* window_ = nullptr;
};
