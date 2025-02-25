#include <unistd.h>

void print_hex(unsigned int n)
{
	char hex_digits[] = "0123456789abcdef";

	if (n >= 16)
		print_hex(n / 16);
	write(1, &hex_digits[n % 16], 1);
}

int main(int ac, char **av)
{
	if (ac == 2)
		print_hex((unsigned int) atoi(av[1]));
	write(1, "\n", 1);
	return 0;
}