#include<iostream>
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

    void setRadius(float r)
    {
        radius = r;
    }

    void area()
    {
        cout << "Area of Circle: " << 3.14 * radius * radius << endl;
    }

    void draw()
    {
        cout << "Drawing Circle" << endl;
    }
};

class Rectangle : public Shape
{
    private:
    float length;
    float width;

    public:

    void setData(float l, float w)
    {
        length = l;
        width = w;
    }

    void area()
    {
        cout << "Area of Rectangle: " << length * width << endl;
    }

    void draw()
    {
        cout << "Drawing Rectangle" << endl;
    }
};

int main()
{
    Circle c;
    Rectangle r;

    float radius, l, w;

    cout << "Enter Circle Radius: ";
    cin >> radius;

    c.setRadius(radius);

    cout << "Enter Rectangle Length: ";
    cin >> l;

    cout << "Enter Rectangle Width: ";
    cin >> w;

    r.setData(l, w);

    Shape *s[2];

    s[0] = &c;
    s[1] = &r;

    cout << endl;

    s[0]->area();
    s[0]->draw();

    cout << endl;

    s[1]->area();
    s[1]->draw();

    return 0;
}