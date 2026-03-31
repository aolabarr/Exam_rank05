#include "bigint.hpp"
#include <algorithm>

// Constructor por defecto (inicializa a 0)
bigint::bigint() : digits("0") {}

// Constructor desde unsigned long long
bigint::bigint(unsigned long long n)
{
    if (n == 0)
    {
        digits = "0";
    }
    else
    {
        while (n > 0)
        {
            digits = char('0' + (n % 10)) + digits;
            n /= 10;
        }
    }
}

// Constructor de copia
bigint::bigint(const bigint& other) : digits(other.digits) {}

// Operador de asignación
bigint& bigint::operator=(const bigint& other)
{
    if (this != &other)
    {
        digits = other.digits;
    }
    return *this;
}

// Suma de dos bigints
bigint bigint::operator+(const bigint& other) const
{
    bigint result;
    result.digits = "";
    
    int carry = 0;
    int i = digits.length() - 1;
    int j = other.digits.length() - 1;
    
    while (i >= 0 || j >= 0 || carry)
    {
        int sum = carry;
        if (i >= 0)
        {
            sum += digits[i] - '0';
            i--;
        }
        if (j >= 0)
        {
            sum += other.digits[j] - '0';
            j--;
        }
        
        result.digits = char('0' + (sum % 10)) + result.digits;
        carry = sum / 10;
    }
    
    return result;
}

// Operador +=
bigint& bigint::operator+=(const bigint& other)
{
    *this = *this + other;
    return *this;
}

// Pre-incremento
bigint& bigint::operator++()
{
    *this += bigint(1);
    return *this;
}

// Post-incremento
bigint bigint::operator++(int)
{
    bigint temp = *this;
    ++(*this);
    return temp;
}

// Desplazamiento a la izquierda (añade ceros a la derecha)
bigint bigint::operator<<(unsigned int shift) const
{
    if (digits == "0")
        return *this;
    
    bigint result = *this;
    for (unsigned int i = 0; i < shift; i++)
    {
        result.digits += '0';
    }
    return result;
}

// Desplazamiento a la derecha (elimina dígitos de la derecha)
bigint bigint::operator>>(const bigint& shift) const
{
    unsigned long long sh = shift.to_ullong();
    
    if (sh >= digits.length())
    {
        return bigint(0);
    }
    
    bigint result;
    result.digits = digits.substr(0, digits.length() - sh);
    
    if (result.digits.empty())
        result.digits = "0";
    
    return result;
}

// Operador <<=
bigint& bigint::operator<<=(unsigned int shift)
{
    *this = *this << shift;
    return *this;
}

// Operador >>=
bigint& bigint::operator>>=(const bigint& shift)
{
    *this = *this >> shift;
    return *this;
}

// Operador <
bool bigint::operator<(const bigint& other) const
{
    if (digits.length() != other.digits.length())
        return digits.length() < other.digits.length();
    return digits < other.digits;
}

// Operador <=
bool bigint::operator<=(const bigint& other) const
{
    return (*this < other) || (*this == other);
}

// Operador >
bool bigint::operator>(const bigint& other) const
{
    return !(*this <= other);
}

// Operador >=
bool bigint::operator>=(const bigint& other) const
{
    return !(*this < other);
}

// Operador ==
bool bigint::operator==(const bigint& other) const
{
    return digits == other.digits;
}

// Operador !=
bool bigint::operator!=(const bigint& other) const
{
    return !(*this == other);
}

// Operador de salida
std::ostream& operator<<(std::ostream& os, const bigint& num)
{
    os << num.digits;
    return os;
}

// Convertir a unsigned long long (para uso interno)
unsigned long long bigint::to_ullong() const
{
    unsigned long long result = 0;
    for (size_t i = 0; i < digits.length(); i++)
    {
        result = result * 10 + (digits[i] - '0');
    }
    return result;
}
