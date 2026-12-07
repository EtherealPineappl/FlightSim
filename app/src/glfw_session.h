#pragma once

class glfw_session
{
public:
	glfw_session();
	~glfw_session();

	glfw_session(const glfw_session&) = delete;
	glfw_session& operator=(const glfw_session&) = delete;
};

