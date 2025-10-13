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
	cout << Principal << endl;
	double interest = Rate * T * (Principal / 100);
	cout << "interest "<< interest << endl;
	cout << "$" << A << endl;

}