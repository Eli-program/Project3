#include <iostream>
#include <cmath>

using namespace std;

int main() {
	double Rate = 4.25; // interest rate
	double Principal = 1000; // initial amount of money
	double T = 12; // how many times the interest is compounded per year

	double A; // final amount of money

	cout << "If you deposit $" << Principal << " at an interest rate of " << Rate << "%, compounded " << T << " times per year, you will have: " << endl;

	cout << Rate << "% interest rate" << endl;
	A = Principal * pow((1 + (Rate / 100) / T), T);
	cout << "initial amount: " << Principal << endl;
	double interest = Rate / 100 * Principal;
	cout << "interest: " << interest << endl;
	cout << "Final amount: $" << A << endl;

}