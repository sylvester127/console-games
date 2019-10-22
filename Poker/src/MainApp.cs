using System;
using System.Timers;
using Poker.src.util;

namespace Poker
{
    class MainApp
    {
        private static GameManagemnet gm;
        private static int g_nFrameCount;  // 프레임 변수
        private static ConsoleKeyInfo userKey;
        private static DateTime oldTime, curTime;   // 타이머 생성
        private static Random rand; // 랜덤

        public static void Main(string[] args)
        {
            Init();     // 초기화

            oldTime = DateTime.Now;
            while (true)  
            {
                if (userKey.Key.Equals(ConsoleKey.Q))
                    break;
                
                Update();   // 데이터 갱신

                Render();   // 화면 출력

                while(true) // 대기 상태 진입
                {
                    curTime = DateTime.Now;
                    TimeSpan delay = curTime - oldTime;
                    if(delay.Milliseconds > 33)
                    {
                        oldTime = curTime;
                        break;
                    }

                    g_nFrameCount++;
                }
            }

            Release();  // 해제

            Console.WriteLine("Press Enter to exit");
            Console.ReadLine();
        }

         private static void Init()
        {
            gm = new GameManagemnet();
            rand = new Random();
        }

        private static void Update()
        {
            
        }

        private static void Render()
        {
            Console.Clear();

            textNavigate txtnv = new textNavigate();

            // 타이틀 텍스트 파일을 불어온다.
            txtnv.ShowText(txtnv.txtTitle);

            // 매뉴얼 텍스트 파일을 불어온다.
            Console.WriteLine("\t설명서를 보시겠습니까? 보려면 y를 입력하세요!");
            Console.WriteLine();

            userKey = Console.ReadKey(true);
            if (userKey.Key.Equals(ConsoleKey.Y))
            {
                txtnv.ShowText(txtnv.txtManual);
            }
            else
            {
            }

            Console.WriteLine("\t게임을 시작하려면 y를 입력하세요!");
            Console.WriteLine();

            userKey = Console.ReadKey(true);
            while (true)
            {
                if (userKey.Key.Equals(ConsoleKey.Y))
                    break;
                Console.WriteLine("\t잘못된 입력입니다.");
            }
        }

        private static void Release()
        {
            
        }
    }
}
