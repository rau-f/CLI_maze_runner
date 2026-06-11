#include <iostream>
#include <fstream>
#include "input.h"
using namespace std;


bool get_login_option(){
    cout << "\033[2J\033[H"; // Clear screen
    cout << "Welcome to the Maze Runner!" << endl << endl;
    cout << "\033[35;40m";
    cout << "1. Sign In" << endl;
    cout << "2. Sign Up" << endl;

    char option = 0;
    cout << endl << "\033[31;40mChoose option: ";
    cin >> option;

    while (option != '1' && option != '2')
    {
        cout << "Choose the correct option: ";
        cin >> option;
    }
    cin.ignore();

    if (option == '1')
        return false;
    
    return true;

}


void register_player(string& name){

    char tmp[20];
    bool flag = false;

    cout << "\033[36;40mEnter your name (max 20 characters): ";
    do
    {
        flag = false;
        cin.getline(tmp, 20);
        name = tmp;
        ifstream check_file("players/" + name + ".txt");
        if (check_file) {
            flag = true;
            check_file.close();
            cout << "Username already taken!\nTry different one: ";
        }

    } while (flag);

    
    ofstream file("players/" + name + ".txt");
    file << 1 << endl;

    if(file) {
        cout << "\033[35;40m";
        cout << "\nHi! " << name << ". let's start your journey." << endl;
        cout << "Press any key to continue...";
        getch();
        file.close();
    } else {
        cerr << "\033[31;40mError creating an account!\nTry again later." << endl;
        exit(0);
    }

}


fstream& sign_in(string& name) {

    char tmp[20];

    cout << "\033[2J\033[H\033[35;40m";
    cout << "Sign In" << endl << endl;
    cout << "\033[32;40mEnter username to continue: ";

    cin.getline(tmp, 20);
    name = tmp;

    static fstream file("players/" + name + ".txt", ios::in);

    while (!file)
    {
       cout << "Username does not exist! Try again: ";
       cin.getline(tmp, 20);
       name = tmp;
       file.open("players/" + name + ".txt", ios::in);
    }

    if (file) {
        cout << "\n\033[36;40mSigned In!\nPress any key to continue...";
        getch();
    } else {
        cout << "\033[31;40mSomething went wrong!" << endl;
        exit(1);
    }

    return file;
    
}