#include "binary_trees.h"

/**
 * binary_tree_balance - Mesure le facteur d'équilibre d'un arbre binaire
 * @tree: Pointeur vers la racine de l'arbre à mesurer
 *
 * Description: facteur d'équilibre = hauteur du sous-arbre gauche
 * moins hauteur du sous-arbre droit. Un fils absent compte pour 0
 *
 * Return: Le facteur d'équilibre, ou 0 si tree est NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	int left_h, right_h;

	if (tree == NULL)
		return (0);

	left_h = 0;
	right_h = 0;

	if (tree->left != NULL)
		left_h = 1 + (int)binary_tree_height(tree->left);
	if (tree->right != NULL)
		right_h = 1 + (int)binary_tree_height(tree->right);

	return (left_h - right_h);
}
