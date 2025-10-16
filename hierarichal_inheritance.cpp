#include <iostream>
using namespace std;
class Vehicle {
public:
    void start() {
        cout << "Vehicle started." << endl;
    }

    void stop() {
        cout << "Vehicle stopped." << endl;
    }
};
class Car : public Vehicle {
public:
    void carFeatures() {
        cout << "Car has 4 wheels and AC." << endl;
    }
};
class Bike : public Vehicle {
public:
    void bikeFeatures() {
        cout << "Bike has 2 wheels and is fuel efficient." << endl;
    }
};
class Truck : public Vehicle {
public:
    void truckFeatures() {
        cout << "Truck is used for carrying heavy loads." << endl;
    }
};
int main() {
    Car c;
    Bike b;
    Truck t;
    cout << "--- Car ---" << endl;
    c.start();
    c.carFeatures();
    c.stop();
    cout << "\n--- Bike ---" << endl;
    b.start();
    b.bikeFeatures();
    b.stop();
    cout << "\n--- Truck ---" << endl;
    t.start();
    t.truckFeatures();
    t.stop();
    return 0;
}

