#include "Util.h"

Util::Util()
{
}

// 콘솔창을 설정하는 함수
void Util::initConsole()
{
	string temp = "mode con cols=" + to_string(CONSOLEWIDTH)
		+ " lines=" + to_string(CONSOLEHIGHT);
	system(temp.c_str());	// 콘솔 크기 변경
	SetConsoleTitle("Game Example");	// 콘솔 타이틀 변경

	HANDLE consoleHandle = GetStdHandle(STD_OUTPUT_HANDLE);	// 콘솔 핸들 가져오기
	CONSOLE_CURSOR_INFO consoleCursor;
	consoleCursor.bVisible = false;	// 콘솔 커서 숨기기
	consoleCursor.dwSize = 1;
	SetConsoleCursorInfo(consoleHandle, &consoleCursor);
}

// 사용자의 입력값을 변환하는 함수
int Util::keyControl()
{
	char input = _getch();

	if (input == 'w' || input == 'W')
		return UP;
	else if (input == 's' || input == 'S')
		return DOWN;
	else if (input == 'a' || input == 'A')
		return LEFT;
	else if (input == 'd' || input == 'D')
		return RIGHT;
	else if (input == '\r')
		return SUBMIT;
}

// 커서를 원하는 콘솔창 위치로 이동시켜 주는 함수
void Util::gotoxy(int x, int y)
{
	HANDLE consoleHandle = GetStdHandle(STD_OUTPUT_HANDLE);
	COORD pos;
	pos.X = x;
	pos.Y = y;
	SetConsoleCursorPosition(consoleHandle, pos);
}

// 콘솔출력을 가운데 정렬해주는 함수
void Util::consoleStringMid(string str)
{
	HANDLE screen = GetStdHandle(STD_OUTPUT_HANDLE);
	
	// 현재 콘솔 커서 위치 구하기 
	CONSOLE_SCREEN_BUFFER_INFO screenBuf;
	GetConsoleScreenBufferInfo(screen, &screenBuf);
	COORD curPos;	// 현재 커서 위치
	curPos.Y = screenBuf.dwCursorPosition.Y;

	// 가운데 정렬된 커서
	COORD pos;
	pos.X = (CONSOLEWIDTH - str.size()) * 0.5;
	pos.Y = curPos.Y;
	SetConsoleCursorPosition(screen, pos);
	cout << str << endl;;
}