#ifndef GAME_H
#define GAME_H

#include "Character.h"
#include "Enemy.h"
#include "Inventory.h"
#include "Potion.h"

class Game {

public:
    Game();         // 생성자
    ~Game();        // 소멸자

    void Run();     // 게임 시작

private:
    void PrintTitle();       // 타이틀 출력
    void MainMenu();         // 메인 메뉴 루프
    void CreatePlayer();     // 플레이어 생성 (후에 구현)
    void StartBattle();      // 전투 시작 (후에 구현)
    bool isRunning;          // 게임 루프 상태

    Character player;
    Enemy enemy;
    Inventory inventory;
};

#endif