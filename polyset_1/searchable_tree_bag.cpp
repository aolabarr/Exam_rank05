
# include "searchable_tree_bag.hpp"

searchable_tree_bag::searchable_tree_bag() : tree_bag() {}

searchable_tree_bag::searchable_tree_bag(const searchable_tree_bag& other) : tree_bag(other) {}

searchable_tree_bag::~searchable_tree_bag() {}

searchable_tree_bag& searchable_tree_bag::operator=(const searchable_tree_bag& other)
{
    if (this != &other)
    {
        tree_bag::operator=(other);
    }
    return *this;
}

bool searchable_tree_bag::has(int num) const
{
    return search_tree(tree, num);
}

bool searchable_tree_bag::search_tree(node *node, int num) const
{
    if (!node)
        return false;
    if (num == node->value)
        return true;
    else if (num < node->value)
        return search_tree(node->l, num);
    else
        return search_tree(node->r, num);
}