add_library(core STATIC src/core.cpp)
target_include_directories(core PUBLIC include)
target_compile_features(core PUBLIC cxx_std_20)

target_link_libraries(core PRIVATE flightsim_warnings)