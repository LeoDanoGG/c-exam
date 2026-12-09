// Takes a linked list and compares the nodes
// with a reference value and removes them if are equal
// If any argument passed is NULL, it returns

#include "my_list.h"
#include <stdlib.h>

void my_list_remove_if(t_list **begin_list, void *data_ref, int (*cmp)())
{
    if (!begin_list || !*begin_list || !data_ref || !cmp) return;
    t_list *curr = *begin_list, *tmp = NULL;
    if (cmp(curr->data, data_ref) == 0)
    {
        tmp = curr->next;
        free(curr);
        *begin_list = tmp;
        my_list_remove_if(begin_list, data_ref, cmp);
    }
    else my_list_remove_if(&(*begin_list)->next, data_ref, cmp);
}

// #include <stdio.h>
// #include <string.h>
// static t_list	*build_list(char **words)
// {
// 	t_list	*head, **last;
// 	head = NULL;
// 	last = &head;
// 	while (*words)
// 	{
// 		*last = malloc(sizeof(t_list));
// 		if (!*last)
// 			return (head);
// 		(*last)->data = *words;
// 		(*last)->next = NULL;
// 		last = &(*last)->next;
// 		words++;
// 	}
// 	return (head);
// }

// static void	print_list(t_list *list)
// {
// 	printf("[");
// 	while (list)
// 	{
// 		printf("%s", (char *)list->data);
// 		if (list->next) printf(" -> ");
// 		list = list->next;
// 	}
// 	printf("]");
// }

// static void	free_list(t_list *list)
// {
// 	t_list	*next;
// 	while (list)
// 	{
// 		next = list->next;
// 		free(list);
// 		list = next;
// 	}
// }

// static void	run_test(const char *name, char **words, char *ref)
// {
// 	t_list	*list;
// 	list = build_list(words);
// 	printf("== %s (remove \"%s\")\n", name, ref);
// 	printf("Before: ");
// 	print_list(list);
// 	my_list_remove_if(&list, ref, strcmp);
// 	printf("\nAfter:  ");
// 	print_list(list);
// 	printf("\n\n");
// 	free_list(list);
// }

// int	main(void)
// {
// 	char	*t1[] = {"hello", "bye", "hello", "world", NULL},
// 	*t2[] = {"hello", "hello", "world", NULL},
// 	*t3[] = {"one", "hello", "hello", "two", NULL},
// 	*t4[] = {"one", "two", "hello", NULL},
// 	*t5[] = {"hello", "hello", "hello", NULL},
// 	*t6[] = {"one", "two", "three", NULL},
// 	*t7[] = {"hello", NULL},
// 	*t8[] = {NULL};
// 	run_test("Start and middle", t1, "hello");
// 	run_test("Two in a row at the start", t2, "hello");
// 	run_test("Two in a row in the middle", t3, "hello");
// 	run_test("At the end", t4, "hello");
// 	run_test("All nodes match", t5, "hello");
// 	run_test("No node matches", t6, "hello");
// 	run_test("Single matching node", t7, "hello");
// 	run_test("Empty list", t8, "hello");
// 	return (0);
// }