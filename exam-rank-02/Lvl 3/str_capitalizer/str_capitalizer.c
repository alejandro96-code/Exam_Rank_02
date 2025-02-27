#include <unistd.h>

int main(int argc, char **argv)
{
    int contAC = 1;

    if (argc >= 2)
    {
        while (contAC < argc)
        {
            char *str = argv[contAC];
            int cont = 0;
            int in_word = 0;

            while (str[cont])
            {
                if ((str[cont] >= 'a' && str[cont] <= 'z') || (str[cont] >= 'A' && str[cont] <= 'Z'))
                {
                    if (in_word == 0)
                    {
                        if (str[cont] >= 'a' && str[cont] <= 'z')
                            str[cont] -= 32;
                        write(1, &str[cont], 1);
                        in_word = 1;
                    }
                    else
                    {
                        if (str[cont] >= 'A' && str[cont] <= 'Z')
                            str[cont] += 32;
                        write(1, &str[cont], 1);
                    }
                }
                else
                {
                    write(1, &str[cont], 1);
                    in_word = 0;
                }
                cont++;
            }
            write(1, "\n", 1);
            contAC++;
        }
    }
    else
        write(1, "\n", 1);

    return 0;
}
