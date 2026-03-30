#pragma
#include <iostream>

using namespace std;
class Point {
private:
    double x;
    double y;

public:
    Point(double xVal = 0.0, double yVal = 0.0);

    double getX() const;
    double getY() const;

    double operator-(const Point& other) const;
    bool operator==(const Point& other) const;
    bool operator!=(const Point& other) const;
    Point operator/(const Point& other) const;

    Point operator*(double scalar) const;
    double operator[](char coord) const;

    friend ostream& operator<<(ostream& os, const Point& p);
};

