#include <iostream>
#include <string>

int main(){
    std::string input[4];
    int convert[4];
    int sum = 0;
    
    std::cout << "========String No. to Integers========" << std::endl;
    for(int i = 0; i < 4; i++){
        std::cout << "Enter a number: ";
        std::cin >> input[i];
    }
    for(int j = 0; j < 4; j++){
        convert[j] = std::stoi(input[j]);
    }
    for(int k = 0; k < 4; k++){
        sum += convert[k];
    }
    std::cout << "The sum of the numbers inputted is " << sum << std::endl;
    std::cout << "=======================================";
    return 0;
}