#include <stdlib.h> // for malloc()

static int div_count(int nbr)
{
    long long number = nbr;
    int count = 0;
    if (number == 0) return 1;
    if (number < 0) number *= -1;
    while (number > 0)
    {
        number /= 10;
        count++;
    }
    return count;
}

char *my_itoa(int nbr)
{
    long long number = nbr;
    int i = (div_count(number) + (number < 0));
    char *nb = malloc(sizeof(char) * (i + 1));
    if (!nb) return NULL;
    if (nbr < 0)
    {
        number *= -1;
        nb[0] = '-';
    }
    nb[i--] = 0;
    if (number == 0) nb[i--] = '0';
    while(number > 0)
    {
        nb[i--] = (number % 10) + '0';
        number /= 10;
    }
    return nb;
}

// #include <stdio.h>
// int main(int argc, char **argv)
// {
//     (void) argc;
//     int i = my_atoi(argv[1]);
//     return (printf("Int: %d\nItoa: %s\n", i, my_itoa(i)), 0);
// }