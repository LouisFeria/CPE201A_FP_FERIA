#include <iostream>
#include <iomanip>
#define Size 40

int main(){
    int responses[Size] = {1, 2, 6, 4, 8, 5, 9, 7, 8, 10, 1, 6, 3, 8, 6, 10,
        3, 8, 2, 7, 6, 5, 7, 6, 8, 6, 7, 5, 6, 6, 5, 6, 7, 5, 6, 4, 8, 6, 8, 10};
    int nums[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int counter[10];
    for(int a = 0; a < 10; a++){
        counter[a] = 0;
    }
    std::cout << "=====Response Summary=====" << std::endl;

    for (int i = 0; i < Size; i++){
        for (int j = 0; j < 10; j++){
            if (responses[i] == nums[j]){
                ++counter[j];
            }
        }
    }

    for (int q = 1; q < 11; q++){
        std::cout << "Response " << std::setw(2) << q << ": " << std::setw(2) << counter[q - 1] << " students" << std::endl;
    }
    std::cout << "===========================";
}