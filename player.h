//
// Created by paper on 05/04/2026.
//

#ifndef IY453_COURSEWORK_PLAYER_H
#define IY453_COURSEWORK_PLAYER_H
#include "character.h"
#include "inventory.h"


class player : public character {
    int baseHp;
    int score;
    equippable weapon;
    equippable garment;
    inventory inv;
    public:
    player();
    player(string name, int hp, int spd, int atk, bool isAlive,int baseHp,int score);
    void setBaseHp(int baseHealth);
    void setWeapon(equippable& weapon);
    void setGarment(equippable& garment);
    int getBaseHp();
    equippable& getWeapon();
    equippable& getGarment();
    inventory& getInv();
    void equip(equippable& item);
    void unequip(equippable& item);

};


#endif //IY453_COURSEWORK_PLAYER_H