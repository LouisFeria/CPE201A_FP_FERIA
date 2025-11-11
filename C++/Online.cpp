#include <iostream>
#include <cstring>
#include <cctype>

int main(){
    char ch = 'A';
    std::cout << "Before: " << ch << "\n";
    ch = tolower(ch);
    std::cout << "After: " << ch << std::endl;

    char ch1;
    for(int i = 0; i < 3; i++){
        std::cout << "Enter a letter: ";
        std::cin >> ch1;
        if(isalpha(ch1) && isupper(ch1)){
            std::cout << ch1 << " is an alphabet and uppercase\n";
        }
        else{
            std::cout << ch1 << " is not an alphabet and uppercase\n";
        }
    }
    return 0;
}