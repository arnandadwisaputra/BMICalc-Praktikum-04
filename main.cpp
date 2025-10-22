#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main() {
	cout << "BMI Calculator\n";
	cout << setfill('-') << setw(25) << " \n";

	cout << "Weight (kg): ";
	double weight;
	cin >> weight;

	cout << "Height(m):";
	double height;
	cin >> height;

	double bmi = weight / pow(height, 2);
	cout << fixed << setprecision(2);
	cout << "Result:\n";
	cout << "-   BMI: " << bmi << endl;

	if (bmi < 18) {
		cout << "-   You are \'underweight\'";
	}
	else if (bmi >= 18.5 && bmi <= 22.99) {
		cout << "-   You are \'normal\'";
	}
	else if (bmi >= 23 && bmi <= 24.99) {
		cout << "-   You are \'overweight\'";
	}
	else {
		cout << "-   You are \'obesity\'";
	}
	
	return 0;
}