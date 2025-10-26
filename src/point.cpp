#include <string>
#include "point.hpp"
#include <cmath>
#include <iostream>
using namespace std;
Point::Point(float x1, float y1) : x(x1),y(y1){}
float Point::operator-(const Point& point2){
   return sqrt(pow(x-point2.x,2) + pow(y-point2.y,2));
}
int Point::operator==(const Point& point2){
   return ((x == point2.x && y == point2.y) ? 1 : 0);
}
int Point::operator!=(const Point& point2){
   return !(*(this)==point2);
}
ostream& operator<<(ostream& COUT, const Point & p){
   COUT << "(" << p.x << ", " << p.y << ")";
   return COUT;
}
Point Point::operator/(const Point& point2){
   return Point((x+point2.x)/2,(y+point2.y)/2);
}
Point Point::operator*(float mult){
   return Point(mult*x, mult*y);
}
float Point::operator[](char val){
   return (val == 'x') ? x : y;
}


