#include "binary_trees.h"
#include <stdlib.h>

/**
 * binary_tree_insert_left - Inserts a node as the left child
 * @parent: Pointer to the parent node
 * @value: Value to store in the new node
 *
 * Return: Pointer to the new node, or NULL on failure
 */
binary_tree_t *binary_tree_insert_left(binary_tree_t *parent, int value)
{
	binary_tree_t *new_node;
	binary_tree_t *old_left;

	if (parent == NULL)
		return (NULL);
	
	new_node = binary_tree_node(parent, value);
	if (new_node == NULL)
		return (NULL);

	old_left = parent->left;
	new_node->left = old_left;
	if (old_left != NULL)
		old_left->parent = new_node;
	parent->left = new_node;
	return (new_node);
}
