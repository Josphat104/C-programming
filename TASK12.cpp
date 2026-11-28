//JOSPHAT KARANJA
//CT101/G/26621/25
//EMPLOYEE DATA PROTECTION SYSTEM
#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    string employeeName;
    int employeeID;
    double basicSalary;

public:

    
    void setEmployeeDetails() {
        cout << "Enter Employee Name: ";
        getline(cin, employeeName);

        cout << "Enter Employee ID: ";
        cin >> employeeID;

        cout << "Enter Basic Salary: ";
        cin >> basicSalary;
    }

    
    double calculateSalary() {
        return basicSalary + (0.10 * basicSalary);
    }

    
    void displayEmployeeDetails() {
        cout << "\n--- Employee Details ---" << endl;
        cout << "Employee Name: " << employeeName << endl;
        cout << "Employee ID: " << employeeID << endl;
        cout << "Basic Salary: " << basicSalary << endl;
        cout << "Net Salary: " << calculateSalary() << endl;
    }
};

int main() {
    Employee emp1;

    emp1.setEmployeeDetails();

    emp1.displayEmployeeDetails();

    return 0;
}