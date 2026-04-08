
#include "set.hpp"

set& set::operator=(const set& other)
{
    (void)other;
    return *this;
}

set::~set() {}

set::set(searchable_bag& bag) : _bag(bag) {}

void set::insert(int value)
{
    if(!(_bag.has(value)))
        _bag.insert(value);
    return ;
}

void set::insert(int *values, int size)
{
    int i = 0;
    while (i < size)
    {
        set::insert(values[i]);
        i++;
    }
        
    return ;
}

void set::print() const
{
    _bag.print();
}

void set::clear()
{
    _bag.clear();
}

bool set::has(int num) const
{
   return _bag.has(num); 
}

searchable_bag& set::get_bag() const
{
    return _bag;
}