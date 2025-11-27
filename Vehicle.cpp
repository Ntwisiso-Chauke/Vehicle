/*
==================== DONT MAKE ANY CHANGES TO THIS FILE ====================
*/
#include "Vehicle.h"
#include <iostream>

using namespace std;

Vehicle::Vehicle(const string& make, const string& model) : make(make),model(model) {
}

Vehicle::~Vehicle() {
}

void Vehicle::print() const {
    cout << "Make: " << make << endl;
    cout << "Model: " << model << endl;
}

Vehicle & Vehicle::operator=(const Vehicle &otherVehicle) {
    if (this==&otherVehicle) return *this;
    make = otherVehicle.make;
    model = otherVehicle.model;
    return *this;
}