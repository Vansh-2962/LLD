#include "vehicle.hpp"
#include <iostream>

Vehicle::Vehicle(string licenceNo, VehicleType type, string color){
    this->licenceNo = licenceNo;
    this->type = type;
    this->color = color;
};


string Vehicle::getLicenceNo() const {
    return this->licenceNo;
}

VehicleType Vehicle::getType() const {
    return this->type;
} 

string Vehicle::getColor() const {
    return this->color;
}

void Vehicle::displayInfo() const {
    cout << "Vehicle Info : " << endl;
    cout << "LICENCE NO -> " << this->licenceNo << endl;
    cout << "TYPE -> " << this->type << endl;
    cout << "COLOR -> " << this->color << endl;
}