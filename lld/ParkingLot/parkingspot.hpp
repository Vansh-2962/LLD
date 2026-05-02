#ifndef PARKING_SPOT
#define PARKING_SPOT
#include <string>
#include <vector>
#include "vehicle.hpp"

enum SpotType {
    COMPACT,
    REGULAR,
    LARGE
};


class ParkingSpot  {
    private:
        int id;
        bool isAvailable;
        SpotType type;
        Vehicle* vehicle;
        string spotNumber;


    public:
        ParkingSpot(int id, bool isAvailable, Vehicle* vehicle, string spotNumber, SpotType type);
        int getSpotId() const;
        SpotType getSpotType() const;
        bool isSpotAvailable() const;
        Vehicle* getVehicle() const;
        Vehicle* parkVehicle(Vehicle* vehicle);
        Vehicle* removeVehicle();
        bool canFitVehicle(Vehicle* vehicle);
        string getSpotNumber() const;
        void displayInfo() const;
};

#endif