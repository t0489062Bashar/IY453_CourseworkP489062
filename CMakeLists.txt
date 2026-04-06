cmake_minimum_required(VERSION 4.1)
project(IY453_Coursework)

set(CMAKE_CXX_STANDARD 20)

add_executable(IY453_Coursework main.cpp
        character.cpp
        character.h
        player.cpp
        player.h
        item.cpp
        item.h
        fightHandler.cpp
        fightHandler.h
        equippable.cpp
        equippable.h
        inventory.cpp
        inventory.h
        combatItem.cpp
        combatItem.h
        story.cpp
        story.h
        story.cpp
)
