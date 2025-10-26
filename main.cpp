#include <iostream>

#include "src/point.hpp"
using namespace std;
int main() {
  Point p1 = Point(3.2,9.8);
  Point p2 = Point(5.5,-1.2);
  
  cout << "Testing operators for the point p1 = " << p1 << " and p2 = " << p2 << "\n" << endl;
  cout << "(p1-p2) Subtraction: " << p1-p2 << endl;
  cout << "(p1 == p2) Equality: " << (p1 == p2) << " (" << boolalpha << (1 == (p1==p2)) << ")" << endl;
  cout << "(p1 != p2) Not-equal-to: " << (p1 != p2) << " (" << boolalpha << (1 == (p1!=p2)) << ")" << endl;
  cout << "(p1/p2) Division: " << p1 / p2 << endl;

  cout << "\n(p1*2.1) Multiplication: " << p1*2.1 << endl;
  cout << "(p1['x'],p1['y']) Square Brackets: (" << p1['x'] << ", " << p1['y'] << ")" << endl;
}
