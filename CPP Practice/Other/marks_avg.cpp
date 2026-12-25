#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    string name;
    float average;
    float m1, m2, m3;
    cout << "Please enter your name: ";
    cin >> name;
    cout << "Enter marks for subject 1: ";
    cin >> m1;
    cout << "Enter marks for subject 2: ";
    cin >> m2;
    cout << "Enter marks for subject 3: ";
    cin >> m3;
    average = (m1 + m2 + m3)/3.0;
    cout << "The average of the marks is: ";
    cout << fixed << setprecision(2) << average << "\n";
}