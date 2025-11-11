#include <iostream>

int main(){
    const int size = 10;
    int MT[size][size];
    //Sets the table to 0
    for(int i = 0; i < size; i++){
        for(int j = 0; j < size; j++){
            MT[i][j] = 0;
        }
    }
    //Setting Row 1
    for(int a = 0; a < size; a++){
        MT[0][a] = a + 1;
    }
    //Setting Column 1
    for(int b = 0; b < size; b++){
        MT[b][0] = b + 1;
    }
    //Multiplying Row 1 to Column 1
    for(int c = 0; c < size; c++){
        for(int d = 0; d < size; d++){
            MT[c][d] = MT[0][d] * MT[c][0];
        }
    }
    //Printing
    for(int d = 0; d < 81; d++){
        std::cout << "-";
    }
    std::cout << std::endl;
    for(int k = 0; k < size; k++){
        std::cout << "|   ";
        for(int l = 0; l < size; l++){
            std::cout << MT[k][l] << "\t|   ";
        }
        std::cout << std::endl;
        for(int d = 0; d < 81; d++){
        std::cout << "-";
    }
        std::cout << std::endl;
    }
    return 0;
}