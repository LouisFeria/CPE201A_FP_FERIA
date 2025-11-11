#include <iostream>

int perimComp();
void greetings();
void results(int);

int main(){
    int result;
    result = perimComp();
    results(result);
    return 0;
}

int perimComp(){
    int length, width;
    greetings();
    std::cout << "Input the Length: ";
    std::cin >> length;
    std::cout << "Input the Width: ";
    std::cin >> width;

    return 2 * (length + width);
}
void greetings(){
    std::cout << "The computation of rectangle's perimeter" << std::endl;
}
void results(int perimeter){
    std::cout << "The Perimeter is: " << perimeter;
}