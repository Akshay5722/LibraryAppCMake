add_library(LibraryStaticLib STATIC
    src/Library.cpp
    src/Book.h
    src/Book.cpp
    src/Library.h
    src/User.cpp
    src/User.h
)

target_include_directories(LibraryStaticLib PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/src
    ${CMAKE_CURRENT_SOURCE_DIR}/../LibraryDynamicLib/src
    ${CMAKE_CURRENT_SOURCE_DIR}/../LibraryDynamicLib/src/APIs
)
target_compile_features(LibraryStaticLib PUBLIC cxx_std_20)

# If LibraryStaticLib is used in DLL context, set macro for DLL export
target_compile_definitions(LibraryStaticLib PRIVATE LIBRARYDLL_EXPORTS)

# If you use a precompiled header in the static lib:
# target_precompile_headers(LibraryStaticLib PRIVATE src/pch.h)