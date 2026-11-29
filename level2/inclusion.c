// Prints the first string if all its chars are in the second string
// If the number of arguments is not 2, it prints only a newline

#include <unistd.h> // <io.h> in Windows OS

int main(int argc, char **argv)
{
    if (argc == 3)
    {
        int i = 0, j = 0;
        while (argv[1][i] && argv[2][j])
        {
            if (argv[1][i] == argv[2][j]) i++;
            j++;
        }
       	if (!argv[1][i]) write(1, argv[1], i);
    }
    return (write(1, "\n", 1), 0);
}