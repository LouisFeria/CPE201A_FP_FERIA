#include <iostream>
#include <iomanip>

float convertFtoC(float fahrenheit);
float convertCtoF(float celsius);
int main()
{
    const int Fsize = 180, Csize = 100;
    float fahrenheit[Fsize], celsius[Csize], convertedF[Fsize], convertedC[Csize];
    std::cout << "===================Temperature Conversion Chart=====================" << std::endl;
    std::cout << std::left << std::setw(15) << "Fahrenheit" << std::setw(15) << "Celsius"
              << " | " << std::setw(15) << "Celsius" << std::setw(15) << "Fahrenheit" << std::endl;
    std::cout << std::string(68, '-') << std::endl; // Prints a divider
    for (int i = 0; i < Fsize; i++)
    { // Calculate Fahrenheit to Celsius(Initialization)
        fahrenheit[i] = 32 + i;
        convertedF[i] = convertFtoC(fahrenheit[i]);
    }
    for (int j = 0; j < Csize; j++)
    { // Calculate Celsius to Fahrenheit(Initialization)
        convertedC[j] = convertCtoF(celsius[j] = j);
    }
    std::cout << std::fixed << std::setprecision(2);
    for (int k = 0; k < Csize; k++)
    { // Prints all values(only loops 100 times)
        std::cout << std::setw(15) << fahrenheit[k] << std::setw(15) << convertedF[k]
                  << " | " << std::setw(15) << celsius[k] << std::setw(15) << convertedC[k] << std::endl;
    }
    for (int l = 100; l < Fsize; l++)
    { // To print the remaining values of the fahrenheit
        std::cout << std::setw(15) << fahrenheit[l] << std::setw(15) << convertedF[l]
                  << " | " << std::endl;
    }
    std::cout << std::string(68, '-') << std::endl; // Another divider
    return 0;
}
float convertFtoC(float fahrenheit)
{
    float FtoC = (5.0 / 9.0) * (fahrenheit - 32);
    return FtoC;
}
float convertCtoF(float celsius)
{
    float CtoF = (celsius * 9.0 / 5.0) + 32;
    return CtoF;
}