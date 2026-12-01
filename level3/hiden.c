// Searches the first string in the second string passed as arguments
// If the chars of the first string appears in order
// in the second, it prints 1 and a newline
// If there are not all the chars, or are in
// a differente order, it prints 0 and a newline
// If the number of arguments is not 2, it prints only a newline

#include <unistd.h>

int main(int argc, char **argv)
{
	if (argc == 3)
	{
		int i = 0, j = 0;
		while (argv[2][j])
		{
			while (argv[1][i] && argv[1][i] != argv[2][j]) i++;
			j++;
		}
		if (!argv[1][i]) write(1, "1", 1);
		else write(1, "0", 1);
	}
	return (write(1, "\n", 1), 0);
}