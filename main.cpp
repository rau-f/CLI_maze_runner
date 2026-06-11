#include <iostream>
#include "headers/log_in.h"
#include "headers/maze.h"
#include "headers/play.h"
#include "headers/menu.h"

using namespace std;

int main() {
     
    string name;

    if(get_login_option())
        register_player(name);

    fstream& file = sign_in(name);

    do {
        
        int progress;
        file >> progress;
        
        int current_level = main_menu(progress);
        int maze_size = 0, x = 0, y = 0;

        string* maze = get_maze(current_level, x, y, maze_size);
        
        printMaze(maze, maze_size);

        if (!controls(maze, x, y, maze_size))
            continue;

        file.close();
        file.open("players/" + name + ".txt", ios::out);

        if (current_level == progress)
            file << ++progress;
        else
            file << progress;

        file.close();
        file.open("players/" + name + ".txt", ios::in);
        cout << "\033[?25h";
 
    } while (true);
    
    file.close();
    
    return 0;

}