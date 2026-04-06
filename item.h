//
// Created by paper on 05/04/2026.
//

#ifndef IY453_COURSEWORK_ITEM_H
#define IY453_COURSEWORK_ITEM_H


class item {
    int count;
    bool singleUse;
public:
    item();
    virtual void use() =0;

};


#endif //IY453_COURSEWORK_ITEM_H