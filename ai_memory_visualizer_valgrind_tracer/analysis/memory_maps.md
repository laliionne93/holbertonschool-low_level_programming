# Memory maps
## Stack vs heap

Stack_example: Tout sur la stack.
aliasing_example: malloc sur le heap a et sur la stack.
## Durée de vie des variables

La stack est libérée au return tandis que le heap reste occupé entre malloc et free.
## Alias de pointeurs

a et b contiennent la même adresse (0x(558faeb266b0)): c'est le même bloc sur le heap.
## Erreur de l'IA

- Ce que dit l'IA : Claude a décrit qu'après free(a), 'b' est un dangling pointer.
- Pourquoi c'est incomplet : 'a' contient aussi l'adresse du bloc libéré, donc 'a' est aussi un dangling pointer.
- Ma correction : après free(a) 'a' et 'b' sont tous les deux dangling pointers.