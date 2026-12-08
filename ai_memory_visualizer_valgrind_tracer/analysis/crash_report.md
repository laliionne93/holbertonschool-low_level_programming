## Crash report : crash_example 

## Description du crash 

Le programme mot n = 0 donc allocate_numbers retourne NULL sans faire de malloc nums veut vous done NULL.
À la ligne 32, le programme écrit quand même 42 dans nums[0]. C'est un déréférencement de pointeur nul, donc un comportement indéfini : l'adresse 0x0 n'est dans aucune page mappée, donc le noyau envoie SIGSEGV.
Valgrind affiche Invalid write of size 4, car nums[0] est un int qui prend 4 octets. L'adresse 0x0 correspond à NULL.

## Cause du problème

1. n vaut 0 dans main.
2. alloca3. nums récupère cette valeur. 
3. nums récupère cette valeur.
4. Le programme utilise quand même nums[0].
 Les 1 024 octets viennent du tampon de stdout utilisé par printf, pas de mon code. Ce n'est pas une fuite.

 ## Explications de l'IA

* Utilisation de NULL : correct.
* Buffer overflow : faux, ce n'est pas un dépassement de tableau.
* Stack overflow : faux, il n'y a pas de récursion.
* malloc a échoué : faux, il n'est jamais appelé.
* Pointeur non initialisé : faux, nums vaut NULL.
* Erreur liée au heap : faux, aucun bloc n'a été alloué.
* Ajouter un test if (nums == NULL) : correct.
* Mettre n à une valeur positive : insuffisant, car il faut quand même vérifier le résultat.

## Correctif possible

nums = allocate_numbers(n);
if (nums == NULL)
{
    fprintf(stderr, "allocation failed or n <= 0\n");
    return 1