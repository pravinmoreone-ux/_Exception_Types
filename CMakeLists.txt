cmake_minimum_required(VERSION 4.0)
project(_Exception_Types)

set(CMAKE_CXX_STANDARD 20)

add_executable(_Exception_Types main.cpp
        stdexcept.cpp
        "Catching By Reference.cpp"
        "When Multiple Catchers Match.cpp"
        "Creating Custom Exception Types.cpp"
        "Custom Exception  2.cpp"
        "noexcept 1.cpp"
        " no except 2.cpp")
