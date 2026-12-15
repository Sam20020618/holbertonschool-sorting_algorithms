#include "sort.h"

/**
 * swap_num - Swaps two numbers in an array and prints the array
 *
 * @array: The full array being sorted
 * @size: Total size of the array
 * @a: Pointer to the first integer
 * @b: Pointer to the second integer
 */
void swap_num(int *array, size_t size, int *a, int *b)
{
int tmp;
if (*a != *b)
{
tmp = *a;
*a = *b;
*b = tmp;
print_array(array, size);
}
}


/**
 * lomuto_partition - Using parition for the lomuto scheme
 *
 * @array: The array of integers
 * @size: Total size of the array
 * @low: Starting index of the partition
 * @high: Ending index of the partition
 *
 * Return: i
 */
int lomuto_partition(int *array, size_t size, int low, int high)
{
int pivot, i, j;
pivot = array[high];
i = low;

for (j = low; j < high; j++)
{
if (array[j] < pivot)
{
swap_num(array, size, &array[i], &array[j]);
i++;
}
}
swap_num(array, size, &array[i], &array[high]);
return (i);
}

/**
 * quick_sort_recursive - Recursively sorts partitions using Quick sort
 *
 * @array: The array of integers
 * @size: Total size of the array
 * @low: Starting index of the partition
 * @high: Ending index of the partition
 */
void quick_sort_recursive(int *array, size_t size, int low, int high)
{
int idx;
if (low < high)
{
idx = lomuto_partition(array, size, low, high);
quick_sort_recursive(array, size, low, idx - 1);
quick_sort_recursive(array, size, idx + 1, high);
}
}

/**
 * insertion_sort_list - Sort list out in quick sort algorithm
 * @array: The array
 * @size: The size of the array
 */
void quick_sort(int *array, size_t size)
{
if (array == NULL || size < 2)
{
return;
}
quick_sort_recursive(array, size, 0, (int)(size - 1));
}
