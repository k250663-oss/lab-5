#include <iostream>
#include <string>
using namespace std;
class Passenger;
class Driver {
private:
    string driverName;
    double rating;
    bool available;
public:
    Driver(string name, double r) {
        driverName = name;
        rating = r;
        available = true;
    }
    bool isAvailable() {
        return available;
    }
    void setBusy() {
        available = false;
    }
    void display() {
        cout << "Driver: " << driverName << endl;
        cout << "Rating: " << rating << endl;
    }
};
class Passenger {
private:
    string passengerName;
public:
    Passenger(string name) {
        passengerName = name;
    }
    string getName() {
        return passengerName;
    }
};
void requestRide(Passenger& p, Driver& d) {
    if (d.isAvailable()) {
        d.setBusy();
        cout << p.getName() << " got a ride.\n";
        d.display();
    }
    else {
        cout << "Driver not available.\n";
    }
}
int main() {
    Driver d1("mustufa", 3.8);
    Passenger p1("hiba");
    requestRide(p1, d1);
    return 0;
}