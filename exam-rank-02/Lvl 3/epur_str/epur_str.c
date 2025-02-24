#include <unistd.h>

int main(int argc, char **argv)
{
    int cont = 0;
    int new_space = 0;

    if(argc == 2)
    {
        while(argv[1][cont] == ' ' || argv[1][cont] == '\t')
            cont++;
        while(argv[1][cont])
        {
            if(argv[1][cont] == ' ' || argv[1][cont] == '\t')
                new_space = 1;
            else
            {
                if(new_space)
                {
                    write(1, "   ", 3);
                }  
                new_space = 0;
                write(1, &argv[1][cont], 1);
            }
            cont++;
        }
    }
    write(1, "\n", 1);
    return 0;
}