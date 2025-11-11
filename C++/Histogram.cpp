#include <iostream>

int main(){
    int nums[10] = {19, 3, 15, 7, 11, 9, 13, 5, 17, 1};
    std::cout << std::endl;
    std::cout << "Element\t Values\t Histograms\n";

    for (int i = 0; i < 10; i++){
        std::cout << i << "\t " << nums[i] << "\t ";
        for (int j = 0; j < nums[i]; j++){
            std::cout << "*";
        }
        std::cout << std::endl;
    }
    std::cout << std::endl;
}