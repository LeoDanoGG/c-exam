// Prints the string trimming the spaces
// and printing exactly three spaces beteween words
// If the number of arguments is not 1, it prints only a newline

#include <unistd.h> // <io.h> in Windows OS

static int is_space(char c)
{
	return ((c >= 9 && c <= 13) || c == ' ');
}

int main(int argc, char **argv)
{
	if (argc == 2)
	{
		int i = 0;
		while (argv[1][i])
		{
			while (is_space(argv[1][i])) i++;
			while (!is_space(argv[1][i]) && argv[1][i])
			{
				write(1, &argv[1][i], 1);
				i++;
			}
			if (is_space(argv[1][i]) && argv[1][i + 1]) write(1, "   ", 3);
			while (is_space(argv[1][i])) i++;
		}
	}
	return (write(1, "\n", 1), 0);
}