#include <unistd.h>

int ft_write_number(int number)
{
	char str[10] = "0123456789";

	if(number > 9)
		ft_write_number(number / 10);
	write(1, &str[number % 10], 1);
}

int	main(int argc, char **argv)
{
	(void)argv;
	ft_write_number(argc - 1);
	write(1, "\n", 1);
	return (0);
}