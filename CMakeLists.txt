cmake_minimum_required(VERSION 3.20)
project(LibraryApp LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_subdirectory(LibraryStaticLib)
add_subdirectory(LibraryDynamicLib)

add_executable(LibraryApp src/Main.cpp)

target_link_libraries(LibraryApp PRIVATE LibraryDynamicLib)

target_include_directories(LibraryApp PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/LibraryStaticLib/src
    ${CMAKE_CURRENT_SOURCE_DIR}/LibraryDynamicLib/src/APIs
    ${CMAKE_CURRENT_SOURCE_DIR}/LibraryDynamicLib/src
)

target_compile_definitions(LibraryApp PRIVATE LIBRARYDLL_IMPORTS)

# Set output directory for both DLL and EXE
set_target_properties(LibraryDynamicLib PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY_DEBUG ${CMAKE_BINARY_DIR}/bin/debug
    RUNTIME_OUTPUT_DIRECTORY_Release ${CMAKE_BINARY_DIR}/bin/release
)

set_target_properties(LibraryApp PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY_RELEASE ${CMAKE_BINARY_DIR}/bin/release
    RUNTIME_OUTPUT_DIRECTORY_DEBUG ${CMAKE_BINARY_DIR}/bin/debug
)