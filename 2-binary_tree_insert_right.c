#include "binary_trees.h"

/**
 * binary_tree_insert_right - Insère un noeud comme fils droit d'un autre
 * @parent: Pointeur vers le noeud parent
 * @value: Valeur à stocker dans le nouveau noeud
 *
 * Description: si parent a déjà un fils droit, le nouveau noeud le
 * remplace et l'ancien fils droit devient le fils droit du nouveau noeud
 *
 * Return: Pointeur vers le nouveau noeud, ou NULL en cas d'échec
 */
binary_tree_t *binary_tree_insert_right(binary_tree_t *parent, int value)
{
	binary_tree_t *node;

	if (parent == NULL)
		return (NULL);

	node = binary_tree_node(parent, value);
	if (node == NULL)
		return (NULL);

	if (parent->right != NULL)
	{
		node->right = parent->right;
		parent->right->parent = node;
	}
	parent->right = node;

	return (node);
}
