#include "Scene.h"

// Scene 생성자
Scene::Scene()
{
	map = "home";
}

// getter
string Scene::getMap() { return map; }

// setter
void Scene::setMap(string map) { this->map = map; }

// 게임 타이틀을 나타내는 함수
void Scene::drawTitle()
{
	string temp;
	for (int i = 0; i < CONSOLEWIDTH; i++)
		temp += "#";
	
	Util util;
	cout << endl << endl << endl;
	cout << temp << endl << endl;
	util.consoleStringMid("Console Game Example");
	cout << endl << endl << temp;
}

// 타이틀 메뉴를 나타내는 함수
int Scene::drawMenu()
{
	Util util;

	int x = 24;
	int y = 12;
	util.gotoxy(x - 2, y);
	cout << "> 게 임 시 작";
	util.gotoxy(x, y+1);
	cout << "게 임 정 보"; 
	util.gotoxy(x, y+2);
	cout << "   종 료   ";

	while (true)
	{
		int n = util.keyControl();

		switch (n)
		{
		case UP:	// 입력된 키의 값이 UP인 경우
		{
			// y값은 12~14에서만 이동
			if (y > 12)
			{
				// ">"를 2칸 이전에 출력하기때문에 -2를 해준다.
				// 원래 위치를 지운다.
				util.gotoxy(x - 2, y);	
				cout << " ";

				// 새로 이동하는 위치에 다시 그리기
				util.gotoxy(x - 2, --y);	
				cout << ">";
			}
			break;
		}
		case DOWN:	// 입력된 키의 값이 DOUW인 경우
		{
			// y값은 12~14에서만 이동
			if (y < 14)
			{
				util.gotoxy(x - 2, y);
				cout << " ";
				util.gotoxy(x - 2, ++y);
				cout << ">";
			}
			break;
		}
		case SUBMIT:	// 엔터를 받을 경우
			return y - 12;
		default:
			break;
		}
	}
}

// 게임 정보를 나타내는 함수
void Scene::drawInfo()
{
	system("cls");

	Util util;
	cout << endl << endl;
	util.consoleStringMid("[ 조 작 법 ]");
	cout << endl << endl;
	util.consoleStringMid("메뉴이동: W, A, S, D");
	util.consoleStringMid("메뉴선택: 엔터");
	util.consoleStringMid("게임 내에서는 선택지를 선택");
	cout << endl << endl << endl << endl;
	util.consoleStringMid("개발자: Sylvester");
	cout << endl;
	util.consoleStringMid("엔터를 누르면 메인화면으로 이동합니다.");

	Util input;
	while (true)
	{
		if (input.keyControl() == SUBMIT)
		{
			break;
		}
	}
}

// Home 씬
void Scene::home()
{
	system("cls");

	if (!tutorial)
	{
		cout << "눈이 번쩍!! 침대에서 일어났다." << endl;
		tutorial = true;
	}
	else
		cout << "집이다." << endl << endl;

	cout << "> [마을로 나가기]" << endl;
	cout << "  [내 정보 보기]" << endl;
	cout << "  [아이템 창 보기]";
	
	Util util;
	int x = 24;
	int y = 12;

	while (true)
	{
		int n = util.keyControl();

		switch (n)
		{
		case UP:	// 입력된 키의 값이 UP인 경우
		{
			// y값은 12~14에서만 이동
			if (y > 12)
			{
				// ">"를 2칸 이전에 출력하기때문에 -2를 해준다.
				// 원래 위치를 지운다.
				util.gotoxy(x - 2, y);
				cout << " ";

				// 새로 이동하는 위치에 다시 그리기
				util.gotoxy(x - 2, --y);
				cout << ">";
			}
			break;
		}
		case DOWN:	// 입력된 키의 값이 DOUW인 경우
		{
			// y값은 12~14에서만 이동
			if (y < 14)
			{
				util.gotoxy(x - 2, y);
				cout << " ";
				util.gotoxy(x - 2, ++y);
				cout << ">";
			}
			break;
		}
		case SUBMIT:	// 엔터를 받을 경우
			return y - 12;
		default:
			break;
		}
	}
	char input = _getch();
	switch (input)
	{
	case 's':
		//viewCharterInfo();
		break;
	case 'i':
		//viewItem();
		break;
	case '0':
		setMap("town");
		break;
	default:
		cout << "잘못된 선택입니다." << endl;
		break;
	}
}

