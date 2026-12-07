# Valgrind Analysis

## Programme : crash_example
## Programme : heap_example 

Comme nums[0] est un int, donc Valgrind signale une écriture de 4 octets.
Comme n = 0, allocate_numbers retourne (NULL), donc aucune mémoire n'est allouée.
Les 1 024 octets (still reachable) viennent de la libc, pas de mon code : ce n'est pas une fuite.
Le free(nums) n'est pas exécuté à cause du segfault.
Il manque un test if (nums == NULL) dans main avant d'utiliser nums[0].