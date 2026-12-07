// vehicle.cpp
// D. Singletary
// N. Retherford
// 11/5/24
// simulates a vehicle with multiple inheritance and a friend function

#include <iostream>
using namespace std;

// Base class 1: Engine
class Engine {
protected:
    int horsepower;

public:
    Engine(int hp) : horsepower(hp) {}
};

// Base class 2: Body
class Body {
protected:
    string body_type;

public:
    Body(string type) : body_type(type) {}
};

// Derived class that should inherit from Engine and Body
class Vehicle
// *** add your code here to inherit from Engine and Body
: public Engine, public Body
{
private:
    string model;

public:
    // Constructor that initializes Engine, Body, and model
    Vehicle(int hp, string type, string mdl)
    // *** add your code here to call the constructors of Engine and Body
    : Engine(hp), Body(type)
    {
        model = mdl;
    }

    // Friend function declaration to access private and protected members
    // *** add your code here to declare a friend function
    friend void displayVehicleDetails(const Vehicle& vehicle);
};

// Friend function definition
// *** add your code here to define a friend function named displayVehicleDetails
// This function should take a const reference to a Vehicle object and display
// the model, horsepower, and body type.
void displayVehicleDetails(const Vehicle& vehicle) {
    cout << "Vehicle Model: " << vehicle.model << endl;
    cout << "Engine Horsepower: " << vehicle.horsepower << endl;
    cout << "Body Type: " << vehicle.body_type << endl;
}

int main() {
    // Create an object of the Vehicle class
    Vehicle car(150, "Sedan", "Toyota Camry");

    // Use the friend function to display vehicle details
    // *** add your code here to call the friend function with the 'car' object
    displayVehicleDetails(car);

    return 0;
}
