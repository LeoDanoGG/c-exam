// Casts a string number into an integer
// It takes a base for the returned integer between 2-16

static char	to_lower(char c)
{
	if (c >= 'A' && c <= 'Z')
		return (c + 32);
	return (c);
}

int	my_atoi_base(const char *str, int str_base)
{
	const char *hex = {"0123456789abcdef"};
	int i = 0, nbr = 0, sign = 1, c = str[i];
	if (str_base < 2 || str_base > 16) return 0;
	if (*str == '-')
	{
		sign = -1;
		str++;
	}
	while (*str)
	{
		c = to_lower(*str);
		i = 0;
		while (i < str_base && hex[i] != c) i++;
		if (i == str_base) break;
		nbr = (nbr * str_base) + i;
		str++;
	}
	return (nbr * sign);
}

// #include <stdio.h>
// int main(void)
// {
// 	return (printf("%d\n", my_atoi_base("-19", 10)), 0);
// }