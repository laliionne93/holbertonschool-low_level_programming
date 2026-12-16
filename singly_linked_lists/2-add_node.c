#include <stdlib.h>
#include <string.h>
#include "lists.h"

/**
 * add_node - adds a node at the start of a list
 * @head: double pointer to the first node
 * @str: the string to duplicate in the new node
 *
 * Return : The new node, or NULL if it failed
 */
list_t *add_node(list_t **head, const char *str)
{
list_t *new_node;
unsigned int len; 

new_node = malloc(sizeof(list_t));
if (new_node == NULL)
return (NULL);
new_node->str = strdup(str);
if (new_node->str == NULL)
{
free(new_node);
return (NULL);
}
len = 0;
while (str[len] != '\0')
len++;
new_node->len = len;
new_node->next = *head;
*head = new_node;
return (new_node);
}
