#include <unistd.h>

int ft_write_number(int number)
{
	char str[10] = "0123456789";

	if(number > 9)
		ft_write_number(number / 10);
	write(1, &str[number % 10], 1);
}

int	ft_atoi(const char *str)
{
	int cont = 0;
	int result = 0;

	if (!str[cont])
		return (-1);
	while (str[cont])
	{
		if (str[cont] < '0' || str[cont] > '9')
			return (-1);
		result = result * 10 + (str[cont] - '0');
		cont++;
	}
	return (result);
}

int	is_prime(int n)
{
	int cont = 2;

	if (n < 2)
		return (0);
	while (cont * cont <= n)
	{
		if (n % cont == 0)
			return (0);
		cont++;
	}
	return (1);
}

int	main(int ac, char **av)
{
	int n, sum = 0, cont = 2;

	if (ac != 2 || (n = ft_atoi(av[1])) <= 0)
	{
		write(1, "0\n", 2);
		return (0);
	}
	while (cont <= n)
	{
		if (is_prime(cont))
			sum += cont;
		cont++;
	}
	ft_write_number(sum);
	write(1, "\n", 1);
	return (0);
}