//JOSPHAT KARANJA
//CT101/G/26621/25
//SHAPE DRAWING SYSTEM
#include <iostream>
using namespace std;

// Base class
class Shape {
public:
    virtual void draw() {
        cout << "Drawing Shape" << endl;
    }
};


class Circle : public Shape {
public:
    void draw() {
        cout << "Drawing Circle" << endl;
    }
};


class Rectangle : public Shape {
public:
    void draw() {
        cout << "Drawing Rectangle" << endl;
    }
};


class Triangle : public Shape {
public:
    void draw() {
        cout << "Drawing Triangle" << endl;
    }
};


int main() {
    Shape *ptr;

    Circle c;
    Rectangle r;
    Triangle t;

    ptr = &c;
    ptr->draw();

    ptr = &r;
    ptr->draw();

    ptr = &t;
    ptr->draw();

    return 0;
}

