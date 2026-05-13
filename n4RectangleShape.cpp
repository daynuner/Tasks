#include <iostream>
#include <string>
#include <vector>
#include <memory>
#include <iomanip>
#include <cmath>

using namespace std;

class Shape {
public:
    virtual double area() const = 0;
    virtual void printType() const = 0;
    virtual ~Shape() = default;
};

class Circle : public Shape {
    double radius;
public:
    Circle(double r) {
    radius = r;
}
    double area() const override { return M_PI * radius * radius; }
    void printType() const override { cout << "Круг"; }
};

class Rectangle : public Shape {
    double width, height;
public:
    Rectangle(double w, double h) {
    width = w;
    height = h;
}
    double area() const override { return width * height; }
    void printType() const override { cout << "Прямоугольник"; }
};

int main() {
    Shape* shapes[3];
    shapes[0] = new Circle(5.0);
    shapes[1] = new Rectangle(4.0, 6.0);
    shapes[2] = new Circle(2.5);

    cout << fixed << setprecision(2);

    for (int i = 0; i < 3; i++) {
        shapes[i]->printType();
        cout << ", площадь: " << shapes[i]->area() << endl;
    }

    for (int i = 0; i < 3; i++) {
        delete shapes[i];
    }

    return 0;
}
    