//
// Created by ML103 on 2/26/2026.
//

#include <cmath>
#include <iostream>
#include <cmath>
using namespace std;

int main() {
   int x1;
   cout << "Enter first coordinate x1: ";
   cin >> x1;
   int x2;
   cout << "Enter second coordinate x2: ";
   cin >> x2;
   int y1;
   cout << "Enter first coordinate y1: ";
   cin >> y1;
   int y2;
   cout << "Enter second coordinate y2: ";
   cin >> y2;

   double xs = (x2 - x1) * (x2 - x1);
   double ys = (y2 - y1) * (y2 - y1);

   double d = sqrt(xs + ys);

   cout << "Distance is " << d << endl;
}
