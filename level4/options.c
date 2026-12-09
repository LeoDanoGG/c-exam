// Takes the 'options' passed as arguments to the console
// If they are valid, it saves the alphabet index
// of each letter in an integer and prints it
// If there is an invalid option, it prints
// "Invalid Option" and a newline
// If the number of arguments is not at least 1,
// it returns the options and a newline

#include <unistd.h> // <io.h> in Windows OS

static int my_strlen(const char *s)
{
    int i = 0;
    while (s[i]) i++;
    return i;
}

int main(int argc, char **argv)
{
    char *str = "", c = 0, *invalid = "Invalid Option\n",
    *options = "options: abcdefghijklmnopqrstuvwxyz\n";
    int int_size = 31, i = 0, opts = 0, ar = 1;
    if (argc > 1)
    {
        while (ar < argc)
        {
            str = argv[ar];
            i = 0;
            while(str[i])
            {
                while (str[i] == ' ') i++;
                if (str[i] == '-') i++;
                else return (write(1, invalid, my_strlen(invalid)), 0);
                while (str[i] >= 'a' && str[i] <= 'z')
                {
                    c = str[i];
                    if (c == 'h') return (write(1, options, my_strlen(options)), 0);
                    opts |= 1 << (c - 'a');
                    i++;
                }
            }
            ar++;
        }
        while (int_size >= 0)
        {
            if ((opts >> int_size) & 1) write(1, "1", 1);
            else write(1, "0", 1);
            if (int_size % 8 == 0 && int_size != 0) write(1, " ", 1);
            int_size--;
        }
    }
    else return (write(1, options, my_strlen(options)), 0);
    return 0;
}