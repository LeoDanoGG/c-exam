// Searches for the characters that are present in at least one of the strings
// Every character is printed only once, in the order of the arguments
// If the number of arguments is not 2, it prints only a newline

#include <unistd.h> // <io.h> in Windows OS

int main(int argc, char **argv)
{
    if (argc == 3)
    {
        char str[256] = {0};
        unsigned char c = 0;
        int a = 1, i = 0;
        while (a <= argc - 1)
        {
            i = 0;
            while (argv[a][i])
            {
                c = argv[a][i];
                if (!str[c])
                {
                    str[c] = 1;
                    write(1, &c, 1);
                }
                i++;
            }
            a++;
        }
    }
    return (write(1, "\n", 1), 0);
}