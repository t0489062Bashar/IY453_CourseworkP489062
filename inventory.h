//
// Created by paper on 06/04/2026.
//

#ifndef IY453_COURSEWORK_INVENTORYMANAGER_H
#define IY453_COURSEWORK_INVENTORYMANAGER_H
#include <memory>
#include "equippable.h"
#include <vector>
class player;

class inventory {
    vector <unique_ptr<item>> inv;
    public:
    inventory();
    void pickUp(unique_ptr<item> item);
    void openInv(player& player);
    void attemptEquip(player& player);
    void listInv();
    int attemptUse();
    bool listEmpty();
};


#endif //IY453_COURSEWORK_INVENTORYMANAGER_H