//
// Created by paper on 06/04/2026.
//

#ifndef IY453_COURSEWORK_FIGHTHANDLER_H
#define IY453_COURSEWORK_FIGHTHANDLER_H
#include "player.h"

class fightHandler {
    public:
    fightHandler();
    static void stats(player& player, character& enemy);
    static void heal(player& healer);
    static void fight(character& attacker, character& defender);
    static bool useItem(player& player, character& enemy);
    static void playerTurn(player& player, character& enemy);
    static void combat(player& player, character& enemy);
};


#endif //IY453_COURSEWORK_FIGHTHANDLER_H