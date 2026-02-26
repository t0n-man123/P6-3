#include <iostream>
#include <cmath>
using namespace std;
// Atherton Bunner; float along to failure
int main() {
	// variables
	double input = 0;
	double placeholder = 0;
	double squares = 0;
	double average = 0;
	double deviation = 0;
	int counter = 0;
	bool check = false;
	// looooooooooooooooooooooooooop
	cout << "Enter numbers (or press Q to quit) ";
	while (!check) {
		cin >> input;
		if (cin.fail()) { // press q to give up
			check = true;
		}
		else { // actual numbers?
			counter++;
			placeholder = placeholder + input;
			squares = squares + pow(input, 2);
		}
	}
	if (counter == 0) { // coward move
		cout << "No data to process!";
	}
	else { // whats 9 + 10?
		average = placeholder / counter;
		double sumsq2 = placeholder * placeholder;
		sumsq2 /= counter;

		deviation = sqrt((squares - sumsq2) / (counter - 1));
		cout << "n = " << counter << ", average = " << average << ", standard deviation = " << deviation;
	}


	return 0;
}