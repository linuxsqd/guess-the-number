#include <iostream>
using namespace std;

int main() {
	
	srand(time(NULL));
	int randomValue = 0 + rand() % 10; 
	int userValue; 
	bool game = false;

	do {
		cout << "Guess a number between 0 and 9: ";
		cin >> userValue;
		if (userValue != randomValue) {
			cout << "Wrong! Try again." << endl;
		} else {
			game = true;
		}
	
	} while (!game);
	cout << "Congratulations! You guessed the correct number: " << randomValue << endl;

	return 0;
}