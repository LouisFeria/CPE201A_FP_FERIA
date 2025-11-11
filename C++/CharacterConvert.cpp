#include <iostream>
#include <cctype>
#include <cstring>

int main(){
    char input;
    //islower function
    std::cout << "\033[1mAccording to islower: \033[0m" << std::endl;
    for(int i = 0; i < 4; i++){
        std::cout << "Enter a character: ";
        std::cin >> input;
        if(islower(input) && isalpha(input)){
            std::cout << input << " is a lowercase letter\n";
        }
        else{
            std::cout << input << " is not a lowercase letter\n";
        }
        std::cout << std::endl;
    }
    //isupper function
    std::cout << "\033[1mAccording to isupper: \033[0m" << std::endl;
    for(int j = 0; j < 4; j++){
        std::cout << "Enter a character: ";
        std::cin >> input;
        if(isupper(input) && isalpha(input)){
            std::cout << input << " is an uppercase letter\n";
        }
        else{
            std::cout << input << " is not an uppercase letter\n";
        }
        std::cout << std::endl;
    }
    //conversion(lower to upper)
    std::cout << "\033[1mAccording to conversion of characters: \033[0m" << std::endl;
    for(int k = 0; k < 3; k++){
        std::cout << "Enter a character: ";
        std::cin >> input;
        std::cout << input;
        input = toupper(input);
        std::cout << " converted to uppercase " << input << std::endl << std::endl;
    }
    //convrsion(upper to lower)
    std::cout << "Enter a character: ";
    std::cin >> input;
    std::cout << input;
    input = tolower(input);
    std::cout << " converted to lowercase " << input << std::endl;

    return 0;
}