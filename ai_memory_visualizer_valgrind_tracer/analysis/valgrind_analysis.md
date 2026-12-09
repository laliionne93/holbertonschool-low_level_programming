# Valgrind Analysis

## Programme : crash_example

Comme nums[0] est un int, donc Valgrind signale une écriture de 4 octets.
Comme n = 0, allocate_numbers retourne (NULL), donc aucune mémoire n'est allouée.
Les 1 024 octets (still reachable) viennent de la libc, pas de mon code : ce n'est pas une fuite.
Le free(nums) n'est pas exécuté à cause du segfault.
Il manque un test if (nums == NULL) dans main avant d'utiliser nums[0].

## Programme : heap_example 

Valgrind indique 5 allocations pour 4 libérations : un bloc de 6 octets n'est jamais libéré.
## Programme : aliasing_example

a et b pointent vers le même bloc de 20 octets, alloué dans make_numbers
## Programme : Stack_example.

## Erreur d'une explication IA