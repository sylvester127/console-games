#include <iostream>
#include <conio.h>	// getch를 가지고 있는 헤더파일
#include <ctime>
#include <Windows.h>
using namespace std;
#define WIDTH 40
#define HIGHT 20
char board[WIDTH][HIGHT] = {' '};
GameManager gm;

// x, y좌표 구조체
typedef struct Position
{
	// 위치값을 초기화하여 담는다.
	int x, y;
};

// 뱀의 구조체
typedef struct Snake
{
	char body = 'O';
	int dir = 'd';
	int length = 1;	// 뱀의 초기 길이
	Position pos;	// 뱀의 위치
	Position tail;	// 뱀의 꼬리 위치
}; 

typedef struct Rule
{
	bool gameover = false;
	int score = 0;
};

typedef struct GameManager
{
	Snake snake;
	Meal meal;
	Rule rule;
};

typedef struct Meal
{
	char content = 'M';
	Position pos;
};

int main()
{
	setup();

	while (!gm.rule.gameover)
	{
		inputDir();

		update();
		
		drawConsole();

		Sleep(500);
	}	// while end
	system("pause");
	return 0;
}

void setup()
{
	// 콘솔창 색 변경
	// color 색조합 : 16진수로 되어있는 2 자리의 색속성을 통해 앞은 배경색, 
	//				뒤는 글자색을 변경한다.
	system("color f2");
	
	// 랜덤 함수의 시드값을 시간으로 주어 중복이 안되게 한다.
	srand((unsigned)time(NULL));

	// 뱀의 위치 초기값
	gm.snake.pos.x = WIDTH / 5 * 3;
	gm.snake.pos.y = HIGHT / 2;
}

void inputDir()
{
	// 키보드를 누르면 true를 반환
	if (_kbhit())
	{
		int ch = _getch();
		if (ch == 'd' || ch == 'D' || ch == 'w' || ch == 'W'
			|| ch == 'A' || ch == 'a' || ch == 'S' || ch == 's')
			gm.snake.dir = ch;
	}

}

void movingSnake(Snake &snake);
void generateMeal();

void update()
{
	Snake snake = gm.snake;
	
	// 먹이 생성
	generateMeal();
	
	// 먹이를 먹으면 길이, 점수 증가
	if (board[snake.pos.x][snake.pos.y] == gm.meal.content)
	{
		gm
		snake.length++;
	}

	board[gm.snake.pos.x][gm.snake.pos.y] = gm.snake.body;

	// 뱀의 몸 생성
	for (int i = 0; i < snake.length; i++)
	{

	}

	movingSnake(snake);

	// 벽이나 자신의 몸에 부딫치면 게임오버
	if (snake.pos.x <= 0 || snake.pos.x >= WIDTH
		|| snake.pos.y <= 0 || snake.pos.y >= HIGHT ||
		board[snake.pos.x][snake.pos.y] == snake.body)
		gm.rule.gameover = true;

	// 이동하는 것처럼 보이게 꼬리쪽부터 지우기
	//board[snake.tail.x][snake.tail.y] = ' ';
}

void generateMeal()
{
	Meal meal = gm.meal;
	
	// 먹이가 이미 있다면 반복문에서 나간다.
	while (board[meal.pos.x][meal.pos.y] != meal.content)
	{
		// 먹이의 위치를 랜덤하게 준다.
		meal.pos.x = (rand() % WIDTH) + 1;	// 1~WiDTH의 수를 랜덤하게 집어넣는다.
		meal.pos.y = (rand() % HIGHT) + 1;	// 1~HIGHT의 수를 랜덤하게 집어넣는다.

		// 먹이의 생성 위치가 뱀의 몸과 안 겹치는 곳에 생성한다.
		if (board[meal.pos.x][meal.pos.y] != gm.snake.body)
		{
			board[meal.pos.x][meal.pos.y] = meal.content;
		}
	}
}

void movingSnake(Snake &snake)
{
	// 방향에 따라 뱀 이동
	if (snake.dir == 'D' || snake.dir == 'd')
		snake.pos.x += 1;
	if (snake.dir == 'A' || snake.dir == 'a')
		snake.pos.x -= 1;
	if (snake.dir == 'W' || snake.dir == 'w')
		snake.pos.y -= 1;
	if (snake.dir == 'S' || snake.dir == 's')
		snake.pos.y += 1;
}

void drawConsole()
{	
	// system(clear);
	system("cls");	
	
	// 제목 출력
	cout << "\t\t\t뱀 게임" << endl;
	cout << "\n\n\n\n";

	// 맵 만들기
	drawMap();

	// 맵 출력
	for (int i = 0; i < HIGHT; i++)
	{
		cout << "\t\t";
		for (int j = 0; j < WIDTH; j++)
		{
			cout << board[j][i];
		}
		cout << endl;
	}
}

void drawMap()
{
	// 맵의 가로 작성
	for (int i = 0; i < WIDTH; i++)
	{
		board[i][0] = '#';
		board[i][HIGHT - 1] = '#';
	}

	// 맵의 세로 작성
	for (int i = 0; i < HIGHT; i++)
	{
		board[0][i] = '#';
		board[WIDTH - 1][i] = '#';
	}
}
