#include <iostream>
#include <cmath>

using namespace std;

int main() {
	double mathProblem = rand() % 100 + 1; // Random number between 1 and 100
	double userAnswer;
	while (userAnswer != mathProblem + mathProblem) {
		askQuestion(mathProblem, userAnswer);
	}
	cout << "Answer this correctly to continue" << endl;
	cout << "What is " << mathProblem << " + " << mathProblem << " ?" << endl;
	cin >> userAnswer;
}