//
// Created by paper on 05/04/2026.
//

#ifndef IY453_COURSEWORK_CHARACTER_H
#define IY453_COURSEWORK_CHARACTER_H
#include <iostream>
#include <string>
using namespace std;

class character {
    string name;
    int hp;
    int spd;
    int atk;
    bool isAlive;
public:
    character();
    character(string name, int hp, int spd, int atk, bool isAlive);
    string getName();
    int getHp();
    int getSpd();
    int getAtk();
    bool getIsAlive();
    void setName(string name);
    void setHp(int hp);
    void setSpd(int spd);
    void setAtk(int atk);
    void setIsAlive(bool isAlive);
};


#endif //IY453_COURSEWORK_CHARACTER_H