#include <iostream>
#include <string>

#include "character.h"
#include "combatItem.h"
#include "fightHandler.h"
#include "player.h"
#include "story.h"

using namespace std;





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
    story st;
    st.intro();
    st.scene1(st.getPlayer());
     st.getPlayer().getInv().pickUp(make_unique<equippable>(1,false,"Death Tome","Incantations of Absolute Destruction",100,100,100,true));
     st.getPlayer().getInv().pickUp(make_unique<combatItem>(1,true,"Death Orb","Goes Boom",100));
     st.getPlayer().getInv().openInv(st.getPlayer());
     character c2;
     c2.setHp(10);
     c2.setSpd(5);
     c2.setName("Elite Sorcerer");
     fightHandler::combat(st.getPlayer(),c2);

    return 0;



    }
