#include <iostream>
#include <string>
#include "parkingLot.hpp"
#include "parkingspot.hpp"
#include "vehicle.hpp"
using namespace std;

ParkingLot::ParkingLot(int numCompact, int numRegular, int numLarge) {
    this->capacity = numCompact + numRegular + numLarge;
    this->avaialableSpots = capacity;

    // creating the compact parking spots
    for(int i = 0; i < numCompact; i++) {
        ParkingSpot* spot = new ParkingSpot(i, true, nullptr, "C" + to_string(i), SpotType::COMPACT);
        this->parkingSpots.push_back(spot);
    }

    // creating the regular parking spots
    for(int i = 0; i < numRegular; i++){
        ParkingSpot* spot = new ParkingSpot(i, true, nullptr, "R" + to_string(i), SpotType::REGULAR);
        this->parkingSpots.push_back(spot);
    }

    // creating the large parking spots
    for(int i = 0; i < numLarge; i++){
        ParkingSpot* spot = new ParkingSpot(i, true, nullptr, "L" + to_string(i), SpotType::LARGE);
        this->parkingSpots.push_back(spot);
    }
}

ParkingLot::~ParkingLot(){
    for(ParkingSpot* spot : this->parkingSpots) {
        delete spot;
    }
}


int ParkingLot::getCapacity() const {
    return this->capacity;
}

int ParkingLot::getAvailableSpots() const {
    return this->avaialableSpots;
}

bool ParkingLot::isSpotAvailable(string spotNumber) {
    for(ParkingSpot* spot : this->parkingSpots) {
        if(spot->getSpotNumber() == spotNumber) {
            return spot->isSpotAvailable();
        }
    }
    return false;
}

ParkingSpot* ParkingLot::findAvailableSpot(Vehicle* vehicle) {
    for(ParkingSpot* spot : this->parkingSpots) {
        if(spot->isSpotAvailable() && spot->canFitVehicle(vehicle)) return spot;
    }
    return nullptr;
}

bool ParkingLot::parkVehicle(Vehicle* vehicle, string spotNumber) {
    ParkingSpot* spot = findAvailableSpot(vehicle);
    if(spot){
        spot->parkVehicle(vehicle);
        this->occupiedSpots[spotNumber] = spot;
        this->avaialableSpots -= 1;
        return true;
    }
    return false;
}

bool ParkingLot::removeVehicle(string spotNumber) {
    if(this->occupiedSpots.find(spotNumber) == this->occupiedSpots.end()) return false;
    ParkingSpot* spot = this->occupiedSpots[spotNumber];
    Vehicle* vehicle = spot->removeVehicle();
    this->occupiedSpots.erase(spotNumber);
    this->avaialableSpots += 1;
    return true;
}

void ParkingLot::displayInfo() const {
    for(ParkingSpot* spot : this->parkingSpots) {
        spot->displayInfo();
    }
}


