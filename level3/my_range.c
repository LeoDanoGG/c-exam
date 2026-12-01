#include <stdlib.h> // for malloc()

int     *my_range(int start, int end)
{
    if (end < start) return NULL;
    long i = 0, size = (long)end - start + 1;
    int *lst = malloc(sizeof(int) * size);
    if (!lst) return NULL;
    while (i < size)
    {
        lst[i] = start + i;
        i++;
    }
    return lst;
}

// #include <stdio.h>
// int main(void)
// {
//     int *rt = my_range(2, 8);
//     printf("%p\n", rt);
//     return (free(rt), 0);
// }
