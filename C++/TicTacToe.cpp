#include <iostream>

int main(){
    const int size = 3;
    char tictac[size][size] = {
        {'1', '2', '3'},
        {'4', '5', '6'},
        {'7', '8', '9'}
    };
    char x = 'X', o = 'O';
    int Q;
    //Intro to  the game
    std::cout << "\033[1m==========TIC-TAC TOE==========\033[0m" << std::endl;
    std::cout << "Instructions: Enter a number (1-9) where you want to place your attack\n";
    std::cout << "Game ends as usual if a player connects 3 X/O on the board or if its a draw\n";
    std::cout << "X plays first then the O\n";
    //Print Board
    for(int i = 0; i < 25; i++){
        std::cout << "-";
    }
    std::cout << std::endl;
    for(int j = 0; j < size; j++){
        std::cout << "|   ";
        for(int k = 0; k < size; k++){
            std::cout << tictac[j][k] << "\t|   ";
        }
        std::cout << std::endl;
        for(int l = 0; l < 25; l++){
            std::cout << "-";
        }
        std::cout << std::endl;
    }
    //Actual game
    for(int i = 0; i < size; i++){
        for(int j = 0; j < size; j++){
            tictac[i][j] = ' ';
        }
    }
    for(int a = 0; a < 9; a ++){
        std::cout << "Enter a number(1 to 9): ";
        std::cin >> Q;
        if(Q < 1 || Q > 9){
            std::cout << "Invalid number!!" << std::endl;
            a--;
        }
        if(Q == 1 || Q == 2 || Q == 3 || Q == 4 || Q == 5 || Q == 6 || Q == 7 || Q == 8 || Q == 9){
            for(int i = 0; i < 25; i++){
            std::cout << "-";
            }
            std::cout << std::endl;
            for(int j = 0; j < size; j++){
                std::cout << "|   ";
                for(int k = 0; k < size; k++){
                    std::cout << tictac[j][k] << "\t|   ";
                }
                std::cout << std::endl;
                for(int l = 0; l < 25; l++){
                    std::cout << "-";
                }
                std::cout << std::endl;
            }
        }
    }
    return 0;
}