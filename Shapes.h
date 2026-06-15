#pragma once
#include <iostream>
#include <cmath>
#include "Point.h" // Підключаємо нашу точку

// Абстрактний клас
class Shape
{
public:
    virtual ~Shape() {}

    virtual void print(std::ostream& os) const = 0;
    virtual double Area() const = 0;

    friend std::ostream& operator<<(std::ostream& os, const Shape& shape)
    {
        shape.print(os);
        return os;
    }
};

// Трикутник
class Triangle : public Shape
{
private:
    Point p1, p2, p3;

public:
    Triangle(Point a, Point b, Point c) : p1(a), p2(b), p3(c) {}

    void print(std::ostream& os) const override
    {
        os << "Triangle: (" << p1.x << ", " << p1.y << "), ("
            << p2.x << ", " << p2.y << "), ("
            << p3.x << ", " << p3.y << ")";
    }

    double Area() const override
    {
        double a = p1.distanceTo(p2);
        double b = p2.distanceTo(p3);
        double c = p3.distanceTo(p1);

        double p = (a + b + c) / 2.0;
        return std::sqrt(p * (p - a) * (p - b) * (p - c));
    }
};

// Коло
class Circle : public Shape
{
private:
    Point center;
    int radius;

public:
    Circle(Point c, int r) : center(c), radius(r) {}

    void print(std::ostream& os) const override
    {
        os << "Circle: center (" << center.x << ", " << center.y << "), radius " << radius;
    }

    double Area() const override
    {
        return 3.141592653589793 * radius * radius;
    }
};