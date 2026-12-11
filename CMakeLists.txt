
cmake_minimum_required(VERSION 3.31)
project(spaceinvaders LANGUAGES CXX)

set(SFML_DIR "C:/Qt/Libraires/SFML-2.6.2-windows-gcc-13.1.0-mingw-64-bit/SFML-2.6.2/lib/cmake/SFML")

find_package(SFML COMPONENTS graphics window system)

add_executable(spaceinvaders mesclass.cc main.cpp jeu.cc tailleposition.cc jeu.hh mesclass.hh tailleposition.hh)
target_include_directories(spaceinvaders PRIVATE
    "C:/Qt/Libraires/SFML-2.6.2-windows-gcc-13.1.0-mingw-32-bit/SFML-2.6.2/include"
)
target_link_libraries(spaceinvaders PRIVATE sfml-graphics sfml-window sfml-system)
target_compile_features(spaceinvaders PRIVATE cxx_std_17)
if (CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang")
  target_compile_options(spaceinvaders PRIVATE -Wall -Wpedantic)
endif()
