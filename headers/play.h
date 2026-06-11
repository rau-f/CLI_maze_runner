#include <iostream>
#include "input.h"
using namespace std;


void movePlayer(int x, int y) {
    cout << "\b ";
    cout << "\033[" << y << ";" << x << "H";
}


void setCursorPosition(int y, int x) {
    cout << "\033[" << y << ";" << x << "H";
    cout << "\033[33;40m\u2192";
    cout << "\033[?25l";
}


bool controls(string maze[], int& x, int& y, int size){
    
    setCursorPosition(y, x);

    int c = x-1, r = y-1;
    char input, end = '\0';
    string cursor_color = "\033[33;40m";

    do {
        
        input = getch();

        switch (input)
        {
        case 'w': case 'W':

            if(maze[r-1][c] == ' ') {
                y--;
                r--;
                movePlayer(x,y);
                cout << cursor_color <<"\u2191";
            }
            else if (maze[r-1][c] == end)
                return true;

            break;
        
        case 's': case 'S':

            if(maze[r+1][c] == ' ') {
                y++;
                r++;
                movePlayer(x,y);
                cout << cursor_color << "\u2193";
            }
            else if (maze[r+1][c] == end)
                return true;

            break;

        case 'a': case 'A':

            if(maze[r][c-1] == ' ') {
                x--;
                c--;
                movePlayer(x,y);
                cout << cursor_color << "\u2190";
            }
            else if (maze[r][c-1] == end)
                return true;

            break;

        case 'd': case 'D':

            if(maze[r][c+1] == ' ') {
                x++;
                c++;
                movePlayer(x,y);
                cout << cursor_color << "\u2192";
            }
            else if (maze[r][c+1] == end)
                return true;

        }
        
    } while (input != 'q' && input != 'Q');

    cout << "\033[?25h";

    return false;
}