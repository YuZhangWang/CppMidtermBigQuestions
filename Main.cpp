/*
 * @author: YuZhangWang
 * @date: 2022-06-18 12:01:54
 * @link: https://yuzhang.wang/
 */

#include <iostream>

using namespace std;

class Shape
{
public:
    virtual double Area() = 0;
};

class Rectangle : public Shape
{
private:
    double Width;
    double Heigth;

public:
    Rectangle(double W, double H)
        : Width(W)
        , Heigth(H)
    {
    }

    double Area()
    {
        return (Width * Heigth);
    }
};

class Triangle : public Shape
{
private:
    double Width;
    double Heigth;

public:
    Triangle(double W, double H)
        : Width(W)
        , Heigth(H)
    {
    }

    double Area()
    {
        return (0.5 * Width * Heigth);
    }
};

class Trapezoid : public Shape
{
private:
    double Top;
    double Bottom;
    double Heigth;

public:
    Trapezoid(double T, double B, double H)
        : Top(T)
        , Bottom(B)
        , Heigth(H)
    {
    }

    double Area()
    {
        return ((Top + Bottom) * 0.5 * Heigth);
    }
};

int main()
{
    Rectangle A(1, 2);
    Triangle B(3, 4);
    Trapezoid C(5, 6, 7);
    Shape* P[3] = {&A, &B, &C};
    cout << "The Rectangle's area is:" << P[0]->Area() << endl
         << "The Triangle's area is:" << P[1]->Area() << endl
         << "The Trapezoid's area is:" << P[2]->Area() << endl;
    return 0;
}