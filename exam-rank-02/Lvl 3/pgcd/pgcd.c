#include <stdio.h>
#include <stdlib.h>

int main(int ac, char **av)
{
    if (ac == 3)
    {
        int number1 = atoi(av[1]);
        int number2 = atoi(av[2]);

		if (number1 < 0 || number2 < 0)
        {
            printf("\n");
            return 0;
        }

        while (number2)
        {
            int temp = number2;
            number2 = number1 % number2;
            number1 = temp;
        }
		printf("%d\n", number1);
    }
	else
    	printf("\n");
    return 0;
}
