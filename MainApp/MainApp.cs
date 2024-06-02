using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace MainApp
{
    internal class MainApp
    {
        static void Main(string[] args)
        {
            while (true)
            {
                Console.WriteLine("Select a game to play:");
                Console.WriteLine("1. Game1");
                Console.WriteLine("2. Game2");
                Console.WriteLine("3. Game3");
                Console.WriteLine("0. Exit");

                var choice = Console.ReadLine();

                switch (choice)
                {
                    case "1":
                        // BaseballGame 인스턴스를 생성하고 게임을 시작
                        BaseballGame baseballgame = new BaseballGame();
                        baseballgame.Start();
                        break;
                    case "2":
                        // RockPaperScissorsGame 인스턴스를 생성하고 게임을 시작
                        RockPaperScissorsGame rockPaperScissorsgame = new RockPaperScissorsGame();
                        rockPaperScissorsgame.Start();
                        break;
                    case "3":
                        UpDownGame upDowngame = new UpDownGame();
                        upDowngame.Start();
                        break;
                    case "0":
                        return;  // 애플리케이션 종료
                    default:
                        Console.WriteLine("Invalid choice. Please try again.");
                        break;
                }
            }
        }
    }
}
