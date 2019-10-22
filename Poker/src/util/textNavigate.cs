using System;
using System.IO;

namespace Poker.src.util
{
    public class textNavigate
    {
        public readonly string txtTitle = Directory.GetCurrentDirectory()+ "/resource/title.txt";
        public readonly string txtManual = Directory.GetCurrentDirectory()+ "/resource/manual.txt";

        public textNavigate()
        {
        }

        public void ShowText(string path)
        {
            string textValue = File.ReadAllText(path);
            Console.WriteLine(textValue);
        }
    }
}
