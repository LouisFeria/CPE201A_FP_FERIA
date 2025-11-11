#include <iostream>

int main(){
    const int size = 10;
    int scores[size] = {95, 85, 78, 88, 92, 80, 75, 89, 91};
    //printing of the array
    std::cout << "Array: ";
    for(int i = 0; i < size; i++){
        std::cout << scores[i] << " ";
    }
    std::cout << std::endl;
    //address
    for(int j = 0; j < size; j++){
        std::cout << "Address of Element " << j << ": " << &scores[j] << std::endl;
    }
    //store address/pointer
    int *scorePtr;
    scorePtr = &scores[0];
    std::cout << "Address of the first element: " << *scorePtr << std::endl;
    std::cout << "Deferenced Pointer: " << scorePtr << std::endl;
    //size
    int byte = sizeof(scores);
    std::cout << "The size of the Array: " << byte;

    return 0;
}