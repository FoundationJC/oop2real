using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace StringsLibrary1
{
    public class Strings
    {
        private char[] data;

        public Strings() 
        {
            data = new char[0];

            




        }

        public Strings(string incoming_data)
        {
           
            data = incoming_data?.ToCharArray() ?? new char[0];







        }
    
        public Strings(Strings other)
        {

            data = (char[])other?.data.Clone() ?? new char[0];


        }

        ~Strings() //better without it
        {

            //automatic cleaning

        }

        public int Length
        {
            get{ return data.Length; }
        
        
        
        }

        public void SwapCharacters(char OldChar, char NewChar)
        {
            for(int i =0; i < data.Length; i++)
            {

                if(data[i] == OldChar)
                {
                    data[i] = NewChar;
                }





            }




        }

        public override string ToString()
        {
            return new string(data);
        }


        public string ToUpper()
        {
            string s = ToString();

            return s.ToUpper();




        }


    }

}
