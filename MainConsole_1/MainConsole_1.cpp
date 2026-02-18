// MainConsole_1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

#include "Strings.h"

int main()
{
    Strings *Robot1 = new Strings("Hello World!");
    

    std::cout << "Length of Robot1: " << Robot1 -> GetLength() << '\n';
    std::cout << "Value of Robot1: " << Robot1 -> GetValue() << '\n';

    Robot1->SwapCharacters('l', 'w');

    std::cout << "Robot1 with symbols \"w\" instead of symbols\"l\": " << Robot1->GetValue() << '\n';

    delete Robot1;


    Strings Robot2;

    std::cout << "Length of Robot2: " << Robot2.GetLength() << '\n';
    std::cout << "Value of Robot2: " << Robot2.GetValue() << '\n';

    Robot2.SwapCharacters('l', 'w');

    std::cout << "Robot2 with symbols \"w\" instead of symbols\"l\": " << Robot2.GetValue() << '\n'; 

    Strings Robot3 = Strings(Robot1);

    std::cout << "Length of Robot3: " << Robot3.GetLength() << '\n';
    std::cout << "Value of Robot3: " << Robot3.GetValue() << '\n';

    Robot3.SwapCharacters('w', 's');

    std::cout << "Robot3 with symbols \"s\" instead of symbols\"w\": " << Robot3.GetValue() << '\n';


}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
