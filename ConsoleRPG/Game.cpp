#include "Game.h"
#include <iostream>
#include <limits> // cin 무한루프 방지용

#include "GameView.h"
#include "Utils.h"
#include "Battle.h"

using namespace std;

Game::Game() {
    isRunning = true;
}

Game::~Game() {
    // 필요한 리소스 정리
}

void Game::Run() {
    PrintTitle();
    MainMenu();
}

void Game::PrintTitle() {
    GameView::ShowTitle();
}

void Game::MainMenu() {
    while (isRunning) {
        GameView::ShowMainMenu();
        int choice = Utils::GetValidatedInput();

        switch (choice) {
        case 1:
            CreatePlayer();
            break;
        case 2:
            StartBattle();
            break;
        case 3:
            isRunning = false;
            break;
        default:
            GameView::ShowMessage("잘못된 선택입니다.");
        }
    }
}

void Game::CreatePlayer() {
    string name;
    cout << "\n[캐릭터 생성]" << endl;
    cout << "이름을 입력하세요: ";
    cin >> name;

    player = Character(name);
    cout << "\n캐릭터가 생성되었습니다!" << endl;

    // 초기 포션 지급
    inventory.AddItem(new Potion());
    inventory.AddItem(new Potion());

    std::cout << "플레이어 생성 완료! 포션 2개를 지급받았습니다.\n";

    player.DisplayStatus();
}

void Game::StartBattle() {
    Enemy enemy("고블린");
    Battle battle(player, enemy, inventory);  // 인벤토리도 전달
    battle.Start();
}
