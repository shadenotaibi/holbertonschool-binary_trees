#include "binary_trees.h"

/**
 * check_perfect - Checks if leaves are at the same depth
 * @tree: Current node
 * @level: Current level
 * @height: Tree height
 *
 * Return: 1 if perfect, otherwise 0
 */
static int check_perfect(const binary_tree_t *tree,
	size_t level, size_t height)
{
	if (tree->left == NULL && tree->right == NULL)
		return (level == height);
	if (tree->left == NULL || tree->right == NULL)
		return (0);
	return (check_perfect(tree->left, level + 1, height)
		&& check_perfect(tree->right, level + 1, height));
}

/**
 * binary_tree_is_perfect - Checks if a tree is perfect
 * @tree: Pointer to the root node
 *
 * Return: 1 if perfect, otherwise 0
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);
	return (check_perfect(tree, 0, binary_tree_height(tree)));
}
