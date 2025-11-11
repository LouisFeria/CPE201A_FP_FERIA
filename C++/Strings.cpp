#include <iostream>

int main(){
    int pick;
    int num[7] = {0, 1, 2, 3, 4, 5, 6}; 
    std::string Days[7] = {"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"};

    while(pick != -1){
        std::cout << "Enter a number from 0 to 6(input -1 to stop): ";
        std::cin >> pick;
        for(int i = 0; i < 7; i++){
            if(pick == num[i]){
                std::cout << "-----" << Days[i] << std::endl;
                
            }
            else if(pick > 6){
                std::cout << "-----Error!! No such Day" << std::endl;
                break;
            }   
        }
    }
    
    return 0;
}