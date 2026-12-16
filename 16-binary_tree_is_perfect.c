#include "binary_trees.h"

/**
 * perfect_height - Measures the height of a tree
 * @tree: Pointer to the root node
 *
 * Return: Height of the tree
 */
static size_t perfect_height(const binary_tree_t *tree)
{
	size_t left, right;

	if (tree == NULL)
		return (0);

	left = perfect_height(tree->left);
	right = perfect_height(tree->right);

	return ((left > right ? left : right) + 1);
}

/**
 * perfect_check - Checks if a tree is perfect
 * @tree: Pointer to the root node
 * @depth: Expected depth of leaves
 * @level: Current level
 *
 * Return: 1 if perfect, otherwise 0
 */
static int perfect_check(const binary_tree_t *tree,
			 size_t depth, size_t level)
{
	if (tree == NULL)
		return (0);

	if (tree->left == NULL && tree->right == NULL)
		return (depth == level + 1);

	if (tree->left == NULL || tree->right == NULL)
		return (0);

	return (perfect_check(tree->left, depth, level + 1)
		&& perfect_check(tree->right, depth, level + 1));
}

/**
 * binary_tree_is_perfect - Checks if a binary tree is perfect
 * @tree: Pointer to the root node
 *
 * Return: 1 if perfect, otherwise 0
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	size_t depth;

	if (tree == NULL)
		return (0);

	depth = perfect_height(tree);

	return (perfect_check(tree, depth, 0));
}
