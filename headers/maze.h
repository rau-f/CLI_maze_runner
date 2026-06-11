#include <iostream>
using namespace std;

string* get_maze (int level, int& x, int& y, int& size) {

    switch (level)
    {
    case 4:
        static string maze4[] = {
            "XXXXXXXXXXXXXXXXXXXXXXXX",
            "X     X        X        \0",
            "X XXXXX    X XXX XXXXXXX",
            "X          X           X",
            "X XXXXXX XXXXX XXX XXXXX",
            "X X      X       X     X",
            "X XXXXX  X       XXXX  X",
            "X        X XXXX  X     X",
            "X XXXXXXXX   X   X  XXXX",
            "X            X   X     X",
            "X XXXXXXXXXX X XXXXXXX X",
            "X X        X X       X X",
            "XXX   XXXX X XXX XXXXX X",
            "X        X X X   X     X",
            "XXXXXXXX X X X XXX  XXXX",
            "X      X X   X X       X",
            "X XXXX X XXXXX XXX XXX X",
            "X    X X X         X   X",
            "XXXX X X X XXXXX   X   X",
            "     X         X   X   X",
            "XXXXXXXXXXXXXXXXXXXXXXXX"
        };
        x = 1; y = 20;
        size = sizeof(maze4) / sizeof(maze4[0]);
        return maze4;

    case 1:
        static string maze1[] = {
            "XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX",
            "X                           X           X        \0",
            "X   XXXXX   XXXXXXXXX   XXXXXXXXX   XXXXX   XXXXX",
            "X           X       X   X                       X",                        
            "XXXXX   XXXXX   XXXXX   X   XXXXXXXXXXXXXXXXX   X",
            "X               X               X       X       X",
            "X   XXXXXXXXX   XXXXX   X   XXXXX   XXXXX   XXXXX",
            "X   X               X   X           X           X",
            "X   X   XXXXX   X   X   XXXXX   XXXXXXXXX   X   X",
            "X           X   X   X           X               X",
            "X   XXXXX   XXXXX   XXXXXXXXX   XXXXX   XXXXXXXXX",
            "X       X           X           X   X           X",
            "XXXXX   XXXXX   XXXXX   X   XXXXX   X   XXXXX   X",
            "X                       X                       X",
            "XXXXX   XXXXXXXXX   XXXXX   XXXXXXXXXXXXXXXXX   X",
            "X                   X                           X",
            "X   XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX",
            "\n\n\n"
        };
        x = 3; y = 17;
        size = sizeof(maze1) / sizeof(maze1[0]);
        return maze1;

    case 3:
        static string maze3[] = {
            "+---+---+---+---+---+---+---+---+---+---+---+---+",
            "|                           |           |        \0",
            "+   +---+   +---+---+   +---+---+   +---+   +---+",
            "|           |       |   |                       |",
            "+---+   +---+   +---+   +   +---+---+---+---+   +",
            "|               |               |       |       |",
            "+   +---+---+   +---+   +   +---+   +---+   +---+",
            "|   |               |   |           |           |",
            "+   +   +---+   +   +   +---+   +---+---+   +   +",
            "|           |   |   |           |               |",
            "+   +---+   +---+   +---+---+   +---+   +---+---+",
            "|       |           |           |   |           |",
            "+---+   +---+   +---+   +   +---+   +   +---+   +",
            "|                       |                       |",
            "+---+   +---+---+   +---+   +---+---+---+---+   +",
            "|                   |                           |",
            "+   +---+---+---+---+---+---+---+---+---+---+---+",
            " \n\n\n"
        };
        x = 3; y = 17;
        size = sizeof(maze3) / sizeof(maze3[0]);
        return maze3;

    case 2:
        static string maze2[] = {
            "XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX",
            "    X           X   X   X   X   X       X   X           X       X   X                       X       X",
            "X   X   XXXXX   XXXXXXXXXXXXX   XXXXX   X   X   XXXXX   XXXXX   X   X   XXXXXXXXXXXXXXXXX   XXXXX   X",
            "X   X       X           X       X           X       X       X   X       X               X       X   X",
            "X   XXXXX   XXXXX   X   X   XXXXX   XXXXX   XXXXX   XXXXX   X   XXXXXXXXX   XXXXX   XXXXX   XXXXX   X",
            "X               X   X   X   X       X                   X               X       X           X       X",
            "X   XXXXXXXXXXXXX   X   XXXXX   XXXXXXXXXXXXX   XXXXX   XXXXXXXXXXXXX   XXXXX   XXXXX   XXXXX   X   X",
            "X   X       X       X   X       X       X       X       X           X           X       X   X   X   X",
            "X   XXXXX   X   XXXXX   XXXXX   X   X   XXXXX   XXXXXXXXXXXXX   XXXXXXXXX  XXXXXX   XXXXX   X   X   X",
            "X       X       X           X       X   X       X       X       X               X               X   X",
            "X   X   XXXXX   XXXXX   X   X   XXXXX   X   XXXXX       X   X   X   XXXXXXXXXX  X   XXXXXXXXXXXXX   X",
            "X   X       X           X   X       X       X               X                X  X       X           X",
            "XXXXXXXXX   X   X   X   X   XXXXX   XXXXX   XXXXX   XXXXX   XXXXX   XXXXXXXXXX  XXXXX   XXXXXXXXXXXXX",
            "X       X       X   X   X   X       X       X       X       X           X       X                   X",
            "X   XXXXX   XXXXX   XXXXX   X   XXXXX   XXXXX   XXXXX   XXXXX   XXXXX   XXXXX   XXXXXXXXXXXXX   X   X",
            "X           X           X   X                   X       X       X   X       X   X           X       X",
            "XXXXXXXXX   XXXXXXXXX   X   XXXXXXXXX   XXXXX   XXXXXXXXX   XXXXX   X   XXXXX   XXXXXXXXX   XXXXX   X",
            "X       X   X       X       X       X       X       X       X           X       X                   X",
            "X   X   X   X   X   X   XXXXX       XXXXX   XXXXXXXXXXXXX   X   XXXXXXXXX   XXXXX   XXXXX   XXXXXXXXX",
            "X   X       X   X                   X       X       X           X           X       X               X",
            "XXXXX   XXXXX   XXXXX   XXXXXXXXX   X   XXXXX   XXXXX   XXXXXXXXX   XXXXXXXXX   XXXXX   XXXXXXXXX   X",
            "X       X       X           X       X       X           X       X           X       X   X           X",
            "X   XXXXX   XXXXX   XXXXXXXXX   X   XXXXXXXXXXXXX   X   X   XXXXX   XXXXXXXXX   XXXXX   X   XXXXXXXXX",
            "X   X           X       X                           X   X   X       X           X       X   X       X",
            "X   X   XXXXXXXXXXXXX   X   XXXXXXXXX   XXXXX   XXXXX   XXXXX   XXXXX   XXXXXXXXXXXXX   XXXXX   X   X",
            "X           X           X       X       X   X       X               X                           X    \0",
            "XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX"
        };
        x = 1; y = 2;
        size = sizeof(maze2) / sizeof(maze2[0]);
        return maze2;

    case 5:
        static string maze5[] = {
            "+---+---+---+---+---+---+---+---+---+---+---+---+---+---+---+---+---+---+---+---+---+---+---+---+---+",
            "    |           |   |   |   |   |       |   |           |       |   |                       |   |   |",
            "+   +   +---+   +---+---+---+   +---+   +   +   +---+   +---+   +   +   +---+---+---+---+   +---+   +",
            "|   |       |           |       |           |       |       |   |       |               |       |   |",
            "+   +---+   +---+   +   +   +---+   +---+   +---+   +---+   +   +---+---+---+   +---+   +---+   +---+",
            "|               |   |   |   |       |                   |               |       |           |       |",
            "+   +---+---+---+   +   +---+   +---+---+---+   +---+   +---+---+---+   +---+   +---+   +---+   +   +",
            "|   |       |       |   |       |       |       |       |           |           |       |   |   |   |",
            "+   +---+   +   +---+   +---+   +   +   +---+   +---+---+---+   +---+---+  +----+   +---+   +   +   +",
            "|       |       |           |       |   |       |       |       |               |               |   |",
            "+   +   +---+   +---+   +   +   +---+   +   +---+       +   +   +   +---+----+  +   +---+---+---+   +",
            "|   |       |           |   |       |       |               |                |  |       |           |",
            "+---+---+   +   +   +   +   +---+   +---+   +---+   +---+   +---+   +---+ ++ +  +---+   +---+---+---+",
            "|       |       |   |   |   |       |       |       |       |           |       |                   |",
            "+   +---+   +---+   +---+   +   +---+   +---+   +---+   +---+   +---+   +---+   +---+---+---+   +   +",
            "|           |           |   |                   |       |       |   |       |   |           |       |",
            "+---+---+   +---+---+   +   +---+---+   +---+   +---+---+   +---+   +   +---+   +---+---+   +---+   +",
            "|       |   |       |       |       |       |       |       |           |       |                   |",
            "+   +   +   +   +   +   +---+       +---+   +---+---+---+   +   +---+---+   +---+   +---+   +---+---+",
            "|   |       |   |                   |       |       |           |           |       |               |",
            "+---+   +---+   +---+   +---+---+   +   +---+   +---+   +---+---+   +---+---+   +---+   +---+---+   +",
            "|       |       |           |       |       |           |       |           |       |   |           |",
            "+   +---+   +---+   +---+---+   +   +---+---+---+   +   +   +---+   +---+---+   +---+   +   +---+---+",
            "|   |           |       |                           |   |   |       |           |       |   |       |",
            "+   +   +---+---+---+   +   +---+---+   +---+   +---+   +---+   +---+   +---+---+---+   +---+   +   +",
            "|           |           |       |       |   |       |               |                           |    \0",
            "+---+---+---+---+---+---+---+---+---+---+---+---+---+---+---+---+---+---+---+---+---+---+---+---+---+"
        };
        x = 1; y = 2;
        size = sizeof(maze5) / sizeof(maze5[0]);
        return maze5;
    }
    
    static string default_maze[] = {
        "+--------------------+",
        "   |     |     |     |",
        "|  |  |  |  |  |  |  |",
        "|  |  |  |  |  |  |  |",
        "|  |  |  |  |  |  |  |",
        "|     |     |     |   Escape",
        "+--------------------+"
    };
    x = 1; y = 2;
    size = sizeof(default_maze) / sizeof(default_maze[0]);

    return default_maze;
}


void printMaze(const string maze[], int size) {
    cout << "\033[2J\033[H"; // To clear the screen and move cursor to top left corner
    for (size_t i = 0; i < size; i++)
        cout << "\033[36;40m" << maze[i] << endl;
}