#ifndef INVENTORY_H
#define INVENTORY_H

#include "Item.h"
#include <vector>

class Inventory {
public:
    void AddItem(Item* item);
    void ShowItems() const;
    Item* UseItem(int index);

private:
    std::vector<Item*> items;
};

#endif
