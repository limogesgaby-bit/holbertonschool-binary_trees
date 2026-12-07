#include "binary_trees.h"

/**
 * binary_tree_is_full - Vérifie si un arbre binaire est plein
 * @tree: Pointeur vers la racine de l'arbre à vérifier
 *
 * Description: un arbre est plein si chaque noeud a soit 0, soit 2 fils
 *
 * Return: 1 si l'arbre est plein, sinon 0 (0 si tree est NULL)
 */
int binary_tree_is_full(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	if (tree->left == NULL && tree->right == NULL)
		return (1);

	if (tree->left == NULL || tree->right == NULL)
		return (0);

	return (binary_tree_is_full(tree->left) &&
		binary_tree_is_full(tree->right));
}
