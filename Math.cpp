#include <iostream>
#include <cmath>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    srand(time(0)); // Seed the random number generator

    int mathProblem = rand() % 100;
    int mathProblem2 = rand() % 100;
    int userAnswer;
    cout << "Answer this correctly to continue" << endl;
    cout << "What is " << mathProblem << " + " << mathProblem2 << " ?" << endl;
    cin >> userAnswer;
    if (userAnswer != mathProblem + mathProblem2) {
        cout << "Answer this correctly to continue" << endl;
        cout << "What is " << mathProblem << " + " << mathProblem2 << " ?" << endl;
        cin >> userAnswer;

        if (userAnswer != mathProblem + mathProblem2) {
            cout << "You have failed to answer the question correctly twice. Exiting program." << endl;
            return 0;
        }
    }
}