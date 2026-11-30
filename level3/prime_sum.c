#include <unistd.h> // <io.h> in Windows OS

static int	my_atoi(char *str)
{
	int	n = 0, sign = 1;
	if (*str == '+') str++;
	if (*str == '+' || *str == '-')
	{
		if (*str == '-') sign = -1;
		if (str[1] == '-' || str[1] == '+') return 0;
		str++;
	}
	while (*str >= '0' && *str <= '9')
	{
		n = n * 10 + (*str - '0');
		str++;
	}
	return n * sign;
}

static int is_prime(int n)
{
    int i = 2;
    while (i < n)
    {
        if (n % i == 0) return 0;
        i++;
    }
    return 1;
}

static void my_itoa(long long num)
{
	long long n = num;
	if (num > 9) my_itoa(num / 10);
	n = num % 10 + '0';
	write(1, &n, 1);
}

int main(int argc, char **argv)
{
    int i = 2, count = 0, limit = my_atoi(argv[1]);
    if (argc == 2 || limit <= 1)
    {
        while (i <= limit)
        {
            if (is_prime(i)) count += i;
            i++;
        }
        my_itoa(count);
        return (write(1, "\n", 1), 0);
    }
    return (write(1, "0\n", 2), 0);
}