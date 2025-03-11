# include <unistd.h>

int main (int argc, char **argv)
{
	int cont_s1;
	int cont_s2;

	char seen[256] = {0};

    if(argc == 3)
    {
        cont_s1 = 0;
    
        while (argv[1][cont_s1])
        {
            if (!seen[(unsigned char)argv[1][cont_s1]])
            {
                write (1, &argv[1][cont_s1], 1);
                seen[(unsigned char) argv[1][cont_s1]] = 1;
            }
            cont_s1++;
        }
    
        cont_s2 = 0;
    
        while (argv[2][cont_s2])
        {
            if (!seen[(unsigned char)argv[2][cont_s2]])
            {
                write (1, &argv[2][cont_s2], 1);
                seen[(unsigned char) argv[2][cont_s2]] = 1;
            }
            cont_s2++;
        }
    }
    write (1, "\n", 1);
    return (0);
}