#include <stddef.h>
#include "binary_trees.h"

/**
 * binary_tree_sibling - Trouve le frère d'un nœud
 * @node: pointeur vers le nœud dont on cherche le frère
 *
 * Return: pointeur vers le frère du nœud, ou NULL si aucun frère
 */
binary_tree_t *binary_tree_sibling(binary_tree_t *node)
{
	if (node == NULL || node->parent == NULL)
		return (NULL);
	if (node->parent->left == node)
		return (node->parent->right);
	return (node->parent->left);
}
