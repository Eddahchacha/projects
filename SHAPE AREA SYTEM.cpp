#include <iostream>
using namespace std;

const double PI = 3.14159;

class Shape {
public:
    virtual double calculateArea() = 0;
    virtual ~Shape() {}
};

class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r) { radius = r; }

    double calculateArea() override {
        return PI * radius * radius;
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

    double calculateArea() override {
        return length * width;
    }
};

int main() {
    Shape *shape;

    Circle circle(7.0);
    Rectangle rectangle(5.0, 3.0);

    shape = &circle;
    cout << "Circle Area   : " << shape->calculateArea() << endl;

    shape = &rectangle;
    cout << "Rectangle Area: " << shape->calculateArea() << endl;

    return 0;
}