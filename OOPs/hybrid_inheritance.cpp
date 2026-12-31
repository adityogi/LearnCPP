/*
In hybrid inheritence when two or more types of inheritance are combined
in one program. For example, a class might use multiple inheritance and
also be part of a multilevel inheritance chain
*/

#include <iostream>
using namespace std;

class Vehicle {
public:
    Vehicle() {
        cout << "This is a Vehicle" << endl;
    }
};

class Fare {
public:
    Fare() {
        cout << "Fare of Vehicle" << endl;
    }
};

class MotorVehicle : public Vehicle {
public:
    MotorVehicle() {
        cout << "This is a Motor Vehicle" << endl;
    }
};

class Bus : public MotorVehicle, public Fare {
public:
    Bus() {
        cout << "This is a Bus with Fare" << endl;
    }
};

int main() {
    Bus obj;
    return 0;
}