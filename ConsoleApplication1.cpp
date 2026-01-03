#include <iostream>

using namespace std;

class Point 
{
private:
    double x, y, z;

public:
    Point(double x = 0, double y = 0, double z = 0)
        : x(x), y(y), z(z) 
    {
    }


    void input() 
    {
        cout << "Enter x: ";
        cin >> x;
        cout << "Enter y: ";
        cin >> y;
        cout << "Enter z: ";
        cin >> z;
    }


    void output() const 
    {
        cout << "Point (" << x << ", " << y << ", " << z << ")" << endl;
    }


    double getX() const { return x; }
    double getY() const { return y; }
    double getZ() const { return z; }


    void setX(double x) { this->x = x; }
    void setY(double y) { this->y = y; }
    void setZ(double z) { this->z = z; }
};

int main() 
{
    Point p;
    p.input();
    p.output();


    p.setX(10);
    cout << "New x = " << p.getX() << endl;

    return 0;
}
