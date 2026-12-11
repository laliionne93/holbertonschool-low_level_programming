# Singly Linked Lists
Le projet porte sur les listes chaines en C.

# Structure de domaine :
typedef struct list_s
{
    char *str;
    unsigned int len;
    struct list_s *next;
} list_t;

## Fichiers: 
Fichier et Description
lists.h Fichier d'en-tête: Structure lists_t et prototype.

## Fonction:
size_t print_list(const list_t *h);
Affiche tous les éléments de la liste et retourne le nombre de noeuds.