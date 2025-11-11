#include <iostream>

int main(){
    int scores[10] = {91,81,71,94,84,89,74,75,96,87};
    std::cout << std::endl;
	std::cout << "Original Values:           ";
	for (int i = 0; i < 10; i++){
		std::cout << scores[i] << " ";
	}

    int temp, n = 10;
	for (int i = 0; i < n - 1; i++){
		for (int j = 0; j < n - i -1; j++){
			if (scores[j] > scores[j + 1]){
				temp = scores[j];
				scores[j] = scores[j + 1];
				scores[j + 1] = temp;
			}
		}
	}
	std::cout << std::endl;
	std::cout << "Scores in ascending order: ";
	for (int i = 0; i < n; i++){
		std::cout << scores[i] << " ";
	}
    std::cout << std::endl;
	std::cout << std::endl;
    return 0;
}