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