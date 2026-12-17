#include <graphics/graphics.h>
#include <glad/gl.h>

namespace graphics {
	std::string_view version() {
		return "0.1.0";
	}

	bool init(GLLoader glLoader) {
		return gladLoadGL(glLoader) != 0;
	}

	std::string_view gl_version() {
		const char* version = reinterpret_cast<const char*>(glGetString(GL_VERSION));

		if (version != nullptr) return version;
		return "unknown";
	}
}
