//
// Created by paper on 05/04/2026.
//

#ifndef IY453_COURSEWORK_ITEM_H
#define IY453_COURSEWORK_ITEM_H
#include <iostream>
#include <string>
using namespace std;

class item {
    int count;
    bool singleUse;
    string name;
    string description;
public:
    item();
    item(int count, bool singleUse,string name, string description);
    void setCount(int count);
    void setSingleUse(bool singleUse);
    void setName(string name);
    void setDescription(string description);
    int getCount();
    bool getSingleUse();
    string getName();
    string getDescription();
    void displayItem();
    virtual void display();
    virtual bool getWeaponOrGarment();
    virtual int getDmg();

};


#endif //IY453_COURSEWORK_ITEM_H