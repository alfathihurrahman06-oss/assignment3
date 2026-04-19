#ifndef __POINT2D_HPP__
#define __POINT2D_HPP__

class Point2D {
    private:
        double _x, _y, _z;

    public:
        Point2D();
        Point2D(double x, double y, double z);

        double GetX() const { return _x; };
        double GetY() const { return _y; };
        double GetZ() const { return _z; };

        inline void SetX(double x) { _x = x; }
        inline void SetY(double y) { _y = y; }
        inline void SetZ(double z) { _z = z; }

        Point2D operator+(const Point2D inp);
        Point2D operator-(const Point2D inp);
        Point2D operator*(const Point2D inp);

        double Distance(const Point2D& other) const;
};

#endif 
