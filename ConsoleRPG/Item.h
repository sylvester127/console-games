#ifndef ITEM_H
#define ITEM_H

#include <string>

class Item {
public:
    Item(const std::string& name, int healAmount);
    virtual ~Item() {}

    std::string GetName() const;
    int GetHealAmount() const;

protected:
    std::string name;
    int healAmount;
};

#endif
