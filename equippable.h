//
// Created by paper on 06/04/2026.
//

#ifndef IY453_COURSEWORK_WEAPON_H
#define IY453_COURSEWORK_WEAPON_H
#include "item.h"


class equippable : public item{
    int hpBoost;
    int atkBoost;
    int spdBoost;
    bool weaponOrGarment; //It was originally planned to have 2 more subclasses for clothing and weapons, but that was deemed unnecessary. 1/true=Weapon,0/false=Garment
    public:
    equippable();
    equippable(int count, bool singleUse,string name, string description,int hpBoost, int atkBoost, int spdBoost, bool weaponOrGarment);
    int getHpBoost();
    int getAtkBoost();
    int getSpdBoost();
    bool getWeaponOrGarment();
    void setHpBoost(int hpBoost);
    void setAtkBoost(int atkBoost);
    void setSpdBoost(int spdBoost);
    void setWeaponOrGarment(bool weaponOrGarment);
    void display();
};


#endif //IY453_COURSEWORK_WEAPON_H