/*#include <iostream>
using namespace std;

int main()
{
	int a = 1;
	// if문
	// if(조건) : 조건이 참일 경우, 그 아래있는 명령어(들)를 실행한다.
	// else if (조건) : if문을 쓴 다음에야 쓸 수 있는 구문으로 위에 조건이 참이 아니라면,
	// 조건이 참일 경우 실행
	// else : 위에 있는 문이 전부 아니라면 실행 (나머지)
	if (a > 0)
	{
		cout << "if 문" << endl;
		cout << "안녕" << endl;
		cout << "if 문" << endl;
	}
	else if (a < 0)
		cout << "if 문" << endl;
	else
		cout << "else 문";

	if (false)
		cout << "참"<< endl;
	else
		cout << "거짓"<< endl;

	// switch 문
	// switch (변수) 
	// case :
	a = 110;

	switch (a/10)
	{
	case 10:
		cout << "A" << endl;
		break;
	case 9:
		cout << "B" << endl;
		break;
	case 8:
		cout << "C" << endl;
		break;
	case 7:
		cout << "D" << endl;
		break;
	default:
		cout << "F" << endl;
	}

	// 반복문
	// for (시작값; 조건; 증감)
	for (int i = 0; i < 3; i++)
	{
		cout << i << endl;
	}

	//for (;;)
	//{
	//	cout << "안녕" << endl;
	//}

	int i = 0;
	// while(조건)
	while (i<5)
	{
		cout << i << endl;
		i++;
	}

	// do 
	// {
	// 
	// } while(조건);
	do
	{
		cout << i << endl;
		i++;
	} while (i < 5);

	// break : 가장 가까운 제어문에서 나간다.
	// continue : 가장 가까운 제어문으로 다시 돌아간다.

	system("pause");
	return 0;
}*/