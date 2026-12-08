#include <stddef.h>
#include "binary_trees.h"

/**
 * frere_de - Trouve le frère d'un nœud
 * @node: pointeur vers le nœud dont on cherche le frère
 *
 * Return: pointeur vers le frère, ou NULL si aucun frère
 */
static binary_tree_t *frere_de(binary_tree_t *node)
{
	if (node == NULL || node->parent == NULL)
		return (NULL);
	if (node->parent->left == node)
		return (node->parent->right);
	return (node->parent->left);
}

/**
 * binary_tree_uncle - Trouve l'oncle d'un nœud
 * @node: pointeur vers le nœud dont on cherche l'oncle
 *
 * Return: pointeur vers l'oncle, ou NULL si aucun oncle
 */
binary_tree_t *binary_tree_uncle(binary_tree_t *node)
{
	if (node == NULL || node->parent == NULL)
		return (NULL);
	return (frere_de(node->parent));
}
