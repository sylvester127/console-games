#include "Inventory.h"
#include <iostream>

void Inventory::AddItem(Item* item) {
    items.push_back(item);
}

void Inventory::ShowItems() const {
    if (items.empty()) {
        std::cout << "인벤토리에 아이템이 없습니다.\n";
        return;
    }

    std::cout << "[인벤토리 목록]\n";
    for (size_t i = 0; i < items.size(); ++i) {
        std::cout << i + 1 << ". " << items[i]->GetName() << std::endl;
    }
}

Item* Inventory::UseItem(int index) {
    if (index < 1 || index >(int)items.size()) return nullptr;

    Item* item = items[index - 1];
    items.erase(items.begin() + (index - 1));
    return item;
}
