#include <iostream>
#include <string>
using namespace std;

class Prof {
private:
    int profID;
    string name;
    string specialization;

public:
    Prof(int id, string n, string s) {
        profID = id;
        name = n;
        specialization = s;
    }

    void display() {
        cout << "ID: " << profID << endl;
        cout << "Name: " << name << endl;
        cout << "Specialization: " << specialization << endl;
    }
};

class Dept {
private:
    string deptName;
    Prof* faculty[5];
    int count;

public:
    Dept(string name) {
        deptName = name;
        count = 0;
    }

    void assignProf(Prof* p) {
        if (count < 5) {
            faculty[count] = p;
            count++;
        }
    }

    void display() {
        cout << "Department: " << deptName << endl;
        for (int i = 0; i < count; i++) {
            faculty[i]->display();
        }
    }
};

int main() {
    Prof* p1 = new Prof(1, "Ahmed", "Cyber Security");
    Prof* p2 = new Prof(2, "Fatima", "Database Systems");
    Dept* d1 = new Dept("IT");
    d1->assignProf(p1);
    d1->assignProf(p2);

    d1->display();

    delete d1; 

    cout << "\nProfessors still exist:\n";
    p1->display();
    p2->display();

    delete p1;
    delete p2;

    return 0;
}