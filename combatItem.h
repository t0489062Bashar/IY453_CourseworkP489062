//
// Created by paper on 06/04/2026.
//

#ifndef IY453_COURSEWORK_POTION_H
#define IY453_COURSEWORK_POTION_H
#include "item.h"


class combatItem : public item{
    int dmg;
    public:
    combatItem();
    combatItem(int count, bool singleUse,string name, string description,int dmg);
    int getDmg();
    void setDmg(int dmg);
    void display();
};


#endif //IY453_COURSEWORK_POTION_H