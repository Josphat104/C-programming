//JOSPHAT KARANJA
//CT101/G/26621/25
//VEHICLE SYSTEM
#include <iostream>
#include <string>
using namespace std;


class Vehicle {
protected:
    string brand;
    int year;

public:
    void displayVehicle() {
        cout << "Brand: " << brand << endl;
        cout << "Year of Manufacture: " << year << endl;
    }
};


class Car : public Vehicle {
private:
    int numberOfDoors;
    double engineCapacity;

public:
    void inputCar() {
        cout << "Enter vehicle brand:";
        getline(cin, brand);

        cout << "Enter year of manufacture: ";
        cin >> year;

        cout << "Enter number of doors: ";
        cin >> numberOfDoors;

        cout << "Enter engine capacity: ";
        cin >> engineCapacity;
    }

    void displayCar() {
        cout << "\n--- Car Details ---" << endl;

        displayVehicle();

        cout << "Number of Doors: " << numberOfDoors << endl;
        cout << "Engine Capacity: " << engineCapacity << " CC" << endl;
    }
};

int main() {
    Car car1;

    car1.inputCar();
    car1.displayCar();

    return 0;
}