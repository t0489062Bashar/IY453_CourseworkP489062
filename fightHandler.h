//
// Created by paper on 06/04/2026.
//

#ifndef IY453_COURSEWORK_FIGHTHANDLER_H
#define IY453_COURSEWORK_FIGHTHANDLER_H
#include "character.h"

class fightHandler {
    public:
    fightHandler();
    static void stats(character& player, character& enemy);
    static void heal(character& healer);
    static void fight(character& attacker, character& defender);
    static void playerTurn(character& player, character& enemy);
    static void combat(character& player, character& enemy);
};


#endif //IY453_COURSEWORK_FIGHTHANDLER_H