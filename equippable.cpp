//
// Created by paper on 06/04/2026.
//

#include "equippable.h"
using namespace std;

equippable::equippable() {
    hpBoost = 0;
    atkBoost = 0;
    spdBoost = 0;
    weaponOrGarment=true;
}

equippable::equippable(int count, bool singleUse,string name, string description,int hpBoost, int atkBoost, int spdBoost, bool weaponOrGarment):item(count,singleUse,name,description) {
    this->hpBoost = hpBoost;
    this->atkBoost = atkBoost;
    this->spdBoost = spdBoost;
    this->weaponOrGarment=weaponOrGarment;
}

void equippable::setHpBoost(int hpBoost) {
    this->hpBoost = hpBoost;
}
void equippable::setAtkBoost(int atkBoost) {
    this->atkBoost = atkBoost;
}
void equippable::setSpdBoost(int spdBoost) {
    this->spdBoost = spdBoost;
}

void equippable::setWeaponOrGarment(bool weaponOrGarment) {
    this->weaponOrGarment=weaponOrGarment;
}

int equippable::getHpBoost() {
    return hpBoost;
}
int equippable::getAtkBoost() {
    return atkBoost;
}
int equippable::getSpdBoost() {
    return spdBoost;
}

bool equippable::getWeaponOrGarment() {
    return weaponOrGarment;
}

void equippable::display() {
    displayItem();
    cout<<getHpBoost()<<"   HP|"<<getAtkBoost()<<"    ATK|"<<getSpdBoost()<<"   SPD|"<<endl;
}
