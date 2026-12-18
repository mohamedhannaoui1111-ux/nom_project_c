# nom_project_c
Projet C - TP GitHub (version B : calculatrice améliorée par le partenaire).
Version B du projet.
Issue #1 : Amelioration de la calculatrice.
# Calculatrice en C

Projet réalisé dans le cadre d'un TP GitHub. Il regroupe des opérations mathématiques de base dans un programme écrit en langage C.

## Fonctionnalités

- Addition
- Soustraction
- Multiplication
- Division (avec vérification du diviseur nul dans le programme principal)
- Puissance entière pour un exposant positif ou nul

La fonction `puissance` retourne `1` lorsque l'exposant vaut `0`. Un exposant négatif n'est pas pris en charge et retourne `0`.

## Organisation du projet

```text
.
├── include/
│   └── operations.h
├── src/
│   ├── main.c
│   └── operations.c
├── Makefile
└── README.md
```

## Prérequis

- GCC
- GNU Make

## Compilation

À la racine du projet, exécuter :

```bash
make
```

## Exécution

```bash
make run
```

Le programme affiche des exemples d'utilisation des différentes opérations.

## Nettoyage

Pour supprimer les fichiers objets et l'exécutable :

```bash
make clean
```

## Compilation manuelle (facultative)

```bash
gcc -Wall -Wextra -I./include src/main.c src/operations.c -o calculatrice
```
