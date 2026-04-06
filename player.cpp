//
// Created by paper on 05/04/2026.
//

#include "player.h"

player::player() {
    baseHp=10;
    score=0;
}

player::player(string name, int hp, int spd, int atk, bool isAlive,int baseHp,int score):character(name, hp, spd, atk, isAlive) {
    this->baseHp=baseHp;
    this->score=score;
}

void player::setBaseHp(int baseHealth) {
    this->baseHp=baseHealth;
}
void player::setGarment(equippable& garment) {
    this->garment=garment;
}
void player::setWeapon(equippable& weapon) {
    this->weapon=weapon;
}
int player::getBaseHp() {
    return baseHp;
}
equippable& player::getGarment() {
    return garment;
}
equippable& player::getWeapon() {
    return weapon;
}
inventory& player::getInv() {
    return inv;
}

void player::equip(equippable& item) {
    if (item.getWeaponOrGarment()==true) {
        setWeapon(item);
        setBaseHp(getBaseHp()+item.getHpBoost());
        setAtk(getAtk()+item.getAtkBoost());
        setSpd(getSpd()+item.getSpdBoost());
    }
    else {
        setGarment(item);
        setBaseHp(getBaseHp()+item.getHpBoost());
        setAtk(getAtk()+item.getAtkBoost());
        setSpd(getSpd()+item.getSpdBoost());
    }
}
void player::unequip(equippable& item) {
    if (item.getWeaponOrGarment()==true) {
        setBaseHp(getBaseHp()-item.getHpBoost());
        setAtk(getAtk()-item.getAtkBoost());
        setSpd(getSpd()-item.getSpdBoost());
    }
    else {
        setGarment(item);
        setBaseHp(getBaseHp()-item.getHpBoost());
        setAtk(getAtk()-item.getAtkBoost());
        setSpd(getSpd()-item.getSpdBoost());
    }

}
