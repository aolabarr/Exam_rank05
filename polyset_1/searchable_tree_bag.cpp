
# include "searchable_tree_bag.hpp"

searchable_tree_bag::searchable_tree_bag() : tree_bag(){}

searchable_tree_bag::searchable_tree_bag(const searchable_tree_bag& src) : tree_bag(src) {}

searchable_tree_bag& searchable_tree_bag::operator=(const searchable_tree_bag &other)
{
    
}

searchable_tree_bag::~searchable_tree_bag()
{
    tree_bag::~tree_bag();
}

bool searchable_tree_bag::has(int num) const
{
    return search_tree(tree, num);
}

bool searchable_tree_bag::search_tree(node *node, int num) const
{
    if (!node)
        return false;
    if (node->value == num)
		return true;
    if (node->value < node->l->value)
        return search_tree(node->l, num);
    else
        return search_tree(node->r, num);
}