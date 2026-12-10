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
// #include <stdlib.h>
// #include <string.h>
// #include <limits.h>

// static void	print_tab(int *tab, unsigned int size)
// {
// 	unsigned int i = 0;
// 	printf("[");
// 	while (i < size)
// 	{
// 		printf("%d", tab[i]);
// 		if (i + 1 < size) printf(", ");
// 		i++;
// 	}
// 	printf("]");
// }

// static int	compare_ints(const void *a, const void *b)
// {
// 	int	x = *(const int *)a;
// 	int	y = *(const int *)b;
// 	return ((x > y) - (x < y));
// }

// static void	run_test(const char *name, int *values, unsigned int size)
// {
// 	int	tab[64];
// 	int	expected[64];
// 	if (size > 0)
// 	{
// 		memcpy(tab, values, sizeof(int) * size);
// 		memcpy(expected, values, sizeof(int) * size);
// 		qsort(expected, size, sizeof(int), compare_ints);
// 	}
// 	printf("== %s\n", name);
// 	printf("Before: ");
// 	print_tab(tab, size);
// 	sort_int_tab(tab, size);
// 	printf("\nAfter:  ");
// 	print_tab(tab, size);
// 	if (size == 0 || memcmp(tab, expected, sizeof(int) * size) == 0) printf("\nOK\n\n");
// 	else
// 	{
// 		printf("\nExpected: ");
// 		print_tab(expected, size);
// 		printf("\nFAIL\n\n");
// 	}
// }

// int	main(void)
// {
// 	int	unsorted[] = {5, 3, 8, 1, 9, 2},
//     sorted[] = {1, 2, 3, 4, 5},
//     reversed[] = {9, 7, 5, 3, 1},
//     duplicates[] = {4, 2, 4, 1, 2, 4},
//     negatives[] = {-3, 10, 0, -42, 7},
//     limits[] = {INT_MAX, 0, INT_MIN, -1, 1},
//     all_equal[] = {7, 7, 7, 7},
//     two[] = {2, 1}, single[] = {42};
// 	run_test("Unsorted", unsorted, 6);
// 	run_test("Already sorted", sorted, 5);
// 	run_test("Reversed", reversed, 5);
// 	run_test("Duplicates", duplicates, 6);
// 	run_test("Negatives", negatives, 5);
// 	run_test("INT_MIN and INT_MAX", limits, 5);
// 	run_test("All equal", all_equal, 4);
// 	run_test("Two elements", two, 2);
// 	run_test("Single element", single, 1);
// 	run_test("Empty (size 0)", NULL, 0);
// 	return (0);
// }