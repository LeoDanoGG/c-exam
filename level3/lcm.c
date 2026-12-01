unsigned int mcd(unsigned int a, unsigned int b)
{
	unsigned int rest = -1;
	if (a > b && rest)
	{
		rest = a % b;
		if (rest) mcd(b, rest);
	}
	if (a < b && rest)
	{
		rest = b % a;
		if (rest) mcd(a, rest);
	}
	return rest;
}

unsigned int    lcm(unsigned int a, unsigned int b)
{
	if (!a || !b) return 0;
	return (a * b) / mcd(a, b);
}

#include <stdio.h>
int main(void)
{
	return (printf("%d\n", lcm(18, 12)), 0);
}