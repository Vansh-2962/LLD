#include<iostream>
#include<string>
#include "parkingspot.hpp"
#include "vehicle.hpp"

ParkingSpot::ParkingSpot(int id, bool isAvailable, Vehicle* vehicle, string spotNumber, SpotType type){
    this->id = id;
    this->isAvailable = isAvailable;
    this->vehicle = vehicle;
    this->spotNumber = spotNumber;
    this->type = type;
}

int ParkingSpot::getSpotId() const {
    return this->id;
}

SpotType ParkingSpot::getSpotType() const {
    return this->type;
}

bool ParkingSpot::isSpotAvailable() const {
    return this->isAvailable;
}

Vehicle* ParkingSpot::getVehicle() const {
    return this->vehicle;
}

string ParkingSpot::getSpotNumber() const {
    return this->spotNumber;
}

void ParkingSpot::displayInfo() const {
    cout << "Parking Spot Info : " << endl;
    cout << "ID -> " << this->id << endl;
    cout << "TYPE -> " << this->type << endl;
    cout << "AVAILABLE -> " << this->isAvailable << endl;
    cout << "SPOT NUMBER -> " << this->spotNumber << endl;
}

bool ParkingSpot::canFitVehicle(Vehicle* vehicle){
    if(!vehicle) return false;

    VehicleType vehicleType = vehicle->getType();

    switch(this->type){
        case MOTORCYCLE:
            return true; // can be parked in any spot.
        case CAR:
            return vehicleType != SpotType::COMPACT;
        case TRUCK:
            return SpotType::LARGE;
        case BUS:
            return SpotType::LARGE;
    }
    return false;
}


Vehicle* ParkingSpot::parkVehicle(Vehicle* vehicle){
    if(!vehicle || !canFitVehicle(vehicle)) return nullptr;

    this->isAvailable = false;
    this->vehicle = vehicle;
    return vehicle;
}

Vehicle* ParkingSpot::removeVehicle(){
    if(!this->vehicle) return nullptr;

    Vehicle* vehicle = this->vehicle;
    this->isAvailable = true;
    this->vehicle = nullptr;
    return vehicle;
}


