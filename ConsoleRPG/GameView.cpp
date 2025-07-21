#include "GameView.h"
#include <iostream>

void GameView::ShowTitle() {
    std::cout << "==============================" << std::endl;
    std::cout << "       콘솔 RPG 게임         " << std::endl;
    std::cout << "==============================" << std::endl;
}

void GameView::ShowMainMenu() {
    std::cout << "\n[메인 메뉴]" << std::endl;
    std::cout << "1. 새 게임 시작" << std::endl;
    std::cout << "2. 전투 시뮬레이션" << std::endl;
    std::cout << "3. 종료" << std::endl;
    std::cout << "선택 >> ";
}

void GameView::ShowMessage(const std::string& msg) {
    std::cout << msg << std::endl;
}
