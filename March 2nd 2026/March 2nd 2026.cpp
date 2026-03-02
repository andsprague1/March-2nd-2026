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
    std::cout << "Do you have Armor?";
    std::string answer;

    bool armored = false, weaponed= false;

    std::cin >> answer;
    if (answer == "Yes")
    {
        armored = true;
    }
    std::cout << "Do you have a weapon>?";
    std::cin >> answer;
    if (answer == "Yes")
    {
        weaponed = true;
    }
    //Imagine I do a bunch of stuff in here
    //Woo We're coding quests
    //I bet you could make a game with only if else statements

    //To win they must have both weapons AND armor

    if (weaponed)
    {
        if (armored)
        {
            cout << "You win\n";
        }
    }

    if (weaponed && armored)
    {
        cout << "You win\n";
    }

    //to survive they must be weaponed OR armored
    if (weaponed)
    {
        cout << "You survive\n";
    }
    else if (armored)
    {
        cout << "You survive\n";
    }

    if((weaponed || armored ))
    {
        cout << "You survive\n";
    }
    else
    {
        cout << "You do not survive";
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
