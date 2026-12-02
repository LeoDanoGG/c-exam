// Prints all the strings passed as arguments to the console
// putting all the letters of each word in lowercase,
// and the first letter of each word or single letters between spaces in uppercase
// If the number of arguments is not at least 1, it prints only a newline

#include <unistd.h> // <io.h> in Windows OS

static int is_space(char c)
{
	return ((c >= 9 && c <= 13) || c == ' ');
}

static void print_string(char *str)
{
    long long i = 1;
    char c = str[0];
    if (str[0] >= 'a' && str[0] <= 'z') c -= 32;
    write(1, &c, 1);
    while (str[i])
    {
        c = str[i];
        if (c >= 'A' && c <= 'Z') c += 32;
        if (is_space(str[i - 1]) && (c >= 'a' && c <= 'z')) c -= 32;
        write(1, &c, 1);
        i++;
    }
}

int main(int argc, char **argv)
{
    if (argc > 1)
    {
        int n = 1;
        while (n < argc)
        {
            print_string(argv[n]);
            if (n < argc - 1) write(1, "\n", 1);
            n++;
        }
    }
    return (write(1, "\n", 1), 0);
}