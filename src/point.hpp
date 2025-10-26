#include <string>
#include <iostream>
using namespace std;
#pragma once
class Point{
    private:
        float x;
        float y;
    public: 
        Point(float x1, float y1);
        float operator-(const Point& point2);
        int operator==(const Point& point2);
        int operator!=(const Point& point2);
        friend ostream& operator<<(ostream& COUT, const Point& point);
        Point operator/(const Point& point2);

        // Add-Ons For the Portfolio
        Point operator*(float mult);
        float operator[](char val);
};
