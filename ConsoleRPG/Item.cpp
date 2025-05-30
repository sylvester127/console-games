#include "Item.h"

Item::Item(const std::string& name, int healAmount)
    : name(name), healAmount(healAmount) {
}

std::string Item::GetName() const {
    return name;
}

int Item::GetHealAmount() const {
    return healAmount;
}
