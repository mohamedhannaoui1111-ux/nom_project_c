/**
 * @file operations.h
 * @brief Declaration des fonctions mathematiques de base.
 */

#ifndef OPERATIONS_H
#define OPERATIONS_H

/**
 * @brief Additionne deux nombres.
 * @param a Premier nombre.
 * @param b Deuxieme nombre.
 * @return Somme de a et b.
 */
int addition(int a, int b);

/**
 * @brief Soustrait deux nombres.
 * @param a Premier nombre.
 * @param b Deuxieme nombre.
 * @return Difference entre a et b.
 */
int soustraction(int a, int b);

/**
 * @brief Multiplie deux nombres.
 * @param a Premier nombre.
 * @param b Deuxieme nombre.
 * @return Produit de a et b.
 */
int multiplication(int a, int b);

/**
 * @brief Divise deux nombres.
 * @param a Numerateur.
 * @param b Denominateur.
 * @return Resultat de la division.
 * @note Retourne 0 si b vaut 0.
 */
float division(int a, int b);

/**
 * @brief Calcule une puissance entiere.
 * @param base Base de la puissance.
 * @param exposant Exposant positif ou nul.
 * @return base elevee a exposant, ou 0 si l'exposant est negatif.
 * @note Les depassements de capacite du type int ne sont pas detectes.
 */
int puissance(int base, int exposant);

#endif /* OPERATIONS_H */
