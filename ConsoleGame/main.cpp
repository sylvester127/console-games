#include "main.h"

// Scenes 선언
Scene scene = Scene();
Util util = Util();

int main()
{
	util.initConsole();
	
	while (true)
	{
		scene.drawTitle();

		int menuCode = scene.drawMenu();
		updateGame(menuCode);
		
		drawConsole();
	}
	return 0;
}

void updateGame(char menuCode)
{
	if (menuCode == 0)	// 게임 시작
	{
		while (true)
		{
			if (scene.getMap() == "home")
			{
				scene.home();
			}
			else if (scene.getMap() == "town")
			{
				scene.town();
			}
		}
	}
	else if (menuCode == 1)	// 게임 정보
	{
		scene.drawInfo();
	}
	else if (menuCode == 2)	// 게임 종료
	{
		exit(0);
	}
}

void drawConsole()
{
	system("cls");
}