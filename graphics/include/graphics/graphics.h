#pragma once
#include <string_view>

namespace graphics {
	std::string_view version();

	using GLFunction = void (*)();
	using GLLoader = GLFunction (*)(const char*);

	[[nodiscard]] bool init(GLLoader glLoader);

	// Returned string_view points into driver memory; valid only while GL context exists.
	[[nodiscard]] std::string_view gl_version();
}
