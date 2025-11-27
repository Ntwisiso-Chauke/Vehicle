/*
==================== DONT MAKE ANY CHANGES TO THIS FILE ====================
*/

#ifndef TRUCK_H
#define TRUCK_H
#include "Vehicle.h"

using namespace std;

class Truck:public Vehicle {
    int* numWheels;
public:
    Truck(const string& make, const string& model, int numWheels);
    ~Truck();
    void setNumWheels(int numWheels) ;
    void print() const;
    Truck& operator=(const Truck& otherTruck);
};



#endif //TRUCK_H