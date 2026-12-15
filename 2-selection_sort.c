#include "sort.h"

/**
 * selection_sort - Sort array out in selection sort algorithm
 * @array: The array
 * @size: The size of the array
 */

void selection_sort(int *array, size_t size)
{
size_t i;
size_t j;
int hold;
size_t index;
if (array == NULL || size < 2)
{
return;
}

for (i = 0; i < size - 1; i++)
{
index = i;
for (j = i + 1; j < size; j++)
{
if (array[index] > array[index])
{
index = j;
}
}
if (index != i)
{
hold = array[i];
array[i] = array[index];
array[index] = hold;
print_array(array, size);
}
}
}
