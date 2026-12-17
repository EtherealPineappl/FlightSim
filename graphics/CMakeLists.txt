add_library(graphics STATIC src/graphics.cpp)
target_include_directories(graphics PUBLIC include)

target_link_libraries(graphics PRIVATE glad flightsim_options)
