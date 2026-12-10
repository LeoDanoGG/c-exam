// Prints the count of the arguments passed to the console
// It subtracts 1 because the program call is excluded

#include <unistd.h> // <io.h> in Windows OS

static void my_putnbr(long long nbr)
{
    if (nbr > 9) my_putnbr(nbr / 10);
    int n = (nbr % 10) + '0';
    write(1, &n, 1);
}

int main(int argc, char **argv)
{
    (void) argv;
    my_putnbr(argc - 1);
    return (write(1, "\n", 1), 0);
}