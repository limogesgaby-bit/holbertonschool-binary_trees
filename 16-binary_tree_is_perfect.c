#include <stddef.h>
#include "binary_trees.h"

/**
 * hauteur_arbre - Calcule la hauteur d'un nœud, en arêtes
 * @arbre: pointeur vers le nœud
 *
 * Return: -1 si arbre est NULL, 0 pour une feuille, sinon la hauteur
 */
static int hauteur_arbre(const binary_tree_t *arbre)
{
	int hauteur_gauche, hauteur_droite;

	if (arbre == NULL)
		return (-1);
	hauteur_gauche = hauteur_arbre(arbre->left);
	hauteur_droite = hauteur_arbre(arbre->right);
	if (hauteur_gauche > hauteur_droite)
		return (1 + hauteur_gauche);
	return (1 + hauteur_droite);
}

/**
 * est_parfait_jusqua -
 * Vérifie qu'un sous-arbre est parfait à une hauteur donnée
 * @arbre: pointeur vers le nœud à vérifier
 * @hauteur: hauteur attendue pour ce nœud, en arêtes
 *
 * Return: 1 si le sous-arbre est parfait à cette hauteur, 0 sinon
 */
static int est_parfait_jusqua(const binary_tree_t *arbre, int hauteur)
{
	if (arbre == NULL)
		return (0);
	if (hauteur == 0)
		return (arbre->left == NULL && arbre->right == NULL);
	if (arbre->left == NULL || arbre->right == NULL)
		return (0);
	return (est_parfait_jusqua(arbre->left, hauteur - 1) &&
		est_parfait_jusqua(arbre->right, hauteur - 1));
}

/**
 * binary_tree_is_perfect - Vérifie si un arbre binaire est parfait
 * @tree: pointeur vers le nœud racine de l'arbre
 *
 * Return: 1 si l'arbre est parfait, 0 sinon ou si tree est NULL
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);
	return (est_parfait_jusqua(tree, hauteur_arbre(tree)));
}
