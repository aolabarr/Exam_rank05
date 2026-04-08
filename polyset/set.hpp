
# ifndef SET_HPP
# define SET_HPP

#include "searchable_bag.hpp"

class set
{
    private:
        searchable_bag& _bag;
        set();
        set(const set& other);
        set& operator=(const set& other);
        
    public:
        set(searchable_bag& bag);
        ~set();
        void insert (int value);
        void insert (int *values, int size);
        void print() const;
        void clear();
        bool has(int num) const;
        searchable_bag& get_bag() const;
};

#endif