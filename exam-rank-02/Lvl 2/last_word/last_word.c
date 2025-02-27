#include <unistd.h>

int main(int argc, char **argv)
{
    int cont = 0;
    char *lastword = NULL;

    if (argc == 2)
    {
        while(argv[1][cont])
        {
            if(argv[1][cont] > ' ' && (cont == 0 || argv[1][cont - 1] <= ' '))
                lastword = &argv[1][cont];
            cont++;
        }
    }
    if(lastword)
    {
        while(*lastword > ' ')
        {
            write(1, lastword, 1);
            lastword++;
        }
    }

    write(1, "\n", 1);
    return (0);
}