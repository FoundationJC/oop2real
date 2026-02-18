using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace StringsLibrary1 
{ 
    internal class Program
    {
        static void Main(string[] args)
        {
            Strings SuperRobot1 = new Strings("Hello World!");


            Strings SuperRobot2 = new Strings();



            Strings SuperRobot3 = new Strings(SuperRobot1);

            Console.WriteLine("Object(original/small) SuperRobot2 (empty): " + SuperRobot2.ToString()); //here and next 2 lines can be written without .ToString() because of WriteLine
            Console.WriteLine("Oblect(original/small) SuperRobot1 (from string): " + SuperRobot1.ToString());
            Console.WriteLine("Oblect(original) SuperRobot3 (copy of SuperRobot1): " + SuperRobot3.ToString());

            Console.WriteLine("SuperRobot1's length: " + SuperRobot1.Length);
            Console.WriteLine("SuperRobot2's length: " + SuperRobot2.Length);
            Console.WriteLine("SuperRobot3's length: " + SuperRobot3.Length);

            Console.WriteLine("SuperRobot1's true value: " + SuperRobot1.ToUpper());
            Console.WriteLine("SuperRobot2's true value: " + SuperRobot2.ToUpper());
            Console.WriteLine("SuperRobot3's true value: " + SuperRobot3.ToUpper());

            SuperRobot1.SwapCharacters('l', 'w');
            SuperRobot2.SwapCharacters('l', 'w');
            SuperRobot3.SwapCharacters('l', 'z');

            Console.WriteLine("SuperRobot1's new true value: " + SuperRobot1.ToUpper());
            Console.WriteLine("SuperRobot2's  new true value: " + SuperRobot2.ToUpper());
            Console.WriteLine("SuperRobot3's true value: " + SuperRobot3.ToUpper());






        }
    }
}
