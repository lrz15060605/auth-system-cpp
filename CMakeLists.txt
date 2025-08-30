cmake_minimum_required(VERSION 3.16)
project(AuthSystemCXX LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(OpenSSL REQUIRED)

add_executable(auth_system
    src/main.cpp
    src/auth.cpp
    src/hash.cpp
    src/mfa.cpp
)

target_include_directories(auth_system PRIVATE src)
target_link_libraries(auth_system PRIVATE OpenSSL::Crypto)
