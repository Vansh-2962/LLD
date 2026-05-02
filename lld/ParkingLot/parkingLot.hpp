#ifndef PARKING_LOT
#define PARKING_LOT
using namespace std;
#include "parkingSpot.hpp"
#include <vector>
#include <map>

class ParkingLot{
    private:
        vector<ParkingSpot*> parkingSpots;
        map<string, ParkingSpot*> occupiedSpots;
        int capacity;
        int avaialableSpots;
        ParkingSpot* findAvailableSpot(Vehicle* vehicle);

    public:
        ParkingLot(int numCompact, int numRegular, int numLarge);
        bool isSpotAvailable(string spotNumber);
        bool parkVehicle(Vehicle* vehicle, string spotNumber);
        bool removeVehicle(string spotNumber);
        void displayInfo() const;
        int getCapacity() const;
        int getAvailableSpots() const;    
    };

#endif