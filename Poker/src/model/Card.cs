using System;

namespace Poker.src.model 
{
    public class Card 
    {
        private readonly string[] shaping ={
            "♣\0",
            "♥\0",
            "◆\0",
            "♠\0" 
        };

        private readonly string[] numbering ={
            " A\0",
            " 2\0",
            " 3\0",
            " 4\0",
            " 5\0",
            " 6\0",
            " 7\0",
            " 8\0",
            " 9\0",
            "10\0",
            " J\0",
            " Q\0",
            " K\0"
        };

        /**
        * 디폴트 생성자
        */
        public Card() 
        {
        }


    }
}
