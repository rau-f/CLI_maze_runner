#include <iostream>
#include <fstream>
#include "input.h"
using namespace std;


int main_menu(int level) {

    cout << "\033[2J\033[H";
    cout << "\033[33;40m\t>->-> Maze Runner <-<-<" << endl;

    cout << "\033[36;40m" << endl;
    cout << "1. The Biginning." << endl;
    cout << "2. The Forgotten Path." << endl;
    cout << "3. The Guardian's Warning." << endl;
    cout << "4. The Traping Maze." << endl;
    cout << "5. The Artifact Chamber." << endl << endl;
    
    cout << endl << endl << "Enter [Q/q] to quite." << endl << endl;

    int y = 3;

    for (size_t i = 1; i <= 5; i++)
    {
        cout << "\033[" << y << ";32H";

        if (i < level)
            cout << "\033[32;40mCompleted";
        else if (i == level)
            cout << "\033[35;40mUnlocked";
        else
            cout << "\033[31;40mLocked";

        y++;
    }
    
    string str;
    char input;
    int round;
    bool flag;
    
    do
    {
        flag = true;
        cout << endl << "\033[9;1H\033[31;40mSelect Option:             \b\b\b\b\b\b\b\b\b\b\b\b";
        cin >> str;

        if (str.length() == 1)
            input = str[0];
        else 
            continue;

        if (input == 'q' || input == 'Q'){
            cout << "\033[12;1H";
            exit(0);
        }
        
        round = (static_cast<int>(input) - 48);

        if(round >= 1 && round <= level)
            flag = false;

        
    } while (flag);

    cin.ignore();

    return round;

}