using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace MainApp
{
    internal class UpDownGame
    {
        private int player;
        private int com;
        private int maxAttempts;
        private int attemptCount;
        private bool isGameActive;
        private Random random;

        public UpDownGame()
        {
            random = new Random();
        }

        public void Start()
        {
            Console.WriteLine("업 다운 게임에 오신 것을 환영합니다!\n");
            PrintGameRules();

            while (true)
            {
                InitializeGame();

                while (isGameActive)
                {
                    if (attemptCount == 0)
                    {
                        Console.WriteLine("게임 종료 : -1");
                    }

                    Console.Write("맞춰봐 (1~100): ");
                    var input = Console.ReadLine();
                    if (input == null || !int.TryParse(input, out player))
                    {
                        Console.WriteLine("숫자를 입력하세요.");
                        continue;
                    }
                    if (player == -1)
                    {
                        isGameActive = false;
                        break;
                    }
                    if (player < 1 || player > 100)
                    {
                        Console.WriteLine("1부터 100 사이의 숫자를 입력하세요.");
                        continue;
                    }

                    attemptCount++;

                    if (com == player)
                    {
                        Console.WriteLine("정답~~~\n");
                        isGameActive = false;
                    }
                    else if (attemptCount >= maxAttempts)
                    {
                        Console.WriteLine("실패~~~ 정답은 {0}였습니다.\n", com);
                        isGameActive = false;
                    }
                    else if (com > player)
                    {
                        Console.WriteLine("Up\n");
                    }
                    else
                    {
                        Console.WriteLine("Down\n");
                    }
                }

                Console.Write("다시 플레이 하시겠습니까? (y/n) : ");
                var retry = Console.ReadLine();
                if (retry == null || retry.ToLower() != "y")
                {
                    break;
                }
            }

            Console.WriteLine("게임 종료. 다음에 또 만나요!");
        }

        private void InitializeGame()
        {
            Console.Write("몇 번만에 맞출래 : ");
            while (true)
            {
                var input = Console.ReadLine();
                if (input == null || !int.TryParse(input, out maxAttempts) || maxAttempts <= 0)
                {
                    Console.WriteLine("유효한 시도 횟수를 입력하세요.");
                }
                else
                {
                    break;
                }
            }

            com = random.Next(1, 101); // 1부터 100까지의 랜덤 숫자 생성
            attemptCount = 0;
            isGameActive = true;

            Console.WriteLine("==========================\n");
        }

        private void PrintGameRules()
        {
            Console.WriteLine("게임 규칙:");
            Console.WriteLine("1. 1부터 100 사이의 숫자 중 컴퓨터가 고른 숫자를 맞추세요.");
            Console.WriteLine("2. 시도 횟수를 정하고, 그 안에 맞추면 성공!");
            Console.WriteLine("3. 숫자를 입력할 때 -1을 입력하면 게임이 종료됩니다.");
            Console.WriteLine("==========================\n");
        }
    }
}
