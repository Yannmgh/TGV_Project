cmake_minimum_required(VERSION 3.29)
project(ProjetTGV)

set(CMAKE_CXX_STANDARD 14)

include_directories(include)
include_directories(src)

add_executable(ProjetTGV
    include/billet.cpp
    include/calendrier.cpp
    include/main.cpp
    include/Passager.cpp
    include/reservation.cpp
    include/train.cpp
    src/billet.h
    src/calendrier.h
    src/Passager.h
    src/reservation.h
    src/train.h
        src/bdd.h
        include/bdd.cpp)
