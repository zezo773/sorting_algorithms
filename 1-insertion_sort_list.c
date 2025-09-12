#include "sort.h"

/**
 * insertion_sort_list - sorts a doubly linked list of integers in ascending order
 * using the Insertion sort algorithm
 * @list: double pointer to the head of the list
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *cur, *next, *prev;
	if (!(*list) || !list || (*list)->next == NULL)
		return;

	cur = (*list)->next;

	while (cur)
	{
		next = cur->next;

		while (cur->prev && cur->n < cur->prev->n)
		{
			prev = cur->prev;

			prev->next = cur->next;
			if (cur->next)
				cur->next->prev = prev;
			cur->prev = prev->prev;
			cur->next = prev;

			if (prev->prev)
				prev->prev->next = cur;
			else
				*list = cur;

			prev->prev = cur;
			print_list(*list);
		}

		cur = next;
	}
}
