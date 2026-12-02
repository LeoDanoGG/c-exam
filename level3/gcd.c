// Prints the greatest common divisor between two unsigned numbers
// passed as agruments to the console
// If any number is 0 or below, it prints 0
// If the number of arguments is not 2, it prints only a newline

#include <unistd.h> // <io.h> in Windows OS

static unsigned int gcd(unsigned int a, unsigned int b)
{
	unsigned int rest = 0;
    if (a == b) return a;
	else if (a > b)
	{
        if ((a % b) == 0) return b;
		return gcd(b, a % b);
	}
	else if (b > a)
	{
        if ((b % a) == 0) return a;
		return gcd(a, b % a);
	}
	return rest;
}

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
	long long n = num;
	if (num > 9)
		my_itoa(num / 10);
	n = (num % 10) + '0';
	write(1, &n, 1);
}

int main(int argc, char **argv)
{
    if (argc == 3)
    {
        unsigned int nb1 = my_atoi(argv[1]), nb2 = my_atoi(argv[2]), result = gcd(nb1, nb2);
        my_itoa(result);
    }
    return (write(1, "\n", 1), 0);
}