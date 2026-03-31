#ifndef BIGINT_HPP
#define BIGINT_HPP

#include <string>
#include <iostream>

class bigint
{
private:
    std::string digits;

public:
    // Constructores
    bigint();
    bigint(unsigned long long n);
    bigint(const bigint& other);
    
    // Operador de asignación
    bigint& operator=(const bigint& other);
    
    // Operadores aritméticos
    bigint operator+(const bigint& other) const;
    bigint& operator+=(const bigint& other);
    bigint& operator++();
    bigint operator++(int);
    
    // Operadores de desplazamiento de dígitos
    bigint operator<<(unsigned int shift) const;
    bigint operator>>(const bigint& shift) const;
    bigint& operator<<=(unsigned int shift);
    bigint& operator>>=(const bigint& shift);
    
    // Operadores de comparación
    bool operator<(const bigint& other) const;
    bool operator<=(const bigint& other) const;
    bool operator>(const bigint& other) const;
    bool operator>=(const bigint& other) const;
    bool operator==(const bigint& other) const;
    bool operator!=(const bigint& other) const;
    
    // Operador de salida
    friend std::ostream& operator<<(std::ostream& os, const bigint& num);
    
    // Función auxiliar para convertir a unsigned long long
    unsigned long long to_ullong() const;
};

#endif
