using System;

namespace Poker.src.model 
{
    public class Player
    {
        private static int win;
        private static int lose;
        private static int money;
        private static int bet;

        /**
        * 디폴트 생성자
        */
        public Player()
        {
        }

        public Player(int money)
        {
            Player.money = money;
        }

        public int Win
        {
            get { return win; }
            set { win = value; }
        }

        public int Lose
        {
            get { return lose; }
            set { lose = value; }
        }

        public int Money
        {
            get { return money; }
            set { money = value; }
        }

        public int Bet
        {
            get { return bet; }
            set { bet = value; }
        }
    }
}
