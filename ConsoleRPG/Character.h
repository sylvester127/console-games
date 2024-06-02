#pragma once
class Character
{
	// 능력치
	int lv;
	int hp;
	int mp;
	int atk;
	int def;
	int gold;

	// 직업
	enum Occupation
	{
		Swordsman, Archer, Wizard
	};
};

