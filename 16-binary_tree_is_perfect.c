#include "binary_trees.h"

/**
 * perfect_height - Checks if a tree is perfect and measures its height
 * @tree: Pointer to the root node of the tree
 *
 * Return: Height in nodes if perfect, or -1 otherwise
 */
static int perfect_height(const binary_tree_t *tree)
{
	int left_height;
	int right_height;

	if (tree == NULL)
		return (0);

	left_height = perfect_height(tree->left);
	right_height = perfect_height(tree->right);

	if (left_height == -1 || right_height == -1)
		return (-1);

	if (left_height != right_height)
		return (-1);

	return (1 + left_height);
}

/**
 * binary_tree_is_perfect - Checks if a binary tree is perfect
 * @tree: Pointer to the root node of the tree to check
 *
 * Return: 1 if the tree is perfect, otherwise 0
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return (perfect_height(tree) != -1);
}
