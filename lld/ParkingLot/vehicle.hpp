#ifndef VEHICLE_HPP
#define VEHICLE_HPP
#include <string>
using namespace std;

enum VehicleType {
    CAR,
    MOTORCYCLE,
    TRUCK,
    BUS
};

class Vehicle {
    private:
        string licenceNo;
        VehicleType type;
        string color;
    
    public:
        Vehicle(string licenceNo, VehicleType type, string color);
        string getLicenceNo() const;
        VehicleType getType() const;
        string getColor() const;
        void displayInfo() const;
};

#endif