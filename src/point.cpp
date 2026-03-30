#include "point.hpp"
#include <cmath>

using namespace std;

Point::Point(double xVal, double yVal) {
   x = xVal;
   y = yVal;
}

double Point::getX() const { return x; }
double Point::getY() const { return y; }

double Point::operator-(const Point& other) const {
   return sqrt((other.x - x)*(other.x - x) + (other.y - y)*(other.y - y));
}

bool Point::operator==(const Point& other) const {
   return x == other.x && y == other.y;
}

bool Point::operator!=(const Point& other) const {
   return !(*this == other);
}

Point Point::operator/(const Point& other) const {
   return Point((x + other.x) / 2.0, (y + other.y) / 2.0);
}

Point Point::operator*(double scalar) const {
   return Point(x * scalar, y * scalar);
}

double Point::operator[](char coord) const {
   if (coord == 'x' || coord == 'X') return x;
   if (coord == 'y' || coord == 'Y') return y;
   return 0.0;
}

ostream& operator<<(ostream& os, const Point& p) {
   os << "(" << p.x << ", " << p.y << ")";
   return os;
}