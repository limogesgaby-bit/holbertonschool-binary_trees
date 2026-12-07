#include "binary_trees.h"

/**
 * binary_tree_depth - Mesure la profondeur d'un noeud dans un arbre
 * @tree: Pointeur vers le noeud dont on mesure la profondeur
 *
 * Description: la profondeur est le nombre d'arêtes entre le noeud
 * et la racine. La racine a une profondeur de 0
 *
 * Return: La profondeur du noeud, ou 0 si tree est NULL
 */
size_t binary_tree_depth(const binary_tree_t *tree)
{
	size_t depth;

	if (tree == NULL)
		return (0);

	depth = 0;
	while (tree->parent != NULL)
	{
		depth++;
		tree = tree->parent;
	}

	return (depth);
}
