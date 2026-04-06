//
// Created by paper on 05/04/2026.
//

#ifndef IY453_COURSEWORK_PLAYER_H
#define IY453_COURSEWORK_PLAYER_H
#include <memory>
#include <vector>
#include "character.h"
#include "item.h"


class player : character {
    vector <unique_ptr<item>> items;
    public:
};


#endif //IY453_COURSEWORK_PLAYER_H