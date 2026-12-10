// Returns the size of a linked list t_list
// If the list pointer is NULL, it returns 0

#include "my_list.h"

int	my_list_size(t_list *begin_list)
{
    int i = 0;
    while (begin_list)
    {
        i++;
        begin_list = begin_list->next;
    }
    return i;
}

// Alternative version
// int	ft_list_size(t_list *begin_list)
// {
// 	if (!begin_list)
// 		return (0);
// 	return (1 + ft_list_size(begin_list->next));
// }

// #include <stdio.h>
// int main(void)
// {
//     t_list	n3 = {NULL, "tres"};
// 	t_list	n2 = {&n3, "dos"};
// 	t_list	n1 = {&n2, "uno"};
//     return (printf("%d\n", my_list_size(&n1)), 0);
// }