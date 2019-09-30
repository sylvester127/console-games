#include <iostream>
#include <cstdlib>
#include <ctime>
#define N 3
using namespace std;

int main()
{
	int com[N], player[N];
	int checkS[] = { -1,-1,-1 };	// checkS 배열 선언 후 -1로 초기화
	int checkB[] = { -1,-1,-1 };	// checkB 배열 선언 후 -1로 초기화
	int strike = 0, ball = 0;

	// 제목 출력
	cout << "야구 게임\n\n\n";

	// 랜덤 시드값으로 시간을 주어 생성하여 중복 방지
	srand((unsigned)time(NULL));

	// com 배열에 0~9까지의 수를 랜덤하게 넣는다.
	for (int i = 0; i < N; i++)
	{
		com[i] = rand() % 10;
	}
	//com[0] = 7;
	//com[1] = 0;
	//com[2] = 0;
	while (true)
	{
		// 임시변수 temp에 플레이어로부터 입력받은 수를 넣는다.
		int temp;
		cout << "입력 : ";
		cin >> temp;

		// 플레이어가 -1을 입력하면 반복문을 종료하여 게임을 종료시킨다.
		if (temp == -1)
			break;

		// player 배열에 temp에 있는 수의 각 자리수의 숫자를 넣는다.
		player[0] = temp / 100;
		player[1] = temp % 100 / 10;
		player[2] = temp % 10;

		// 스트라이크와 볼 검사
		for (int i = 0; i < N; i++)
		{
			// 컴퓨터와 플레이어의 수의 자리 수가 완전히 일치하면 스크라이크를 1 증가
			// check 배열에 스크라이크 한 자리수와 그 숫자를 표시한다.
			if (com[i] == player[i])
			{
				strike++;
				// 스트라이크 자리에 볼 중복이 안되도록 예외 처리
				checkS[i] = player[i];
			}	// if end

			for (int j = 0; j < N; j++)
			{
				// 컴퓨터와 플레이어의 자리수는 다르지만 숫자가 일치하는 경우 볼을 1 증가
				// 한 자리에 스트라이크와 볼이 중복이 안되게 예외처리
				if (i != j && com[i] == player[j] && checkS[i] == -1 && checkB[i] == -1)
				{
					ball++;
					// 같은 자리 볼 중복 예외 처리
					checkB[i] = player[j];
				}
			}	// for end
		}	// for end

		// 결과 출력
		if (strike == 0 && ball == 0)
			cout << "Out!" << endl;
		else if (strike == 3)
		{
			cout << "com Number : ";
			for (int i = 0; i < 3; i++)
			{
				cout << com[i];
			}
			cout << endl << "승리!!!" << endl;
			break;
		}
		else if (strike != 0 && ball == 0)
			cout << strike << "S" << endl;
		else if (strike == 0 && ball != 0)
			cout << ball << "B" << endl;
		else
			cout << strike << "S" << ball << "B" << endl;

		// strike 값 초기화
		strike = 0;
		// ball 값 초기화
		ball = 0;
		// check 값 초기화
		for (int i = 0; i < 3; i++)
		{
			checkS[i] = -1;
			checkB[i] = -1;
		}
	}	//while end

	system("pause");
	return 0;
}