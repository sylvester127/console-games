using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace MainApp
{
    public class BaseballGame
    {
        private const int N = 3;  // 상수로 자리 수 정의
        private int[] com;  // 컴퓨터의 숫자를 저장할 배열
        private int strike;  // 스트라이크 수를 저장할 변수
        private int ball;  // 볼 수를 저장할 변수

        // 생성자: 랜덤 숫자를 생성하여 com 배열에 저장
        public BaseballGame()
        {
            com = new int[N];
            Random rand = new Random();

            for (int i = 0; i < N; i++)
            {
                com[i] = rand.Next(0, 10);
            }
        }

        // 게임 시작 메서드
        public void Start()
        {
            PrintWelcomeMessage();

            while (true)
            {
                Console.Write("세 자리 숫자를 입력하세요 (종료하려면 -1 입력): ");
                if (!int.TryParse(Console.ReadLine(), out int temp) || temp == -1)
                    break;  // 입력이 -1이거나 유효하지 않은 경우 반복문 종료

                int[] player = new int[N];
                // 플레이어 입력 숫자를 각 자리 수로 분리하여 player 배열에 저장
                player[0] = temp / 100;
                player[1] = (temp % 100) / 10;
                player[2] = temp % 10;

                // 스트라이크와 볼 검사
                CheckStrikesAndBalls(player);

                // 결과 출력
                if (strike == 0 && ball == 0)
                {
                    Console.WriteLine("Out! 다시 시도하세요.");
                }
                else if (strike == 3)
                {
                    Console.Write("컴퓨터의 숫자: ");
                    for (int i = 0; i < N; i++)
                    {
                        Console.Write(com[i]);
                    }
                    Console.WriteLine("\n축하합니다! 승리하셨습니다!");
                    break;  // 게임 승리 시 반복문 종료
                }
                else
                {
                    Console.WriteLine($"{strike} 스트라이크, {ball} 볼");
                }

                // 스트라이크와 볼 값 초기화
                strike = 0;
                ball = 0;
            }

            PrintGoodbyeMessage();
        }

        // 스트라이크와 볼 수를 체크하는 메서드
        private void CheckStrikesAndBalls(int[] player)
        {
            strike = 0;
            ball = 0;

            for (int i = 0; i < N; i++)
            {
                if (com[i] == player[i])
                {
                    strike++;  // 숫자와 위치가 모두 일치하면 스트라이크 증가
                }
                else
                {
                    for (int j = 0; j < N; j++)
                    {
                        if (i != j && com[i] == player[j])
                        {
                            ball++;  // 숫자는 일치하지만 위치가 다르면 볼 증가
                        }
                    }
                }
            }
        }

        // 게임 시작 안내 메시지 출력
        private void PrintWelcomeMessage()
        {
            Console.WriteLine("********************************");
            Console.WriteLine("*                              *");
            Console.WriteLine("*     숫자 야구 게임에 오신 것을 환영합니다!    *");
            Console.WriteLine("*   컴퓨터가 생각한 세 자리 숫자를 맞춰보세요!  *");
            Console.WriteLine("*  각 자리 숫자는 0부터 9까지의 숫자입니다.     *");
            Console.WriteLine("*                              *");
            Console.WriteLine("********************************");
        }

        // 게임 종료 안내 메시지 출력
        private void PrintGoodbyeMessage()
        {
            Console.WriteLine("********************************");
            Console.WriteLine("*                              *");
            Console.WriteLine("*     게임이 종료되었습니다.     *");
            Console.WriteLine("*     플레이해 주셔서 감사합니다!   *");
            Console.WriteLine("*                              *");
            Console.WriteLine("********************************");
        }
    }
}