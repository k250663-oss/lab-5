#include <iostream>
#include <string>
using namespace std;
class sensor {
private:
    string sensorType;
    bool status;
public:
    sensor(string type = "", bool s = false) {
        sensorType = type;
        status = s;
    }
    void toggle() {
        status = !status;
    }
    void display() {
        cout << sensorType << "Sensor Status: " << status << endl;
    }
    ~sensor() {
        cout << sensorType << "Sensor Destroyed\n";
    }
};
class smart_home {
private:
    string homeName;
    sensor sensors[2];
public:
    smart_home(string name)
        : homeName(name),sensors{ 
            sensor("Motion", false),
                   sensor("IR", false) } 
    {}
    void toggleAllSensors() {
        for (int i= 0;i<2;i++) {
            sensors[i].toggle();
            sensors[i].display();
        }
    }
    ~smart_home() {
        cout << "Smart_home Destroyed\n";
    }
};
int main() {
    {
        smart_home h1("MyHome");
        h1.toggleAllSensors();
    }
    return 0;
}
   

