// Returns the minimun common multiple between two unsigned numbers passed as arguments
// If any of the arguments is 0, it returns o

static unsigned int gcd(unsigned int a, unsigned int b)
{
	unsigned int rest = 0;
    if (a == b) return a;
	else if (a > b)
	{
        if ((a % b) == 0) return b;
		return gcd(b, a % b);
	}
	else if (b > a)
	{
        if ((b % a) == 0) return a;
		return gcd(a, b % a);
	}
	return rest;
}

unsigned int    lcm(unsigned int a, unsigned int b)
{
	if (!a || !b) return 0;
	return ((unsigned long long) a * b / gcd(a, b));
}

// #include <stdio.h>
// int main(void)
// {
// 	return (printf("%d\n", lcm(18, 12)), 0);
// }