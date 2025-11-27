/*
==================== DONT MAKE ANY CHANGES TO THIS FILE ====================
*/
#ifndef VEHICLE_H
#define VEHICLE_H

#include <string>

using namespace std;

class Vehicle {
    string make;
    string model;
public:
    Vehicle(const string& make, const string& model);
    virtual ~Vehicle();
    Vehicle& operator=(const Vehicle& otherVehicle);
    virtual void print() const;
};



#endif //VEHICLE_H