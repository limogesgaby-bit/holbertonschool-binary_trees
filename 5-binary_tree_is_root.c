#include "binary_trees.h"

/**
 * binary_tree_is_root - Vérifie si un noeud est la racine d'un arbre
 * @node: Pointeur vers le noeud à vérifier
 *
 * Description: une racine n'a pas de parent
 *
 * Return: 1 si node est une racine, sinon 0 (0 si node est NULL)
 */
int binary_tree_is_root(const binary_tree_t *node)
{
	if (node == NULL)
		return (0);

	if (node->parent == NULL)
		return (1);

	return (0);
}
