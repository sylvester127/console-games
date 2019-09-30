#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
using namespace std;

int main()
{
	cout << "가위 바위 보 게임" << endl << endl << endl << endl << endl;
	// 변수 com, user 생성
	int com, player = 0;
	string strCom, strPlayer;
	// 시드를 시간값으로 주어서 계속 변경시킨다.
	srand((unsigned int)time(NULL));

	// 사용자가 -1를 입력할 때까지 반복한다.
	while (true)
	{
		// 안내 메시지 출력
		cout << "가위 : 1\n바위 : 2\n보 : 3\n게임종료 : -1" << endl;
		cout << "===================" << endl;

		// 랜덤한 수를 생성하여 com으로 집어넣는다.
		com = rand() % 3 + 1;

		if (com == 1)
			strCom = "가위";
		else if (com == 2)
			strCom = "바위";
		else
			strCom = "보";

		// 사용자로부터 가위바위보를 입력 받는다.
		cout << "가~위~바~위보! : ";
		cin >> player;
		cout << endl << endl;
		
		// 사용자가 -1을 입력하면 반복문에서 나간다.
		if (player == -1)
			break;

		cout << "\tuser\t\tcom" << endl;
		
		if (player == 1)
			strPlayer = "가위";
		else if (player == 2)
			strPlayer = "바위";
		else if (player == 3)
			strPlayer = "보";
		else 
		{
			// 잘못된 입력을 받으면 "입력 오류"라고 출력한 후 다시 가위바위보를 한다.
			cout << "입력 오류" << endl;
			continue;
		}

		// 컴퓨터와 플레이어가 낸 가위바위보 출력
		cout << "\t" << strPlayer << "\t\t" << strCom << endl << endl;
		
		// 결과 출력
		if (com == player)
			cout << "결과 : 비김" << endl;
		else if ((com == 3 && player == 1) || (com == 1 && player == 2) 
			|| (com == 2 && player == 3))
			cout << "결과 : 이김" << endl;
		else 
			cout << "결과 : 짐" << endl;
		cout << "===================" << endl;
	}

	// 콘솔 창 유지
	system("pause");
	return 0;
}