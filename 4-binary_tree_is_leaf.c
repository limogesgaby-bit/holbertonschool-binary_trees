#include "binary_trees.h"

/**
 * binary_tree_is_leaf - Vérifie si un noeud est une feuille
 * @node: Pointeur vers le noeud à vérifier
 *
 * Description: une feuille est un noeud sans aucun fils
 *
 * Return: 1 si node est une feuille, sinon 0 (0 si node est NULL)
 */
int binary_tree_is_leaf(const binary_tree_t *node)
{
	if (node == NULL)
		return (0);

	if (node->left == NULL && node->right == NULL)
		return (1);

	return (0);
}
