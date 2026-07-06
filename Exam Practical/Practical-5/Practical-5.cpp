#include <iostream>
using namespace std;

class Shape
{
public:
    virtual void area() = 0;
    virtual void draw() = 0;
};

class Circle : public Shape
{
private:
    float radius;

public:
    Circle(float radius)
    {
        this->radius = radius;
    }

    void area() override
    {
        cout << "Area of Circle = " << 3.14 * radius * radius << endl;
    }

    void draw() override
    {
        cout << "\nCircle is drawn" << endl;
    }
};

class Rectangle : public Shape
{
private:
    float length, width;

public:
    Rectangle(float length, float width)
    {
        this->length = length;
        this->width = width;
    }

    void area() override
    {
        cout << "Area of Rectangle = " << length * width << endl;
    }

    void draw() override
    {
        cout << "Rectangle is drawn" << endl;
    }
};

int main()
{

    Shape *s[2];

    Circle c(5);
    Rectangle r(10, 4);

    s[0] = &c;
    s[1] = &r;

    for (int i = 0; i < 2; i++)
    {
        s[i]->draw();
        s[i]->area();
        cout << endl;
    }

    return 0;
}