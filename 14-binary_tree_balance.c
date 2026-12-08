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
 * binary_tree_balance - Mesure le facteur d'équilibre d'un arbre binaire
 * @tree: pointeur vers le nœud racine de l'arbre
 *
 * Return: hauteur gauche - hauteur droite, ou 0 si tree est NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);
	return (hauteur_arbre(tree->left) - hauteur_arbre(tree->right));
}
