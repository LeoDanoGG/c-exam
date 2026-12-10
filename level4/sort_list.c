// Sorts a linked list of integers based on the return of 'cmp'
// If 'cmp' returns something different to 0, the arguments are sorted
// If 'cmp' returns 0, the arguments are disordered

#include "list.h"
#include <stdlib.h> // for NULL

t_list	*sort_list(t_list* lst, int (*cmp)(int, int))
{
	t_list *curr = lst, *tmp_lst = NULL;
    while (curr)
    {
		tmp_lst = curr->next;
        while (tmp_lst)
        {
            if (!cmp(curr->data, tmp_lst->data))
            {
                int tmp = curr->data;
                curr->data = tmp_lst->data;
                tmp_lst->data = tmp;
            }
            tmp_lst = tmp_lst->next;
        }
        curr = curr->next;
    }
	return lst;
}

// #include <stdio.h>
// static int	ascending(int a, int b)
// {
// 	return (a <= b);
// }

// static int	descending(int a, int b)
// {
// 	return (a >= b);
// }

// static t_list	*build_list(int *values, int size)
// {
// 	t_list	*head;
// 	t_list	**last;
// 	int		i;
// 	head = NULL;
// 	last = &head;
// 	i = 0;
// 	while (i < size)
// 	{
// 		*last = malloc(sizeof(t_list));
// 		if (!*last) return (head);
// 		(*last)->data = values[i];
// 		(*last)->next = NULL;
// 		last = &(*last)->next;
// 		i++;
// 	}
// 	return (head);
// }

// static void	print_list(t_list *lst)
// {
// 	printf("[");
// 	while (lst)
// 	{
// 		printf("%d", lst->data);
// 		if (lst->next) printf(", ");
// 		lst = lst->next;
// 	}
// 	printf("]");
// }

// static int	is_sorted(t_list *lst, int (*cmp)(int, int))
// {
// 	while (lst && lst->next)
// 	{
// 		if (!cmp(lst->data, lst->next->data)) return (0);
// 		lst = lst->next;
// 	}
// 	return (1);
// }

// static int	count_nodes(t_list *lst)
// {
// 	int	count = 0;
// 	while (lst)
// 	{
// 		count++;
// 		lst = lst->next;
// 	}
// 	return (count);
// }

// static void	free_list(t_list *lst)
// {
// 	t_list	*next;
// 	while (lst)
// 	{
// 		next = lst->next;
// 		free(lst);
// 		lst = next;
// 	}
// }

// static void	run_test(const char *name, int *values, int size,
// 		int (*cmp)(int, int), const char *order)
// {
// 	t_list	*lst;
// 	lst = build_list(values, size);
// 	printf("== %s (%s)\n", name, order);
// 	printf("Before: ");
// 	print_list(lst);
// 	lst = sort_list(lst, cmp);
// 	printf("\nAfter:  ");
// 	print_list(lst);
// 	if (is_sorted(lst, cmp) && count_nodes(lst) == size) printf("\nOK\n\n");
// 	else printf("\nFAIL\n\n");
// 	free_list(lst);
// }

// int	main(void)
// {
// 	int	unsorted[] = {5, 3, 8, 1, 9, 2},
// 	sorted[] = {1, 2, 3, 4, 5},
// 	reversed[] = {9, 7, 5, 3, 1},
// 	duplicates[] = {4, 2, 4, 1, 2, 4},
// 	negatives[] = {-3, 10, 0, -42, 7},
// 	single[] = {42};
// 	run_test("Unsorted", unsorted, 6, ascending, "ascending");
// 	run_test("Already sorted", sorted, 5, ascending, "ascending");
// 	run_test("Reversed", reversed, 5, ascending, "ascending");
// 	run_test("Duplicates", duplicates, 6, ascending, "ascending");
// 	run_test("Negatives", negatives, 5, ascending, "ascending");
// 	run_test("Single node", single, 1, ascending, "ascending");
// 	run_test("Empty list", NULL, 0, ascending, "ascending");
// 	run_test("Unsorted", unsorted, 6, descending, "descending");
// 	run_test("Duplicates", duplicates, 6, descending, "descending");
// 	return (0);
// }