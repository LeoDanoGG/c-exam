// Fills a int pointer with numbres from start to end included
// It allocates memory for (end - start + 1) gaps
// If the int pointer fails in the malloc(), it returns NULL
// If end is smaller than start, it returns NULL

#include <stdlib.h> // for malloc()

int     *my_range(int start, int end)
{
    if (end < start) return NULL;
    long long i = 0, size = (long)end - start + 1;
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
