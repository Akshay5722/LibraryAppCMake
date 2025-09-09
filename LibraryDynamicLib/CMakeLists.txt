add_library(LibraryDynamicLib SHARED
    src/LibraryDll.cpp
    src/LibraryDll.h
    src/APIs/IUser.h
    src/APIs/ILibraryFactory.h
    src/APIs/ILibraryFactory.cpp
    src/APIs/ILibrary.h
    src/APIs/IBook.h
    # Add other DLL source/header files here
)

target_link_libraries(LibraryDynamicLib PRIVATE LibraryStaticLib)

target_include_directories(LibraryDynamicLib PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/src
    ${CMAKE_CURRENT_SOURCE_DIR}/../LibraryStaticLib/src
)

target_compile_features(LibraryDynamicLib PUBLIC cxx_std_20)

# Define macro for DLL export
target_compile_definitions(LibraryDynamicLib PRIVATE LIBRARYDLL_EXPORTS)

# If you use a precompiled header in the DLL:
# target_precompile_headers(LibraryDynamicLib PRIVATE src/pch.h)