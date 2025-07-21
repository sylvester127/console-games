#ifndef BATTLE_H
#define BATTLE_H

#include "Character.h"
#include "Enemy.h"
#include "Inventory.h"

class Battle {
public:
    Battle(Character& player, Enemy& enemy, Inventory& inventory); // ← 인벤토리 추가
    void Start();

private:
    Character& player;
    Enemy& enemy;
    Inventory& inventory;

    void PlayerTurn();
    void EnemyTurn();
};

#endif
