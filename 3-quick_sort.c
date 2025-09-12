#include "sort.h"

void swap(int *a, int *b);
void quick_sort_helper(int *array, int l, int h, size_t size);
int partition(int *array, int l, int h, size_t size);

void quick_sort(int *array, size_t size)
{
	if (!array || size < 2)
		return;
	quick_sort_helper(array, 0, (int)size - 1, size);
}

void quick_sort_helper(int *array, int l, int h, size_t size)
{
	if (l < h)
	{
		int p = partition(array, l, h, size);

		quick_sort_helper(array, l, p - 1, size);
		quick_sort_helper(array, p + 1, h, size);
	}
}

int partition(int *array, int l, int h, size_t size)
{
	int pivot = array[h];
	int i = l - 1, j;
	for (j = l; j < h; j++)
	{
		if (array[j] < pivot)
		{
			i++;
			swap(&array[j], &array[i]);
			print_array(array, size);
		}
	}
	swap(&array[i + 1], &array[h]);
	return (i + 1);
}
void swap(int *a, int *b)
{
	int temp = *a;
	*a = *b;
	*b = temp;
}
