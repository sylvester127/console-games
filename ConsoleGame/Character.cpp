static class Character
{
private:
	int lv;		// 레벨
	int hp;		// 체력
	int atk;	// 공격력
	int def;	// 방어력
	int gold;	// 소지금
	float exp;

public:
	// 캐릭터 생성자
	Character()
	{
		lv = 1;
		hp = 100;
		atk = 10;
		def = 0;
		gold = 0;
	}

	// getter
	int getLv() { return lv; }
	int getHp() { return hp; }
	int getAtk() { return atk; }
	int getDef() { return def; }
	int getGold() { return gold; }
	float getExp() { return exp; }

	// setter
	void setLv(int lv) { this->lv = lv; }
	void setHp(int hp) { this->hp = hp; }
	void setAtk(int atk) { this->atk = atk; }
	void setDef(int def) { this->def = def; }
	void setGold(int gold) { this->gold = gold; }
	void setExp(float exp) { this->exp = exp; }

	/*
	void viewCharterInfo()
	{
		cout << "내 정보=========" << endl;
		cout << "LV: " << lv << endl;
		cout << "체력: " << hp << endl;
		cout << "공격: " << atk << endl;
		cout << "방어: " << def << endl;
		cout << "금액: " << gold << endl;
		cout << "================" << endl;
	}

	void viewItem()
	{
		cout << "소유하고 있는 아이템이 없습니다." << endl;
	}
	*/
};