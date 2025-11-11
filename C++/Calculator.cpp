#include <iostream>
#include <iomanip>
// Arithmetic Operations
int addition(int num1, int num2){
    int add = num1 + num2;
    return add;
}
int subtraction(int num1, int num2){
    int subtract = num1 - num2;
    return subtract;
}
int division(int num1, int num2){
    int divide = num1 / num2;
    return divide;
}
int multiplication(int num1, int num2){
    int multiply = num1 * num2;
    return multiply;
}
// Conversion of Fahrenheit to Celsius and vice versa
float convertFtoC(float fahrenheit){
    float FtoC = (5.0 / 9.0) * (fahrenheit - 32);
    return FtoC;
}
float convertCtoF(float celsius){
    float CtoF = (celsius * 5.0 / 9.0) + 32;
    return CtoF;
}
// Conversion of Dollars into Pesos and vice versa
float convertDtoP(float dollar){
    float exRates = 58.12; // Current exchange rate of Dollars to Pesos
    float DtoP = dollar * exRates;
    return DtoP;
}
float converPtoD(float pesos){
    float exRates = 58.12; 
    float PtoD = pesos / exRates;
    return PtoD;
}
int main(){
    int pick;
    std::cout << "==========\033[1mCALCULATOR\033[0m==========" << std::endl;
    while (pick != -1){
        std::cout << "(1) Arithemtic Calculations\n(2) Temperature Conversions" << std::endl;
        std::cout << "(3) Money Conversions" << std::endl;
        std::cout << "Input a number(input -1 to stop): ";
        std::cin >> pick;
        if(pick == 1){
            char choice1;
            int num1, num2, result1;
            std::cout << std::endl;
            std::cout << "(a) Addition\n(b) Subtraction" << std::endl;
            std::cout << "(c) Multiplication\n(d) Division" << std::endl;
            std::cout << "Input a function: ";
            std::cin >> choice1;
            std::cout << std::endl;
            if(choice1 == 'a'){
                std::cout << "Please input two(2) integers" << std::endl;
                std::cout << "1st number: ";
                std::cin >> num1;
                std::cout << "2nd Number: ";
                std::cin >> num2;
                result1 = addition(num1, num2);
                std::cout << "The sum of the inputted number is \033[1m" << result1 << "\033[0m\n" << std::endl;
            }
            else if(choice1 == 'b'){
                std::cout << "Please input two(2) integers" << std::endl;
                std::cout << "Number 1: ";
                std::cin >> num1;
                std::cout << "Number 2: ";
                std::cin >> num2;
                result1 = subtraction(num1, num2);
                std::cout << "The difference of the inputted number is \033[1m" << result1 << "\033[0m\n" << std::endl;
            }
            else if(choice1 == 'c'){
                std::cout << "Please input two(2) integers" << std::endl;
                std::cout << "Number 1: ";
                std::cin >> num1;
                std::cout << "Number 2: ";
                std::cin >> num2;
                result1 = multiplication(num1, num2);
                std::cout << "The product of the inputted number is \033[1m" << result1 << "\033[0m\n" << std::endl;
            }
            else if(choice1 == 'd'){
                std::cout << "Please input two(2) integers" << std::endl;
                std::cout << "Number 1: ";
                std::cin >> num1;
                std::cout << "Number 2: ";
                std::cin >> num2;
                result1 = division(num1, num2);
                std::cout << "The quotient of the inputted number is \033[1m" << result1 << "\033[0m\n" << std::endl;
            }
        }
        if(pick == 2){
            char choice2;
            float fahrenheit, celsius, result2;
            std::cout << std::endl << std::fixed << std::setprecision(2);
            std::cout << "(a) Fahrenheit to Celsius\n(b) Celsius to Fahrenheit" << std::endl;
            std::cout << "Input a function: ";
            std::cin >> choice2;
            std::cout << std::endl;
            if(choice2 == 'a'){
                std::cout << "Input a temperature(number only): ";
                std::cin >> fahrenheit;
                result2 = convertFtoC(fahrenheit);
                std::cout << "The " << fahrenheit << " deg. fahrenheit to deg. celsius is \033[1m" << result2 << "\033[0m\n" << std::endl;
            }
            else if(choice2 == 'b'){
                std::cout << "Input a temperature(number only): ";
                std::cin >> celsius;
                result2 = convertCtoF(celsius);
                std::cout << "The " << celsius << " deg. celsius to deg. fahrenheit is \033[1m" << result2 << "\033[0m\n" << std::endl;
            }
        }
        if(pick == 3){
            char choice3;
            float dollar, pesos, result3;
            std::cout << std::endl;
            std::cout << "(a) US Dollar to PHP Pesos\n(b) PHP Pesos to US Dollar" << std::endl;
            std::cout << "Input a function: ";
            std::cin >> choice3;
            std::cout << std::endl;
            if(choice3 == 'a'){
                std::cout << "Input a Dollar to convert: ";
                std::cin >> dollar;
                result3 = convertDtoP(dollar);
                std::cout << dollar << " US Dollar to PHP Pesos is \033[1m" << result3 << "\033[0m\n" << std::endl;
            }
            if(choice3 == 'b'){
                std::cout << "Input a Peso to convert: ";
                std::cin >> pesos;
                result3 = converPtoD(pesos);
                std::cout << pesos << " PHP Pesos to US Dollar is \033[1m" << result3 << "\033[0m\n" << std::endl;
            }
        }
    }
    return 0;
}