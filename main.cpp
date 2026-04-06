#include <iostream>
#include <string>
#include "character.h"
#include "fightHandler.h"

using namespace std;



void stats(character& p1, character& p2) {
    cout<<p1.getName() << "     |"<<p1.getHp()<<"   HP|"<<p1.getAtk()<<"    ATK|"<<p1.getSpd()<<"   SPD|"<<endl;
    cout<<p2.getName() << "     |"<<p2.getHp()<<"   HP|"<<p2.getAtk()<<"    ATK|"<<p2.getSpd()<<"   SPD|"<<endl;

}

void heal(character& p) {
        int heal;
        heal = rand() % 10;
        cout << p.getName() << " has healed " << heal << " health!"<< endl;
        p.setHp(p.getHp()+heal);
}

void fight(character& attacker, character& defender) {
    int dmg;
    dmg = rand() % 10;
    dmg=dmg+attacker.getAtk();
    cout << defender.getName() << " has taken " << dmg << " damage!"<< endl;
    defender.setHp(defender.getHp()-dmg);
    if (defender.getHp()<=0) {
        defender.setIsAlive(false);
        cout << defender.getName() << " has fallen!";
    }
}

void playerTurn(character& player, character& enemy) {
    bool endTurn;
    int choice;
        endTurn=false;
        cout<<"What will "<<player.getName()<<" do?"<<endl;
        cout<<"Enter 1. to attack"<<endl;
        cout<<"Enter 2. to heal"<<endl;
        cout<<"Enter 3. to use combat-item"<<endl;
        while (endTurn==false) {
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
                    cout<<"Work in progress"<<endl;
                    break;
                default:
                    cout<<"Invalid choice"<<endl;
            }

    }
}

void combat(character& player, character& enemy) {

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

}

int main() {
    cout<<R"(  The hottest places in Hell are reserved for those
who, in times of moral crisis, preserved their neutrality.
                    -Dante Alighieri-


                                                  /)_(\
                                           ______( 0 0 )______
                                          /_/_/_/\` ' `/\_\_\_\
                                                  )'_'(
                                             ____.""_"".____
                                            |___|___|___|___|
                                              |___|___|___|
         Damn! why am I always                  |-      |
  the last one to hear about these things...    |       |
                        /                      _|_______|_
                    ___                       |___|___|___|
                   /   \                        |'   | ||
                   )'__/                        |       |
                   \(\\                         |       |
                     _\\__                      |       |
                    /,_ \--\                    |     - |
               ____// \ |   \                   |       |
              /,-' `  _)/   |\_                 |       |
              ``     ,o_:)  ```                 |       |
         .          /    \        .             |       |
                   /      \                     | |     |
      .    (      c        c     )    .         |       |
       (    )      \      /     (    )          |       |
      ( )  '        |     |      '  ( )        _|_______|_
      _#, .    ...,:o    o:,..    . ,#_ ,, ,,,|___b'ger___|,,,
)"<<endl;

    cout << "Welcome to Hellriser"<<endl;


    srand(time(0));
    character c1;
    c1.setHp(10);
    c1.setName("Brad");
    character c2;
    c2.setHp(10);
    c2.setSpd(5);
    c2.setName("Tom");
    fightHandler::combat(c1,c2);
    return 0;



    }
