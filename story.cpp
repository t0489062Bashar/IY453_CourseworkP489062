//
// Created by paper on 06/04/2026.
//

#include "story.h"
#include "fightHandler.h"

story::story() {
    scene=0;
}

void story::setPlayer(player mainPlayer) {
    this->mainPlayer=move(mainPlayer);
}
void story::setScene(int scene) {
    this->scene=scene;
}
int story::getScene() {
    return scene;
}
player& story::getPlayer() {
    return mainPlayer;
}

int story::binaryChoice() {
    bool valid=false;
    int choice;
    cout<<"Choose: ";
    cin>>choice;
    while (valid==false) {
        if (choice==1 or choice==2) {
            valid=true;
        }
        else {
            cout<<"Invalid choice, try again: "<<endl;
            cin.clear();
            cin.ignore(10000,'\n');
            cin>>choice;
        }
    }
    return choice;
}

void story::intro() {
    int spaceCounter;
    bool emptyName=false;
    int hp;
    int atk;
    int spd;
    string name;
    int choice;
    bool valid=false;
    cout<<"You awaken in the depths of dark and insidious dungeon."<<endl;
    cout<<"The walls echo distant painful memories and past regrets."<<endl;
    cout<<"You are not welcome here"<<endl<<"You try your hardest to recall your name, which proves to be a seemingly impossible task."<<endl;
    while (valid==false) {
        cout<<"No, you must remember. What was your name?: ";
        getline(cin,name);
        if (name.empty()==false) {
            spaceCounter=0;
            for (char c:name) {
                if (c==' ') {
                    spaceCounter++;
                }
            }
            if (spaceCounter!=name.length()) {
                valid=true;
            }
        }
    }
    valid=false;
    cout<<"Ah... "<<name<<"... that was your name..."<<endl;
    cout<<"Little by little, you begin regaining your memories... some of them at least"<<endl<<"You were... something before ending up here. What were you?"<<endl;
    while (valid==false) {
    cout<<"1. A steadfast barbarian (+HP) (Increases your baseline health)"<<endl;
    cout<<"2. A ruthless knight (+ATK) (Increases damage dealt to enemies in combat)"<<endl;
    cout<<"3. A conniving rogue (+SPD) (Speed allows you to make the first move in combat)"<<endl;
    cout<<"What were you: ";
    cin>>choice;
        switch (choice) {
            case 1:
                 hp=13;
                 atk=5;
                 spd=5;
                cout<<"A despoiling barbarian... despicable"<<endl;
                valid=true;
                break;
            case 2:
                 hp=10;
                 atk=8;
                 spd=5;
                cout<<"A bloodthirsty knight... despicable"<<endl;
                valid=true;
                break;
            case 3:
                hp=10;
                atk=5;
                spd=8;
                cout<<"A cowardly rogue... despicable"<<endl;
                valid=true;
                break;
            default:
                cout<<"No...you mustn't let your mind drift. Focus."<<endl;
                cin.clear();
                cin.ignore(10000,'\n');
        }

    }
    cout<<"You spent what felt like hours gathering yourself, but eventually you notice a path ahead. Tis' time to venture out"<<endl;
    player newPlayer(name,hp,spd,atk,true,hp,0);
    setPlayer(move(newPlayer));
    setScene(1);
}

void story::scene1(player& p) {
    cout<<"As you ascend the floors of the tower, the path diverges into 2 opposite chambers"<<endl;
    cout<<"1. Enter the trial of skulls"<<endl;
    cout<<"2. Enter the trial of horns"<<endl;
    int choice;
    choice=binaryChoice();
    switch (choice) {
        case 1: {
            character skeleton("skeleton",5,6,3,true);
            fightHandler::combat(p,skeleton);
            break;
        }
            case 2: {
            character goblin("goblin",3,6,5,true);
            fightHandler::combat(p,goblin);
        }

    }
}
