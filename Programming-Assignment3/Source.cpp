//Miguel Bautista
//CISP 1010 W01
//Programming assignment 3
//15 October 2025
//Description: This program outputs a menu: option 1 lets the user enter items with a price greater than zero, option 2 quits the program and outputs the total number of items entered by the user, the total price of the items, and the average price of the items.
#include <iostream>
#include <iomanip>

using namespace std;

int main() {
	//Variables
	int choice;
	double price, counter = 0, total = 0;
	bool quit = false;

	do {
		//Menu
		cout << "1.Enter another item" << endl;
		cout << "2.Quit" << endl;
		cout << "Enter your choice: ";
		cin >> choice;

		switch (choice) {
			case 1:
				do {
					cout << "Enter the amout for the item: ";
					cin >> price;

					if (price <= 0) {
						std::cout << "Invalid amount. Must be greater than 0" << endl;
					}
				} while (price <= 0);

				counter++;
				total += price;
				break;
			case 2:
				quit = true;
				break;
			default:
				cout << "Enter 1 or 2" << endl;
				break;
		}
	} while(!quit);
	//Outputs
	cout << "You purchased " << counter << " items" << endl;
	cout << "The total for this purchase is $" << fixed << setprecision(2) << total << " before tax" << endl;
	cout << "The average amount per item for this purchase was $" << fixed << setprecision(2) << (total / counter) << endl;

	return 0;
}