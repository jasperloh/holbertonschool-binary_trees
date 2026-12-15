#include "binary_trees.h"

/**
 * binary_tree_node - Create a node with no children
 * @parent: Parent node, or NULL for a root
 * @value: Integer to store in the node
 *
 * Return: The new node, or NULL if allocation fails
 */
binary_tree_t *binary_tree_node(binary_tree_t *parent, int value)
{
	binary_tree_t *node = malloc(sizeof(*node));

	if (node == NULL)
		return (NULL);

	node->parent = parent;
	node->n = value;
	node->left = NULL;
	node->right = NULL;
	return (node);
}

