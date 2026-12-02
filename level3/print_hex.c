// Prints on hexadecimal format an unsigned number
// passed as argument to the console
// If the number is below 0, it prints 0
// If the number of arguments is not 1, it prints only a newline

#include <unistd.h> // <io.h> in Windows OS

static unsigned long long my_atoi(char *str)
{
	unsigned long long n = 0;
	while (*str >= '0' && *str <= '9')
	{
		n = n * 10 + (*str - '0');
		str++;
	}
	return n;
}

static void print_hex(unsigned long long num)
{
    const char *hex = "0123456789abcdef";
	if (num > 15)
    {
        print_hex(num / 16);
        write(1, &hex[num % 16], 1);
    }
    else write(1, &hex[num], 1);
}

int main(int argc, char **argv)
{
    if (argc == 2)
    {
        unsigned long long nb = my_atoi(argv[1]);
        print_hex(nb);
    }
    return (write(1, "\n", 1), 0);
}