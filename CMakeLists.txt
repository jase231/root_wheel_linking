cmake_minimum_required(VERSION 3.15)
project(root_wheel_linking)

set(CMAKE_CXX_STANDARD 17)
find_package(ROOT REQUIRED)

# Add the demo as an executable target
add_executable(demo)
target_sources(demo
	PRIVATE
	src/demo.cpp
)

# Expose ROOT's headers and link against them
target_include_directories(demo PRIVATE ${ROOT_INCLUDE_DIRS})
target_link_libraries(demo ${ROOT_LIBRARIES})

# Place the demo executable into the build directory 
install(TARGETS demo)
