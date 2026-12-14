#include "sort.h"

/**
 * bubble_sort - Sort array out in bubble sort algorithm
 * @array: The array
 * @f: The size of the array
 */

void bubble_sort(int *array, size_t size)
{
size_t i;
size_t j;
int hold;

for (i = 0; i < size; i++)
{
for (j = 0; j < size; j++)
{
if (array[i] > array[j])
{
hold = array[j];
array[j] = array[i];
array[i] = hold;
return;
}
}
print_array(array, size);
}
}
