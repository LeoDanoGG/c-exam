// Prints the multiplication table of the number
// passed as argument to the console
// It prints the multiplication until x 9
// If the number of arguments is not 1, it prints only a newline

#include <unistd.h> // <io.h> in Windows OS

static int my_atoi(char *str)
{
	int	n = 0;
	while (*str >= '0' && *str <= '9')
	{
		n = n * 10 + (*str - '0');
		str++;
	}
	return n;
}

static void my_itoa(int num)
{
    char n = 0;
    if (num > 9) my_itoa(num / 10);
    n = (num % 10) + '0';
    write(1, &n, 1);
}

int main(int argc, char **argv)
{
    if (argc == 2)
    {
        int nbr = my_atoi(argv[1]), multiplier = 1;
        while (multiplier <= 9)
        {
            my_itoa(multiplier);
            write(1, " x ", 3);
            my_itoa(nbr);
            write(1, " = ", 3);
            my_itoa(nbr * multiplier);
            if (multiplier <= 8) write(1, "\n", 1);
            multiplier++;
        }
    }
    return (write(1, "\n", 1), 0);
}