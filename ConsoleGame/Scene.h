#pragma once

#include <iostream>
#include <string>
using namespace std;

#include "Util.h"

class Scene
{
private:
	string map;
	bool tutorial = false;

public:
	Scene();
	string getMap();
	void setMap(string map);
	void drawTitle();
	int drawMenu();
	void drawInfo();
	void home();
	void town();
	void shop();
	void cursedForest();
};