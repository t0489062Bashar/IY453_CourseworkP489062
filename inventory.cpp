//
// Created by paper on 06/04/2026.
//

#include "inventory.h"
#include "equippable.h"
#include "player.h"


inventory::inventory() {}
void inventory::pickUp(unique_ptr<item> item) {
    inv.push_back(move(item));
}

void inventory::attemptEquip(player& player) {
    int choice;
    cout<<"Choose item to equip(using item number): "<<endl;
    cin>>choice;
    if (choice>inv.size() or choice<=0) {
        cout<<"Invalid choice"<<endl;
        cin.clear();
        cin.ignore(10000,'\n');
    }
    else{
        if (inv[choice-1]->getSingleUse()==true) {
            cout<<"Item cannot be equipped, try using it in combat!"<<endl;
        }
        else{
            if (inv[choice-1]->getWeaponOrGarment()==true) {
                if (player.getWeapon().getName()=="Enigmatic Item") {
                    player.equip(*(dynamic_cast<equippable*>(inv[choice-1].get())));//Since the inv vector stores base class pointers of type item, dynamic_cast is required to cast them into equippable type pointers, as required by the equip function
                    inv.erase(inv.begin()+(choice-1));
                    cout<<"Weapon Equipped!"<<endl;
                }
                else {
                    pickUp(make_unique<equippable>(player.getWeapon()));
                    player.unequip(player.getWeapon());
                    player.equip(*(dynamic_cast<equippable*>(inv[choice-1].get())));//Since the inv vector stores base class pointers of type item, dynamic_cast is required to cast them into equippable type pointers, as required by the equip function
                    inv.erase(inv.begin()+(choice-1));
                    cout<<"Weapon Equipped!"<<endl;
                }
            }
            else {
                if (player.getGarment().getName()=="Enigmatic Item") {
                    player.equip(*(dynamic_cast<equippable*>(inv[choice-1].get())));
                    inv.erase(inv.begin()+(choice-1));
                    cout<<"Garment Equipped!"<<endl;
                }
                else {
                    pickUp(make_unique<equippable>(player.getGarment()));
                    player.unequip(player.getGarment());
                    player.equip(*(dynamic_cast<equippable*>(inv[choice-1].get())));
                    inv.erase(inv.begin()+(choice-1));
                    cout<<"Garment Equipped!"<<endl;
                }
            }

        }
    }
}

int inventory::attemptUse() {
    int choice;
    int dmg=0;
    cout<<"Choose item to use(using item number): "<<endl;
    cin>>choice;
    if (choice>inv.size() or choice<=0) {
        cout<<"Invalid choice"<<endl;
        cin.clear();
        cin.ignore(10000,'\n');
    }
    else {
        if (inv[choice-1]->getSingleUse()==false) {
            cout<<"Cannot equip weapons and garments mid-combat!"<<endl;
        }
        else {
            dmg=inv[choice-1]->getDmg();
            inv.erase(inv.begin()+(choice-1));
            cout<<"Item Used!"<<endl;
        }
    }
    return dmg;
}
bool inventory::listEmpty() {
    bool empty=true;
    if (inv.size()==0) {
        cout<<"Empty inventory... maybe keep an eye out for items?"<<endl;
    }
    else {
        empty=false;
    }
    return empty;
}
void inventory::listInv() {
    for (int item = 0; item < inv.size(); item++) {
        cout<<item+1<<"   |";
        inv[item]->display();
    }
}

void inventory::openInv(player& player) {
    if (listEmpty()==false) {
        cout<<"Inventory opened"<<endl;
        int choice;
        bool done=false;
        while (done==false) {
        listInv();
        cout<<"Enter 1. to equip an item"<<endl;
        cout<<"Enter 2. to close inventory"<<endl;
            cout<<"Enter Choice: "<<endl;
            cin>>choice;
            switch (choice) {
                case 1:
                    attemptEquip(player);
                    break;
                case 2:
                    done=true;
                    break;
                default:
                    cout<<"Invalid choice"<<endl;
                    cin.clear();
                    cin.ignore(10000,'\n');
            }
        }
    }
}
