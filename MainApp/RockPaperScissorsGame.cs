using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace MainApp
{
    internal class RockPaperScissorsGame
    {
        private static readonly string[] choices = { "가위", "바위", "보" };

        public void Start()
        {
            Console.WriteLine("가위 바위 보 게임에 오신 것을 환영합니다!\n\n");
            PrintGameRules();

            Random rand = new Random();

            while (true)
            {
                DisplayMenu();

                int com = rand.Next(1, 4);  // 1부터 3까지의 랜덤 숫자 생성
                string strCom = choices[com - 1];

                int player;
                Console.Write("가~위~바~위보! : ");
                if (!int.TryParse(Console.ReadLine(), out player) || player == -1)
                    break;

                if (player < 1 || player > 3)
                {
                    Console.WriteLine("입력 오류. 1, 2 또는 3 중 하나를 입력하세요.");
                    continue;
                }

                string strPlayer = choices[player - 1];

                DisplayResult(player, strPlayer, com, strCom);
            }

            Console.WriteLine("\n게임 종료. 다음에 또 만나요!");
        }

        private void DisplayMenu()
        {
            Console.WriteLine("\n가위 : 1\n바위 : 2\n보 : 3\n게임종료 : -1");
            Console.WriteLine("===================");
        }

        private void DisplayResult(int player, string strPlayer, int com, string strCom)
        {
            Console.WriteLine("\n결과 발표!");
            Console.WriteLine("사용자 선택: " + strPlayer);
            Console.WriteLine("컴퓨터 선택: " + strCom);

            if (com == player)
            {
                Console.WriteLine("결과: 비겼습니다! 다시 도전하세요!");
            }
            else if ((com == 3 && player == 1) || (com == 1 && player == 2) || (com == 2 && player == 3))
            {
                Console.WriteLine("결과: 축하합니다! 이겼습니다!");
                PrintWinMessage();
            }
            else
            {
                Console.WriteLine("결과: 아쉽게도 졌습니다. 다음 기회에 도전하세요!");
                PrintLoseMessage();
            }
            Console.WriteLine("===================");
        }

        private void PrintGameRules()
        {
            Console.WriteLine("게임 규칙:");
            Console.WriteLine("1. 가위는 보를 이깁니다.");
            Console.WriteLine("2. 바위는 가위를 이깁니다.");
            Console.WriteLine("3. 보는 바위를 이깁니다.");
            Console.WriteLine("자, 이제 시작해볼까요?\n");
        }

        private void PrintWinMessage()
        {
            Console.WriteLine("\n********************************");
            Console.WriteLine("*                              *");
            Console.WriteLine("*       멋진 승리입니다!       *");
            Console.WriteLine("*     다음 게임도 이겨보세요!  *");
            Console.WriteLine("*                              *");
            Console.WriteLine("********************************\n");
        }

        private void PrintLoseMessage()
        {
            Console.WriteLine("\n********************************");
            Console.WriteLine("*                              *");
            Console.WriteLine("*       아쉽게도 졌습니다!     *");
            Console.WriteLine("*  다음에는 꼭 이길 수 있을 거예요!  *");
            Console.WriteLine("*                              *");
            Console.WriteLine("********************************\n");
        }
    }
}

