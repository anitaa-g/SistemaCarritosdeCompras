cmake_minimum_required(VERSION 3.10)
project(CarritoCompras)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Incluir encabezados
include_directories(include)

# Agregar todos los archivos fuente
file(GLOB SOURCES "src/*.cpp")

add_executable(CarritoCompras ${SOURCES})
