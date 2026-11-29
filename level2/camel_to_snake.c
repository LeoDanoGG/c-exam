// Changes the format style of the string
// Passes from lowerCamelCase to snake_case
// If the number of arguments is not 1, it prints only a newline

#include <unistd.h> // <io.h> in Windows OS

int main(int argc, char **argv)
{
	if (argc == 2)
	{
		int	i = 0;
		char c = '0';
		while (argv[1][i])
		{
			c = argv[1][i];
			if (argv[1][i] >= 'A' && argv[1][i] <= 'Z')
			{
				c = '_';
				write(1, &c, 1);
				c = argv[1][i] + 32;
			}
			write(1, &c, 1);
			i++;
		}
	}
	return (write(1, "\n", 1), 0);
}