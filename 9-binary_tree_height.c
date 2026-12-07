#include "binary_trees.h"

/**
 * binary_tree_height - Mesure la hauteur d'un arbre binaire
 * @tree: Pointeur vers la racine de l'arbre à mesurer
 *
 * Description: la hauteur est le nombre d'arêtes du plus long chemin
 * entre le noeud et une feuille. Une feuille a une hauteur de 0
 *
 * Return: La hauteur de l'arbre, ou 0 si tree est NULL
 */
size_t binary_tree_height(const binary_tree_t *tree)
{
	size_t left_height, right_height;

	if (tree == NULL)
		return (0);

	left_height = 0;
	right_height = 0;

	if (tree->left != NULL)
		left_height = 1 + binary_tree_height(tree->left);
	if (tree->right != NULL)
		right_height = 1 + binary_tree_height(tree->right);

	return (left_height > right_height ? left_height : right_height);
}
