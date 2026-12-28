#include <iostream>
#include <string>
using namespace std;

class Shape {
protected:
    string name;
public:
    Shape(string n) : name(n) {}

    virtual double area() const = 0;  

    void show() const {
        cout << name << " area: " << area() << endl;
    }

    virtual ~Shape() {}                
};

class Circle : public Shape {
    double radius;
public:
    Circle(double r) : Shape("Circle"), radius(r) {}

    double area() const override {
        return 3.14159 * radius * radius;
    }
};

class Rectangle : public Shape {
    double width, height;
public:
    Rectangle(double w, double h) : Shape("Rectangle"), width(w), height(h) {}

    double area() const override {
        return width * height;
    }
};

void printShape(const Shape& s) {
    s.show();
}

int main() {
    double r, w, h;

    cout << "Enter circle radius: ";
    cin >> r;
    cout << "Enter rectangle width and height: ";
    cin >> w >> h;

    Circle c(r);
    Rectangle rect(w, h);

    printShape(c);
    printShape(rect);

    return 0;
}
