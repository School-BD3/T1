#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

class Shape {
public:
    virtual double area() = 0;
    virtual ~Shape() {}
};

class Rectangle : public Shape {
    double a, b;
public:
    Rectangle(double a, double b) : a(a), b(b) {}
    double area() { return a * b; }
};

class Circle : public Shape {
    double r;
public:
    Circle(double r) : r(r) {}
    double area() { return M_PI * r * r; }
};

class RightTriangle : public Shape {
    double a, b;
public:
    RightTriangle(double a, double b) : a(a), b(b) {}
    double area() { return a * b / 2; }
};

class Trapezoid : public Shape {
    double a, b, h;
public:
    Trapezoid(double a, double b, double h) : a(a), b(b), h(h) {}
    double area() { return (a + b) * h / 2; }
};

int main() {
    vector<Shape*> shapes;
    int choice;

    while (true) {
        cout << "\n1 Rectangle\n2 Circle\n3 Right Triangle\n4 Trapezoid\n0 Exit\nChoose: ";
        cin >> choice;

        if (choice == 0) break;

        if (choice == 1) {
            double a, b;
            cout << "Enter sides: ";
            cin >> a >> b;
            shapes.push_back(new Rectangle(a, b));
        }
        if (choice == 2) {
            double r;
            cout << "Enter radius: ";
            cin >> r;
            shapes.push_back(new Circle(r));
        }
        if (choice == 3) {
            double a, b;
            cout << "Enter legs: ";
            cin >> a >> b;
            shapes.push_back(new RightTriangle(a, b));
        }
        if (choice == 4) {
            double a, b, h;
            cout << "Enter bases and height: ";
            cin >> a >> b >> h;
            shapes.push_back(new Trapezoid(a, b, h));
        }
    }

    cout << "\nAreas:\n";
    for (auto s : shapes)
        cout << s->area() << endl;

    for (auto s : shapes)
        delete s;

    return 0;
}