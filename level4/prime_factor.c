// Prints the prime factor of the unsigned number passed as argument
// If the unsigned number passed as argument is 1, it only prints 1
// It starts at nbr / 2 and increases the divisor if it's not an exact division
// It stops when nbr can no longer be divided any further
// If the number of arguments is not 1, it prints only a newline

#include <unistd.h> // <io.h> in Windows OS

static int	my_atoi(char *str)
{
	int	n = 0;
	while (*str >= '0' && *str <= '9')
	{
		n = n * 10 + (*str - '0');
		str++;
	}
	return n;
}

static void my_itoa(long long num)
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
        int nbr = my_atoi(argv[1]), div = 2;
        if (nbr == 1) write(1, "1", 1);
        while (nbr > 1)
        {
            if (nbr % div != 0) div++;
            else
            {
                my_itoa(div);
                nbr = (nbr / div);
                if (nbr > 1) write(1, "*", 1);
            }
        }
    }
    return (write(1, "\n", 1), 0);
}