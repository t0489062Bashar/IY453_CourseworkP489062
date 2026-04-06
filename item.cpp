//
// Created by paper on 05/04/2026.
//

#include "item.h"

item::item() {
    count=1;
    singleUse=true;
    name="Enigmatic Item";
    description="You can't figure out what it does...";
}

item::item(int count, bool singleUse, string name, string description) {
    this->count=count;
    this->singleUse=singleUse;
    this->name=name;
    this->description=description;
}

void item::setCount(int count) {
    this->count=count;
}
void item::setSingleUse(bool singleUse) {
    this->singleUse=singleUse;
}
void item::setName(string name) {
    this->name=name;
}
void item::setDescription(string description) {
    this->description=description;
}
int item::getCount() {
    return count;
}
bool item::getSingleUse() {
    return singleUse;
}
string item::getName() {
    return name;
}
string item::getDescription() {
    return description;
}

void item::displayItem() {
    cout<<getName() << "     |Count:    "<<getCount()<<"   |    "<<getDescription()<<"    |";
}

void item::display() {}

bool item::getWeaponOrGarment() {}

int item::getDmg() {}

