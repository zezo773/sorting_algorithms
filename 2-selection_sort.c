#include "sort.h"

void swap(int *a, int *b);
void selection_sort(int *array, size_t size)
{
	size_t i, j, min;
	for (i = 0; i < size - 1; i++)
	{
		min = i;
		for (j = i + 1; j < size; j++)
		{
			if (array[j] < array[min])
				min = j;
		}
		swap(&array[i], &array[min]);
		print_array(array, size);
	}
}
void swap(int *a, int *b)
{
	int temp = *a;
	*a = *b;
	*b = temp;
}
