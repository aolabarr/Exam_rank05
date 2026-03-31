
# include "bigint.hpp"

bigint::bigint() : digits("0") {}

bigint::bigint(unsigned long long n)
{
    if (n == 0)
        digits = "0";
    else if (n > 0)
    {
        digits = char('0' + (n % 10)) + digits;
        n /= 10;
    }
}

bigint::bigint(const bigint& other) : digits(other.digits) {}

bigint::~bigint() {}

bigint&  bigint::operator=(const bigint& other)
{
    if (*this != other)
    {
        digits = other.digits;
    }
    return *this;
}

bigint  bigint::operator+(const bigint& other) const
{
    bigint result;

    int carry = 0;
    int i = this->digits.length() - 1;
    int j = other.digits.length() - 1;
    while (i >= 0 || j >= 0 || carry)
    {
        int sum = carry;
        if (i > 0)
        {
            sum += digits[i] - '0';
            i--;
        }
        if (j > 0)
        {
            sum += digits[j] - '0';
            j--;
        }
        result.digits = char('0' + (sum % 10)) + result.digits;
        carry = sum / 10;
    }
    return result;
}

bigint& bigint::operator+=(const bigint& other)
{
    *this = *this + other;
    return *this;
}

bigint& bigint::operator++()
{
    *this += bigint(1);
    return *this;
}

bigint  bigint::operator++(int)
{
    bigint temp = *this;
    *this += bigint(1);
    return temp;
}

bigint bigint::operator<<(int shift) const
{
    bigint result = *this;;

    if (digits == "0")
        return *this;
    int i = 0;
    while(i < shift)
    {
        result.digits += '0';
        i++;
    }
    return result;
}

bigint bigint::operator>>(int shift) const
{
    bigint result;

    if (shift >= digits.length())
    {
        result.digits = "0";
        return result;
    }
    result.digits = digits.substr(0,digits.length() - shift);
    if (result.digits.empty())
        result.digits = "0";
    return result;
}

bigint& bigint::operator<<=(int shift)
{
    *this = *this << shift;
    return *this;
}

bigint& bigint::operator>>=(int shift)
{
    *this = *this >> shift;
    return *this;
}

bool bigint::operator<(const bigint& other) const
{
    if (digits.length() != other.digits.length())
        return (digits.length() < other.digits.length());
    return (digits < other.digits);
}

bool bigint::operator<=(const bigint& other) const
{
    if (*this < other || *this == other)
        return true;
    return false;
}

bool bigint::operator>(const bigint& other) const
{
    if (!(*this < other) && *this == other)
        return true;
    return false;
}

bool bigint::operator>=(const bigint& other) const
{
    if (!(*this < other))
        return true;
    return false;
}

bool bigint::operator==(const bigint& other) const
{
    if (digits == other.digits)
        return true;
    return false;
}

bool bigint::operator!=(const bigint& other) const 
{
    if (digits != other.digits)
        return true;
    return false;
}

