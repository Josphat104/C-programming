//JOSPHAT KARANJA
//CT101/G/26621/25
//SHAPE AREA SYSTEM
#include <iostream>
using namespace std;


class Shape {
public:
    virtual double calculateArea() = 0;
};


class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r) {
        radius = r;
    }

    double calculateArea() {
        return 3.142 * radius * radius;
    }
};


class Rectangle : public Shape {
private:
    double length;
    double width;

public:
    Rectangle(double l, double w) {
        length = l;
        width = w;
    }

    double calculateArea() {
        return length * width;
    }
};

int main() {

    Circle circle1(7);
    Rectangle rectangle1(10, 5);

    Shape *ptr;

    // Calculate circle area
    ptr = &circle1;
    cout << "Area of Circle: " << ptr->calculateArea() << endl;

    // Calculate rectangle area
    ptr = &rectangle1;
    cout << "Area of Rectangle: " << ptr->calculateArea() << endl;

    return 0;
}