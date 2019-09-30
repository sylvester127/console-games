#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
	int player, com, n, i = 0;
	bool flag = true;
	cout << "업 다운 게임" << endl << endl;

	// 랜덤함수 시드값을 시간으로 준다.
	srand((unsigned)time(NULL));

	// 맞출 수 있는 기회를 입력 받는다.
	cout << "몇 번만에 맞출래 : ";
	cin >> n;
	cout << "==========================\n";

	while (true)
	{
		// 안내 메시지 출력
		if (flag)
			cout << "게임종료 : -1\n\n";
		cout << "맞춰바 : ";
		// 플레이어로부터 입력을 받는다. 
		cin >> player;
		i++;
		// 플레이어가 -1을 입력하면 반복문 종료
		if (player == -1)
			break;

		// 컴퓨터가 가지고 있는 수는 1~100 까지의 수로 랜덤 생성한다.
		// 게임이 1번 끝날 때까지는 다시 랜덤한 수를 생성하지않는다.
		if (flag)
		{
			com = rand() % 100 + 1;
			cout << com << endl;
			flag = false;
		}

		// 위에서 말한 횟수 안에 정답을 맞추면 성공, 못 맞추면 실패
		// 컴퓨터와 플레이어의 수를 비교하여 up, down 출력
		if (com == player)
		{
			cout << "정답~~~\n\n";
			flag = true;
			i = 0;
		}
		else if (n == i)
		{
			cout << "실패~~~\n\n";
			flag = true;
			i = 0;
		}
		else if (com > player)
			cout << "Up\n\n";
		else
			cout << "Down\n\n";
	}

	// 콘솔창 유지
	system("pause");
	return 0;
}