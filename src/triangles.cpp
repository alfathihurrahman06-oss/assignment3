/* 
Anda diminta untuk mengimplementasikan class dengan nama Triangle 
yang didalamnya memuat 3 data dalam class Point2D yang telah diimplementasikan

Tujuan dari program adalah menentukan apakah suatua Triangle adalah 
sama kaki, sama sisi, siku-siku, dan sembarang

Input:
    vector dari suatu Triangle (dengan banyak sebesar 3*N) --> N = total Triangle

Output
    print setiap line dengan "sama kaki", "sama sisi", "siku-siku", atau "sembarang"


Silahkan gunakan teori dan implementasi yang telah diajarkan dikelas
*/

#include <iostream>
#include <cmath>
#include "include/point2d.hpp"
#include "include/triangles.hpp"

Triangle::Triangle() : _t1(), _t2(), _t3() {}

Triangle::Triangle(Point2D t1, Point2D t2, Point2D t3) : _t1(t1), _t2(t2), _t3(t3) {}

void Triangle::SetT1(Point2D t1) { _t1 = t1; }
void Triangle::SetT2(Point2D t2) { _t2 = t2; }
void Triangle::SetT3(Point2D t3) { _t3 = t3; }

void Triangle::TriangleType() {
    double a = _t1.Distance(_t2);
    double b = _t2.Distance(_t3);
    double c = _t3.Distance(_t1);

    bool sama_sisi = (std::abs(a - b) < 1e-9 && std::abs(b - c) < 1e-9);
    bool sama_kaki = (std::abs(a - b) < 1e-9 || std::abs(b - c) < 1e-9 || std::abs(a - c) < 1e-9);
    bool siku_siku = (std::abs(a*a + b*b - c*c) < 1e-9 || std::abs(a*a + c*c - b*b) < 1e-9 || std::abs(b*b + c*c - a*a) < 1e-9);

    if (sama_sisi) {
        std::cout << "sama sisi" << std::endl;
    } else if (sama_kaki) {
        std::cout << "sama kaki" << std::endl;
    } else if (siku_siku) {
        std::cout << "siku-siku" << std::endl;
    } else {
        std::cout << "sembarang" << std::endl;
    }
}