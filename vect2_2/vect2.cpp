
#include "vect2.hpp"

vect2::vect2() : _x(0), _y(0) {}

vect2::vect2(int x, int y) : _x(x), _y(y) {}

vect2::vect2(const vect2& other) : _x(other._x), _y(other._y) {}

vect2::~vect2() {}

vect2& vect2::operator=(const vect2& other)
{
    if (this != &other)
    {
        _x = other._x;
        _y = other._y;
    }
    return *this;
}

vect2 vect2::operator+(const vect2& obj) const
{
    return vect2(_x + obj._x, _y + obj._y);
}

vect2 vect2::operator-(const vect2& obj) const
{
    return vect2(_x - obj._x, _y - obj._y);
}

vect2 vect2::operator*(int num) const
{
    return vect2(_x * num, _y * num);
}

vect2 vect2::operator-() const
{
    return vect2(-_x, -_y);
}

const int& vect2::operator[](int index) const
{
    if (index == 0)
        return _x;
    return _y;
}

int& vect2::operator[](int index)
{
    if (index == 0)
        return _x;
    return _y;  
}

vect2& vect2::operator+=(const vect2& obj)
{
    *this = *this + obj;
    return *this;
}

vect2& vect2::operator-=(const vect2& obj)
{
    *this = *this - obj;
    return *this;
}

vect2& vect2::operator*=(int num)
{
    *this = *this * num;
    return *this;
}

vect2& vect2::operator++()
{
    _x++;
    _y++;
    return *this;
}

vect2  vect2::operator++(int)
{
    vect2 temp(_x, _y);
    _x++;
    _y++;
    return temp;
}

vect2& vect2::operator--()
{
    _x--;
    _y--;
    return *this;
}

vect2  vect2::operator--(int)
{
    vect2 temp(_x, _y);
    _x--;
    _y--;
    return temp;
}

bool vect2::operator==(const vect2& obj) const
{
    if (_x == obj._x && _y == obj._y)
        return true;
    return false;
}

bool vect2::operator!=(const vect2& obj) const
{
    if (_x == obj._x && _y == obj._y)
        return false;
    return true;
}

std::ostream& operator<<(std::ostream& os, const vect2& obj)
{
    os << "{" << obj[0] << ", " << obj[1] << "}" << std::endl;
    return os;
}

vect2 operator*(int num, const vect2& obj) 
{
    return obj * num;
}