void Scene::town()
{
	system("cls");

	cout << "광장으로 나왔다." << endl;
	cout << "[0:집에 가기] [1:상점 가기] [2:사냥터 가기] [s:내 정보 보기] [i:아이템 창 보기]" << endl;
	cout << ">>";

	char input = _getch();
	switch (input)
	{
	case 's':
		//viewCharterInfo();
		break;
	case 'i':
		//viewItem();
		break;
	case '0':
		setMap("home");
		break;
	case '1':
		//Scene = "shop";
		//moveScene();
		break;
	case '2':
		//Scene = "huntingGround";
		//moveScene();
		break;
	default:
		cout << "잘못된 선택입니다." << endl;
		break;
	}
}

void Scene::shop()
{
	char input = _getch();
	switch (input)
	{
	case 'G':
		cout << "구매가능한 물품이 없습니다." << endl;
		cout << "[0:마을로 나가기][G:구매하기][S:판매하기][s:내 정보 보기][i:아이템 창 보기]" << endl;
		cout << ">>";
		break;
	case 'S':
		cout << "판매가능한 물품이 없습니다." << endl;
		cout << "[0:마을로 나가기][G:구매하기][S:판매하기][s:내 정보 보기][i:아이템 창 보기]" << endl;
		cout << ">>";
		break;
	case 's':
		//viewCharterInfo();
		cout << "[0:마을로 나가기][G:구매하기][S:판매하기][s:내 정보 보기][i:아이템 창 보기]" << endl;
		cout << ">>";
		break;
	case 'i':
		//viewItem();
		cout << "[0:마을로 나가기][G:구매하기][S:판매하기][s:내 정보 보기][i:아이템 창 보기]" << endl;
		cout << ">>";
		break;
	case '0':
		//Scene = "town";
		//moveScene();
		break;
	case '1':
		//Scene = "shop";
		//moveScene();
		break;
	case '2':
		//Scene = "huntingGround";
		//moveScene();
		break;
	default:
		cout << "잘못된 선택입니다." << endl;
		break;
	}
}

void Scene::cursedForest()
{
	char input = _getch();
	switch (input)
	{
	case 'A':
		cout << "사냥 가능한 몬스터가 없습니다." << endl;
		cout << "[0:마을로 나가기][A:사냥하기][s:내 정보 보기][i:아이템 창 보기]" << endl;
		cout << ">>";
		break;
	case 's':
		//viewCharterInfo();
		cout << "[0:마을로 나가기][A:사냥하기][s:내 정보 보기][i:아이템 창 보기]" << endl;
		cout << ">>";
		break;
	case 'i':
		//viewItem();
		cout << "[0:마을로 나가기][A:사냥하기][s:내 정보 보기][i:아이템 창 보기]" << endl;
		cout << ">>";
		break;
	case '0':
		//Scene = "town";
		//moveScene();
		break;
	case '1':
		//Scene = "shop";
		//moveScene();
		break;
	case '2':
		//Scene = "huntingGround";
		//moveScene();
		break;
	default:
		cout << "잘못된 선택입니다." << endl;
		break;
	}
}

	/*
		else if (Scene == "shop")
		{
			cout << "얼마까지 알아보고 오셨어요?" << endl;
			cout << "[0:마을로 나가기][G:구매하기][S:판매하기][s:내 정보 보기][i:아이템 창 보기]" << endl;
			cout << ">>";
		}
		else if (Scene == "huntingGround")
		{
			cout << "몬스터가 바글바글 하지 않다." << endl;
			cout << "[0:마을로 나가기][A:사냥하기][s:내 정보 보기][i:아이템 창 보기]" << endl;
			cout << ">>";
		}
	}
	*/