#include "Battle.h"
#include <iostream>

Battle::Battle(Character& player, Enemy& enemy, Inventory& inventory)
    : player(player), enemy(enemy), inventory(inventory) {
}

void Battle::Start() {
    std::cout << "\n[전투 시작!]" << std::endl;

    player.DisplayStatus();
    enemy.DisplayStatus();

    while (player.IsAlive() && enemy.IsAlive()) {
        PlayerTurn();

        if (!enemy.IsAlive()) {
            std::cout << "\n>>> 승리했습니다!" << std::endl;

            int gainedExp = 50;  // 예시 경험치
            std::cout << "경험치 " << gainedExp << " 획득!" << std::endl;
            player.GainExp(gainedExp);

            break;
        }

        EnemyTurn();

        if (!player.IsAlive()) {
            std::cout << "\n>>> 패배했습니다..." << std::endl;
            break;
        }
    }
}

void Battle::PlayerTurn() {
    int choice = 0;
    std::cout << "\n>> 당신의 턴 <<" << std::endl;
    std::cout << "1. 공격" << std::endl;
    std::cout << "2. 아이템 사용" << std::endl;
    std::cout << "선택 >> ";
    std::cin >> choice;

    if (choice == 1) {
        std::cout << player.GetName() << "의 공격!" << std::endl;
        enemy.TakeDamage(player.GetAttack());
        enemy.DisplayStatus();
    }
    else if (choice == 2) {
        inventory.ShowItems();
        std::cout << "사용할 아이템 번호 입력 >> ";
        int index;
        std::cin >> index;

        Item* item = inventory.UseItem(index);
        if (item != nullptr) {
            std::cout << item->GetName() << "을(를) 사용했습니다!\n";
            player.Heal(item->GetHealAmount());
            player.DisplayStatus();
            delete item; // 메모리 해제
        }
        else {
            std::cout << "잘못된 선택입니다. 턴을 소모했습니다.\n";
        }
    }
    else {
        std::cout << "잘못된 입력입니다. 턴을 소모했습니다.\n";
    }
}

void Battle::EnemyTurn() {
    std::cout << "\n>> 적의 턴 <<" << std::endl;
    std::cout << enemy.GetName() << "의 공격!" << std::endl;

    player.TakeDamage(enemy.GetAttack());
    player.DisplayStatus();
}
