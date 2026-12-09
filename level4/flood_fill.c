// Replaces with 'F' every cell connected horizontally or vertically
// to the 'begin' that shares its character
// Stops at the grid edges and at different characters
// Does nothing if 'begin' is out of bounds or is already 'F'

#include "flood_path.h"

static void	fill(char **tab, t_point size, t_point cur, char target)
{
    if (cur.x < 0 || cur.y < 0 || cur.x >= size.x || cur.y >= size.y) return;
    t_point next = {cur.x + 1, cur.y}, prev = {cur.x - 1, cur.y};
    t_point up = {cur.x, cur.y - 1}, down = {cur.x, cur.y + 1};
    char current = tab[cur.y][cur.x];
    if (current == target)
    {
        tab[cur.y][cur.x] = 'F';
        fill(tab, size, next, target);
        fill(tab, size, prev, target);
        fill(tab, size, up, target);
        fill(tab, size, down, target);
    }
    else return;
}

void  flood_fill(char **tab, t_point size, t_point begin)
{
    if (begin.x < 0 || begin.y < 0 || begin.x >= size.x || begin.y >= size.y) return;
    char ref = tab[begin.y][begin.x];
    if (ref == 'F') return;
    fill(tab, size, begin, ref);
}

// // -----  Tests  -----
// #include <stdlib.h>
// #include <stdio.h>
// static char	**make_area(char **zone, t_point size)
// {
// 	char	**area;
// 	int		i, j;
// 	area = malloc(sizeof(char *) * size.y);
// 	if (!area)
// 		return (NULL);
// 	i = 0;
// 	while (i < size.y)
// 	{
// 		area[i] = malloc(size.x + 1);
// 		j = 0;
// 		while (j < size.x)
// 		{
// 			area[i][j] = zone[i][j];
// 			j++;
// 		}
// 		area[i][size.x] = '\0';
// 		i++;
// 	}
// 	return (area);
// }
// static void	free_area(char **area, t_point size)
// {
// 	int	i = 0;
// 	while (i < size.y)
// 		free(area[i++]);
// 	free(area);
// }
// static void	run_test(const char *name, char **zone, char **expected,
// 		t_point size, t_point begin)
// {
// 	char	**area;
// 	int		i, j, ok;
// 	area = make_area(zone, size);
// 	if (!area)
// 		return ;
// 	flood_fill(area, size, begin);
// 	printf("== %s (begin = {%d, %d})\n", name, begin.x, begin.y);
// 	ok = 1;
// 	i = 0;
// 	while (i < size.y)
// 	{
// 		printf("%s   ->   %s\n", zone[i], area[i]);
// 		j = 0;
// 		while (j < size.x)
// 		{
// 			if (area[i][j] != expected[i][j])
// 				ok = 0;
// 			j++;
// 		}
// 		i++;
// 	}
// 	printf("%s\n\n", ok ? "OK" : "FAIL");
// 	free_area(area, size);
// }
// int	main(void)
// {
// 	// 1. 
// 	char	*z1[] = {"11111111", "10001001", "10010001", "10110001", "11100001"},
//             *e1[] = {"FFFFFFFF", "F000F00F", "F00F000F", "F0FF000F", "FFF0000F"};
// 	run_test("Example", z1, e1, (t_point){8, 5}, (t_point){7, 4});
// 	// 2. 
// 	char	*z2[] = {"1001", "0000", "1001"}, *e2[] = {"F001", "0000", "1001"};
// 	run_test("Separate areas", z2, e2, (t_point){4, 3}, (t_point){0, 0});
// 	// 3. 
// 	char	*e3[] = {"1FF1", "FFFF", "1FF1"};
// 	run_test("Starts on 0", z2, e3, (t_point){4, 3}, (t_point){1, 1});
// 	// 4. 
// 	char	*z4[] = {"000000", "011110"}, *e4[] = {"FFFFFF", "F1111F"};
// 	run_test("Rectangular 6x2", z4, e4, (t_point){6, 2}, (t_point){5, 0});
// 	// 5. 
// 	char	*z5[] = {"101", "101", "111"}, *e5[] = {"F0F", "F0F", "FFF"};
// 	run_test("Zigzag", z5, e5, (t_point){3, 3}, (t_point){0, 0});
// 	// 6. 
// 	char	*z6[] = {"000", "010", "000"}, *e6[] = {"000", "0F0", "000"};
// 	run_test("Isolated cell", z6, e6, (t_point){3, 3}, (t_point){1, 1});
// 	// 7. 
// 	char	*z7[] = {"aaa", "aaa"}, *e7[] = {"FFF", "FFF"};
// 	run_test("All the same", z7, e7, (t_point){3, 2}, (t_point){1, 1});
// 	// 8. 
// 	char	*z8[] = {"FF0", "FF0"}, *e8[] = {"FF0", "FF0"};
// 	run_test("Starts already on F", z8, e8, (t_point){3, 2}, (t_point){0, 0});
// 	// 9. 
// 	char	*z9[] = {"111", "111"}, *e9[] = {"111", "111"};
// 	run_test("Begin out of bounds", z9, e9, (t_point){3, 2}, (t_point){5, 5});
// 	return (0);
// }