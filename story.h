//
// Created by paper on 06/04/2026.
//

#ifndef IY453_COURSEWORK_STORY_H
#define IY453_COURSEWORK_STORY_H
#include <iostream>
#include "player.h"
#include <fstream>
class story {
    player mainPlayer;
    int scene;
    public:
    story();
    void setPlayer(player mainPlayer);
    void setScene(int scene);
    int getScene();
    player& getPlayer();
    int binaryChoice();
    void intro();
    void scene1(player& p);
    void scene2(player p);
    void scene3(player p);
    void scene4();
    void scene5();
    void scene6();
    void scene7();
    void scene8();
    void scene9();
    void scene10();
    void scene11();
    void scene12();
    void scene13();
    void scene14();
    void scene15();
    void scene16();
    void scene17();
    void scene18();
    void scene19();
    void scene20();
    void scene21();
    void scene22();
    void scene23();
    void scene24();
    void scene25();
    void scene26();
    void scene27();
    void scene28();
    void scene29();
    void scene30();
};


#endif //IY453_COURSEWORK_STORY_H