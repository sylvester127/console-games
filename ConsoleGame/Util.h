#pragma once
#include <iostream>
#include <string>
#include <conio.h>
#include <Windows.h>
using namespace std;

#define UP 0
#define DOWN 1
#define LEFT 2
#define RIGHT 3
#define SUBMIT 4
#define CONSOLEWIDTH 60
#define CONSOLEHIGHT 20

class Util
{
public:
	Util();
	void initConsole();
	int keyControl();
	void gotoxy(int x, int y);
	void consoleStringMid(string str);
};

