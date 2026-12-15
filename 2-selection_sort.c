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
for (j = 0; j < size - i - 1; j++)
{
if (array[j] > array[j + 1])
{
index = j + 1;
}
}
hold = array[j];
array[j] = array[j + 1];
array[j + 1] = hold;
print_array(array, size);
}
}
