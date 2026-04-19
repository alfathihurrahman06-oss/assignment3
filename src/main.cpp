#include <iostream>
#include <string>
#include <vector>
#include <math.h>

#include "include/point2d.hpp"
#include "include/triangles.hpp"

using namespace std;

int main(int argc, char ** argv)
{
    /*--------------------------
    Buat loop untuk membuat menginputkan data triangle (3 buah X Y Z data) ke dalam
    variable triangles
    --------------------------*/
    double x1, y1, z1, x2, y2, z2, x3, y3, z3;
    while (cin >> x1 >> y1 >> z1 >> x2 >> y2 >> z2 >> x3 >> y3 >> z3) {
        Point2D p1(x1, y1, z1), p2(x2, y2, z2), p3(x3, y3, z3);
        Triangle t(p1, p2, p3);
        t.TriangleType();
    }
    /*------------------------*/

    return 0;
}