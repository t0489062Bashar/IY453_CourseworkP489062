//
// Created by paper on 06/04/2026.
//

#include "fightHandler.h"

fightHandler::fightHandler() {}

void fightHandler::stats(player &player, character& enemy) {
    cout<<player.getName() << "     |"<<player.getHp()<<"   HP|"<<player.getAtk()<<"    ATK|"<<player.getSpd()<<"   SPD|"<<endl;
    cout<<enemy.getName() << "     |"<<enemy.getHp()<<"   HP|"<<enemy.getAtk()<<"    ATK|"<<enemy.getSpd()<<"   SPD|"<<endl;
}
void fightHandler::heal(player& healer) {
    int heal;
    heal = rand() % 10;
    cout << healer.getName() << " has healed " << heal << " health!"<< endl;
    healer.setHp(healer.getHp()+heal);
}

void fightHandler::fight(character &attacker, character &defender) {
    int dmg;
    dmg = rand() % 10;
    dmg=dmg+attacker.getAtk();
    cout << defender.getName() << " has taken " << dmg << " damage!"<< endl;
    defender.setHp(defender.getHp()-dmg);
    if (defender.getHp()<=0) {
        defender.setIsAlive(false);
        cout << defender.getName() << " has fallen!"<<endl;
    }
}

bool fightHandler::useItem(player& player, character& enemy) {
    bool usedItem=false;
    if (player.getInv().listEmpty()==false) {
        int dmg;
        cout<<"Choose an item to use: "<<endl;
        player.getInv().listInv();
        dmg=player.getInv().attemptUse();
        if (dmg>0) {
            usedItem=true;
            enemy.setHp(enemy.getHp()-dmg);
            if (enemy.getHp()<=0) {
                enemy.setIsAlive(false);
                cout << enemy.getName() << " has fallen!"<<endl;
            }
        }
        }
    return usedItem;
}


void fightHandler::playerTurn(player &player, character &enemy) {
    bool endTurn;
    int choice;
    endTurn=false;
    while (endTurn==false) {
    cout<<"What will "<<player.getName()<<" do?"<<endl;
    cout<<"Enter 1. to attack"<<endl;
    cout<<"Enter 2. to heal"<<endl;
    cout<<"Enter 3. to use combat-item"<<endl;
        cout<<"Enter Choice:";
        cin>>choice;
        switch (choice) {
            case 1:
                fight(player,enemy);
                endTurn=true;
                break;
            case 2:
                heal(player);
                endTurn=true;
                break;
            case 3:
                if (useItem(player,enemy)==true) {
                    endTurn=true;
                }
                break;
            default:
                cout<<"Invalid choice"<<endl;
                cin.clear();
                cin.ignore(10000,'\n');
        }

    }
}

void fightHandler::combat(player &player, character &enemy) {
    while (player.getIsAlive() and enemy.getIsAlive()) {
        stats(player,enemy);
        if (player.getSpd()>=enemy.getSpd()) {
            playerTurn(player,enemy);
            if (enemy.getIsAlive()) {
                fight(enemy,player);
            }
        }
        else {
            fight(enemy,player);
            if (player.getIsAlive()) {
                playerTurn(player,enemy);
            }
        }

    }
    if (player.getIsAlive()) {
        player.setHp(player.getBaseHp());
        cout<<"Combat Success! Health has been restored to "<<player.getBaseHp()<<endl;
    }
}
