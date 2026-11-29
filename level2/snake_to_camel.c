// Changes the format style of the string
// Passes from snake_case to lowerCamelCase
// If the number of arguments is not 1, it prints only a newline

#include <unistd.h> // <io.h> in Windows OS

int	main(int argc, char **argv)
{
	if (argc == 2)
	{
        int		i = 0;
	    char	c = '0';
		while (argv[1][i])
		{
			c = argv[1][i];
			if (c == '_' && argv[1][i + 1] >= 'a' && argv[1][i + 1] <= 'z')
			{
				i++;
				c = argv[1][i] - 32;
			}
			write(1, &c, 1);
			i++;
		}
	}
	return (write(1, "\n", 1), 0);
}