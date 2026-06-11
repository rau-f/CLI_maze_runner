#pragma once

#include <iostream>
using namespace std;


void enableRawMode() {
    system("stty raw -echo"); // Enable raw mode
}


void disableRawMode() {
    system("stty cooked echo"); // Revert to normal mode
}


char getch(){
    char input;
    enableRawMode();
    input = getchar();
    disableRawMode();
    return input;
}