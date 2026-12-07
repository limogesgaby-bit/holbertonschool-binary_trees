#include "binary_trees.h"

/**
 * binary_tree_nodes - Compte les noeuds ayant au moins un fils
 * @tree: Pointeur vers la racine de l'arbre à parcourir
 *
 * Description: un noeud est compté s'il a au moins un fils gauche ou
 * droit. Les feuilles et les pointeurs NULL ne sont pas comptés
 *
 * Return: Le nombre de noeuds ayant au moins un fils, ou 0 si tree est NULL
 */
size_t binary_tree_nodes(const binary_tree_t *tree)
{
	size_t count;

	if (tree == NULL)
		return (0);

	if (tree->left == NULL && tree->right == NULL)
		return (0);

	count = 1;
	count += binary_tree_nodes(tree->left);
	count += binary_tree_nodes(tree->right);

	return (count);
}
