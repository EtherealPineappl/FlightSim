add_executable(app 
    src/main.cpp
    src/glfw_session.cpp
    src/window.h
    src/window.cpp)

target_link_libraries(app PRIVATE core graphics glfw flightsim_warnings)
