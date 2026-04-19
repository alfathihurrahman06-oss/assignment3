#include <iostream>
#include <math.h>

#include "include/point2d.hpp"

Point2D::Point2D() : _x(0), _y(0), _z(0) { }

Point2D::Point2D(double x, double y, double z) : _x(x), _y(y), _z(z) { }

Point2D Point2D::operator+(const Point2D inp) 
{
    Point2D out;

    out.SetX( this->_x + inp.GetX() );
    out.SetY( this->_y + inp.GetY() );
    out.SetZ( this->_z + inp.GetZ() );

    return out;
}

Point2D Point2D::operator-(const Point2D inp) 
{
    Point2D out;

    out.SetX( this->_x - inp.GetX() );
    out.SetY( this->_y - inp.GetY() );
    out.SetZ( this->_z - inp.GetZ() );

    return out;
}

Point2D Point2D::operator*(const Point2D inp) 
{
    Point2D out;

    out.SetX( this->_x * inp.GetX() );
    out.SetY( this->_y * inp.GetY() );
    out.SetZ( this->_z * inp.GetZ() );

    return out;
}

double Point2D::Distance(const Point2D& other) const
{
    double dx = _x - other._x;
    double dy = _y - other._y;
    double dz = _z - other._z;
    return sqrt(dx * dx + dy * dy + dz * dz);
}