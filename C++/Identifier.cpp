#include <iostream>
#include <cctype>

int main(){
    char input;
    for(int i = 0; i < 100; i++){
        std::cout << "-------------------------Enter a character: ";
        std::cin >> input;
        std::cout << "The Entered Character is: " << std::endl;
        if(isalpha(input)){
            std::cout << "\033[1m-an Alphabet\033[0m\n";
        }
        if(isupper(input)){
            std::cout << "\033[1m-an Uppercase\033[0m\n";
        }
        if(islower(input)){
            std::cout << "\033[1m-a Lowercase\033[0m\n";
        }
        if(isalnum(input)){
            std::cout << "\033[1m-an Alphanumeric\033[0m\n";
        }
        if(isdigit(input)){
            std::cout << "\033[1m-a Digit\033[0m\n";
        }
        if(isblank(input)){
            std::cout << "\033[1m-a Blank space\033[0m\n";
        }
        if(isspace(input)){
            std::cout << "\033[1m-a White-space\033[0m\n";
        }
        if(iscntrl(input)){
            std::cout << "\033[1m-a Control code\033[0m\n";
        }
        if(isprint(input)){
            std::cout << "\033[1m-is Printable\033[0m\n";
        }
        if(isxdigit(input)){
            std::cout << "\033[1m-a Hexagonal digit\033[0m\n";
        }
        if(ispunct(input)){
            std::cout << "\033[1m-a Punctuation mark\033[0m\n";
        }
    }
    return 0;
}