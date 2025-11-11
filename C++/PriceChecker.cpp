#include <iostream>
#include <iomanip>  
#include <cmath>

int main(){
    int grams;
    float cost, extraC, extra, totalC;

    std::cout << "DELIVERY PRICE CHECKER" << std::endl;
    std::cout << "-=Post Office Price List=-" << std::endl;
    std::cout << "300g = P5.00\nextra 100g = +P2.00\nThe maximum weight for delivery is 1000g" << std::endl;
    std::cout << "Please input the weight of your parcel(in grams): ";
    std::cin >> grams;

    if (grams == 0){
        std::cout << "INVALID DELIVERY";
    }
    else if (grams <= 300){
        cost = 5;
        std::cout << std::fixed << std::setprecision(2) << "The cost of delivery for this item is P" << cost;
    }
    else if (grams > 1000){
        std::cout << "THE WEIGHT LIMIT IS EXCEEDED";
    }
    else if (grams > 301){
        extra = grams - 300;
        extra = extra / 100;
        extraC = std::ceil(extra) * 2;
        totalC = extraC + 5;
        std::cout << std::fixed << std::setprecision(2) << "The cost of delivery for this item is P" << totalC;
    }
    return 0;
}