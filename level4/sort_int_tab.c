// Sorts a list of integers on ascending order
// The size of the list has to be exactly 'size'

void sort_int_tab(int *tab, unsigned int size)
{
    unsigned int i = 0, j = 0;
    while (i < size)
    {
        j = 0;
        while (j < size)
        {
            if (tab[i] < tab[j])
            {
                int tmp = tab[i];
                tab[i] = tab[j];
                tab[j] = tmp;
            }
            j++;
        }
        i++;
    }
}

// #include <stdio.h>
// int main(void)
// {
//   int tab[] = {6, 3, 5, 8, 0, 7};
//   for (int i = 0; i < 6; i++)
//   {
//     printf("unsorted tab[%d]: %d\n", i, tab[i]);
//   }
//   sort_int_tab(tab, 6);
//   printf("---\n");
//   for (int i = 0; i < 6; i++)
//   {
//     printf("sorted tab[%d]: %d\n", i, tab[i]);
//   }
//   return 0;
// }