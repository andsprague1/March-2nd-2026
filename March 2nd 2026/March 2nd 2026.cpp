// March 2nd 2026.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

enum color
{
    red,
    blue,
    green
};

int main()
{
    std::cout << "How much radiation is in the room dude?";
    int curies, minutes;
    cin >> curies;

    cout << "how long were you exposed?";

    cin >> minutes;
    if (curies > 20 && minutes > 10
        ||curies>50&&minutes >2
        ||curies>5 && minutes > 100)
    {
        cout << "I'm not expert but that may be a lot";
        //Danger zone, he may died
        //A goner
    }

    int temp = 200;

    if ((temp > 100) && temp  < 20)
    {
        cout << "DANGERS ZORNE";
    }
    


    return 0;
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
