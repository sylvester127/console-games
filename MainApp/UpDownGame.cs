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
            Console.WriteLine("업 다운 게임\n");

            while (true)
            {
                InitializeGame();

                while (isGameActive)
                {
                    if (attemptCount == 0)
                    {
                        Console.WriteLine("게임종료 : -1");
                    }

                    Console.Write("맞춰봐 : ");
                    if (!int.TryParse(Console.ReadLine(), out player) || player == -1)
                    {
                        isGameActive = false;
                        break;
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
                if (Console.ReadLine().ToLower() != "y")
                {
                    break;
                }
            }

            Console.WriteLine("게임 종료. 다음에 또 만나요!");
        }

        private void InitializeGame()
        {
            Console.Write("몇 번만에 맞출래 : ");
            while (!int.TryParse(Console.ReadLine(), out maxAttempts) || maxAttempts <= 0)
            {
                Console.WriteLine("유효한 시도 횟수를 입력하세요.");
            }

            com = random.Next(1, 101); // 1부터 100까지의 랜덤 숫자 생성
            attemptCount = 0;
            isGameActive = true;

            Console.WriteLine("==========================\n");
        }
    }
}
