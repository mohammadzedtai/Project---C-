#include <iostream>
#include <cmath>
using namespace std;

class Shape
{
public:
    virtual void calculate() = 0;
};

class Circle : public Shape
{
private:
    float radius;

public:
    Circle(float r) : radius(r) {}

    void calculate() override
    {
        float area = M_PI * radius * radius;
        cout << "Area of Circle: " << area << endl;
    }
};

class Triangle : public Shape
{
private:
    float base, height;

public:
    Triangle(float b, float h) : base(b), height(h) {}

    void calculate() override
    {
        float area = 0.5 * base * height;
        cout << "Area of Triangle: " << area << endl;
    }
};

class Rectangle : public Shape
{
private:
    float length, width;

public:
    Rectangle(float l, float w) : length(l), width(w) {}

    void calculate() override
    {
        float area = length * width;
        cout << "Area of Rectangle: " << area << endl;
    }
};

int main()
{
    Shape *shape;

    shape = new Circle(5.0);
    shape->calculate();
    delete shape;

    shape = new Triangle(4.0, 6.0);
    shape->calculate();
    delete shape;

    shape = new Rectangle(3.0, 7.0);
    shape->calculate();
    delete shape;

    return 0;
}
