//
// Created by paper on 06/04/2026.
//

#include "combatItem.h"

combatItem::combatItem() {
    dmg=1;
}

combatItem::combatItem(int count, bool singleUse,string name, string description,int dmg):item(count,singleUse,name,description) {
    this->dmg=dmg;
}

void combatItem::setDmg(int dmg) {
    this->dmg=dmg;
}
int combatItem::getDmg() {
    return this->dmg;
}

void combatItem::display() {
    displayItem();
    cout<<getDmg()<<"   DMG|"<<endl;
}