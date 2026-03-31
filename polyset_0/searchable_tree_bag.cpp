#include "searchable_tree_bag.hpp"

searchable_tree_bag::searchable_tree_bag() : tree_bag(){}

searchable_tree_bag::searchable_tree_bag(const searchable_tree_bag& src) : tree_bag(src){}

searchable_tree_bag& searchable_tree_bag::operator=(const searchable_tree_bag& src)
{
	if (this != &src)
		tree_bag::operator=(src);
	return *this;
}

searchable_tree_bag::~searchable_tree_bag(){}

bool searchable_tree_bag::has(int value) const
{
	return search_tree(tree, value);
}

bool searchable_tree_bag::search_tree(node *n, int value) const
{
	if (!n)
		return false;
	if (n->value == value)
		return true;
	if (value < n->value)
		return search_tree(n->l, value);
	return search_tree(n->r, value);
}
