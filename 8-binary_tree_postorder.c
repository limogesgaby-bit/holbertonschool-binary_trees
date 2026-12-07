#include "binary_trees.h"

/**
 * binary_tree_postorder - Parcourt un arbre binaire en post-ordre
 * @tree: Pointeur vers la racine de l'arbre à parcourir
 * @func: Pointeur vers la fonction à appeler sur la valeur de chaque noeud
 *
 * Description: ordre gauche, droite, racine.
 * Si tree ou func est NULL, la fonction ne fait rien
 */
void binary_tree_postorder(const binary_tree_t *tree, void (*func)(int))
{
	if (tree == NULL || func == NULL)
		return;

	binary_tree_postorder(tree->left, func);
	binary_tree_postorder(tree->right, func);
	func(tree->n);
}
