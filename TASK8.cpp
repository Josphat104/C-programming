//JOSHAT KARANJA
//CT101/G/26621/25
//SCHOOL MANAGEMENT SYSTEM
#include <iostream>
#include <string>
using namespace std;


class Person {
protected:
    string name;
    int age;

public:
    void displayPerson() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};


class Student : public Person {
private:
    string admissionNumber;
    string studentClass;

public:
    void inputStudent() {
        cout << "Enter student name: ";
        getline(cin, name);

        cout << "Enter age: ";
        cin >> age;

        cin.ignore();

        cout << "Enter admission number: ";
        getline(cin, admissionNumber);

        cout << "Enter class: ";
        getline(cin, studentClass);
    }

    void displayStudent() {
        cout << "\n--- Student Details ---" << endl;

        displayPerson();

        cout << "Admission Number: " << admissionNumber << endl;
        cout << "Class: " << studentClass << endl;
    }
};

int main() {
    Student student1;

    student1.inputStudent();
    student1.displayStudent();

    return 0;
}