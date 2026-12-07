#include "binary_trees.h"

/**
 * binary_tree_insert_left - Insère un noeud comme fils gauche d'un autre
 * @parent: Pointeur vers le noeud parent
 * @value: Valeur à stocker dans le nouveau noeud
 *
 * Description: si parent a déjà un fils gauche, le nouveau noeud le
 * remplace et l'ancien fils gauche devient le fils gauche du nouveau noeud
 *
 * Return: Pointeur vers le nouveau noeud, ou NULL en cas d'échec
 */
binary_tree_t *binary_tree_insert_left(binary_tree_t *parent, int value)
{
	binary_tree_t *node;

	if (parent == NULL)
		return (NULL);

	node = binary_tree_node(parent, value);
	if (node == NULL)
		return (NULL);

	if (parent->left != NULL)
	{
		node->left = parent->left;
		parent->left->parent = node;
	}
	parent->left = node;

	return (node);
}
