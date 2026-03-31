
# include "searchable_array_bag.hpp"

searchable_array_bag::searchable_array_bag() : array_bag(){}

searchable_array_bag::searchable_array_bag(const searchable_array_bag& src) : array_bag(src) {}

searchable_array_bag& searchable_array_bag::operator=(const searchable_array_bag &other)
{
    if (this != &other) {
		if (data != nullptr) {
			delete[] data;
			data = nullptr;
		}
		size = other.size;
		data = new int[size];
		for (int i = 0; i < size; i++) {
			data[i] = other.data[i];
		}
	}
	return *this;
}

searchable_array_bag::~searchable_array_bag()
{
    if (data != nullptr) {
		delete[] data;
	data = nullptr;
	}
}

bool searchable_array_bag::has(int num) const 
{
    int i = 0;
    while (i < size)
    {
        if (data[i] == num)
            return true;
        i++;
    }
    return false;
}