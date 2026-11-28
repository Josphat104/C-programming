//JOSPHAT KARANJA
//CT101/G/26621/25
//HOSPITAL MANAGEMENT SYSTEM
#include <iostream>
#include <string>
using namespace std;


class MedicalStaff {
protected:
    string staffName;
    int staffID;

public:
    void displayDetails() {
        cout << "Staff Name: " << staffName << endl;
        cout << "Staff ID: " << staffID << endl;
    }

    
    virtual double calculateSalary() = 0;
};


class Doctor : public MedicalStaff {
private:
    double basicSalary;
    double allowance;

public:
    void inputDetails() {
        cout << "Enter Doctor Name: ";
        getline(cin, staffName);

        cout << "Enter Staff ID: ";
        cin >> staffID;

        cout << "Enter Basic Salary: ";
        cin >> basicSalary;

        cout << "Enter Allowance: ";
        cin >> allowance;
    }

    double calculateSalary() {
        return basicSalary + allowance;
    }
};


class Nurse : public MedicalStaff {
private:
    double basicSalary;
    double overtimePay;

public:
    void inputDetails() {
        cout << "Enter Nurse Name: ";
        getline(cin, staffName);

        cout << "Enter Staff ID: ";
        cin >> staffID;

        cout << "Enter Basic Salary: ";
        cin >> basicSalary;

        cout << "Enter Overtime Pay: ";
        cin >> overtimePay;
    }

    double calculateSalary() {
        return basicSalary + overtimePay;
    }
};

int main() {
    Doctor doctor1;
    Nurse nurse1;

    cout << "--- Doctor Details ---" << endl;
    doctor1.inputDetails();

    cin.ignore();

    cout << "\n--- Nurse Details ---" << endl;
    nurse1.inputDetails();

    MedicalStaff *ptr;

    cout << "\n--- Doctor Information ---" << endl;
    ptr = &doctor1;
    ptr->displayDetails();
    cout << "Doctor Salary: " << ptr->calculateSalary() << endl;

    cout << "\n--- Nurse Information ---" << endl;
    ptr = &nurse1;
    ptr->displayDetails();
    cout << "Nurse Salary: " << ptr->calculateSalary() << endl;

    return 0;
}