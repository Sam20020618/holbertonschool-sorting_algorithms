#include "sort.h"

/**
 * insertion_sort_list - Sort list out in insertion sort algorithm
 * @array: The array
 * @size: The size of the array
 */

void insertion_sort_list(listint_t **list)
{
listint_t *current, *next, *prev;

if (list == NULL || *list == NULL || (*list)->next == NULL)
{
return;
}

current = (*list)->next;
while (current != NULL)
{
next = current->next;
prev = current->prev;
if (insert != NULL && insert->n > current->n)
{
if (prev->prev != NULL)
{
prev->prev->next = current;
} 
else 
{
*list = current;
}
if (current->next != NULL)
{
current->next->prev = prev;
}
current->next = prev->next;
prev->prev = current->next;
prev->next = current;
current->prev = prev;

print_list(*list);
prev = current->prev;
}
current = next;
}
}
