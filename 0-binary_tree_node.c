#include <stdlib.h>
#include "binary_trees.h"

/**
 * binary_tree_node - Crée un noeud d'arbre binaire
 * @parent: Pointeur vers le noeud parent du noeud à créer
 * @value: Valeur à stocker dans le nouveau noeud
 *
 * Return: Pointeur vers le nouveau noeud, ou NULL en cas d'échec
 */
binary_tree_t *binary_tree_node(binary_tree_t *parent, int value)
{
	binary_tree_t *node;

	node = malloc(sizeof(binary_tree_t));
	if (node == NULL)
		return (NULL);

	node->n = value;
	node->parent = parent;
	node->left = NULL;
	node->right = NULL;

	return (node);
}

