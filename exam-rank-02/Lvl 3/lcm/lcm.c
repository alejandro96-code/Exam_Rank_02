unsigned int lcm(unsigned int a, unsigned int b)
{
	unsigned int multiple;

	if (a == 0 || b == 0)
		return 0;
	if (a > b)
		multiple = a;
	else
		multiple = b;
	while (1)
	{
		if (multiple % a == 0 && multiple % b == 0)
			return multiple;
		multiple++;;
	}
}

// int main(void)
// {
// 	printf("%u\n", lcm(14, 24));
// 	return 0;
// }