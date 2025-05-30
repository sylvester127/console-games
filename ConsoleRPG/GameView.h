#ifndef GAMEVIEW_H
#define GAMEVIEW_H

#include <string>

class GameView {
public:
    static void ShowTitle();
    static void ShowMainMenu();
    static void ShowMessage(const std::string& msg);
};

#endif
