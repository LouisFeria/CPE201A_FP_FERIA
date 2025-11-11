#include <iostream>
#include <string>
// Structure (Rectangle)
struct rectangle{
	int length;
	int width;
};
// Function (Area)
int compute1(int side1, int side2){
	rectangle Area;
	Area.length = side1;
	Area.width = side2;
	int area = 0;
	area = side1 * side2;
	
	return area;
}
// Function (Perimeter)
int compute2(int corner1, int corner2){
	rectangle Perimeter;
	Perimeter.length = corner1;	
	Perimeter.width = corner2;
	int perimeter = 0;
	perimeter = 2 * (corner1 + corner2);
	
	return perimeter;
}
// Main
int main(){
	int l, w;
	std::cout << "==========Rectangle Calculator==========" << std::endl;
	std::cout << "Enter the length of the rectangle: ";
	std::cin >> l;
	std::cout << "Enter the width of the rectangle: ";
	std::cin >> w;
	
	int Result1 = compute1(l, w);
	int Result2 = compute2(l, w);
	
	std::cout << std::endl;
	std::cout << "Area of the rectangle: " << Result1 << std::endl;
	std::cout << "Perimeter of the rectangle: " << Result2 << std::endl;
	std::cout << "========================================";
	
	return 0;
}
