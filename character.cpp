//
// Created by paper on 05/04/2026.
//

#include "character.h"

character::character() {
    name="The Nameless One";
    hp=1;
    spd=1;
    atk=1;
    isAlive=true;
}

character::character(string name, int hp, int spd, int atk, bool isAlive) {
    this->name=name;
    this->hp=hp;
    this->spd=spd;
    this->atk=atk;
    this->isAlive=isAlive;
}

string character::getName() {
    return name;
}
int character::getHp() {
    return hp;
}
int character::getSpd() {
    return spd;
}
int character::getAtk() {
    return atk;
}
bool character::getIsAlive() {
    return isAlive;
}
void character::setName(string name) {
    this->name=name;
}
void character::setHp(int hp) {
    this->hp=hp;
}
void character::setSpd(int spd) {
    this->spd=spd;
}
void character::setAtk(int atk) {
    this->atk=atk;
}
void character::setIsAlive(bool isAlive) {
    this->isAlive=isAlive;
}
