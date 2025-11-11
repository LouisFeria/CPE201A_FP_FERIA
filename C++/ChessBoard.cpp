#include <iostream>
#include <windows.h>    

int main(){
    char board[8][8];
    char BLRank[8] = {'R', 'N', 'B', 'Q', 'K', 'B', 'N', 'R'};
    char WHRank[8] = {'R', 'N', 'B', 'Q', 'K', 'B', 'N', 'R'};

    for(int a = 0; a < 8; a++){
        for(int b = 0; b < 8; b++){
            board[a][b] = ' ';
        }
    }
    for(int c = 0; c < 8; c++){
        board[0][c] = BLRank[c];
        board[1][c] = 'P';
    }
    for(int d = 0; d < 8; d++){
        board[6][d] = 'P';
        board[7][d] = WHRank[d];
    }
    for(int e = 0; e < 8; e++){
        for(int f = 0; f < 8; f++){
            std::cout << board[e][f] << " ";
        }
    std::cout << std::endl;
    }

    return 0;
}