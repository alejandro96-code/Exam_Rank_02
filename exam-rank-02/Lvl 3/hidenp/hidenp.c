#include <unistd.h>

int main(int argc, char const *argv[])
{
    if (argc == 3)
    {
        int cont_str_1 = 0;
        int cont_str_2 = 0;
        int check = 0;

        if (argv[1][0] == '\0')
        {
            write(1, "1", 1);
            write(1, "\n", 1);
            return (0);
        }

        while (argv[1][cont_str_1] != '\0')
        {
            while (argv[2][cont_str_2] != '\0')
            {
                if (argv[1][cont_str_1] == argv[2][cont_str_2])
                {
                    check++;
                    cont_str_2++;
                    break;
                }
                cont_str_2++;
            }
            cont_str_1++;
        }

        if (check == cont_str_1)
            write(1, "1", 1);
        else
            write(1, "0", 1);
    }
    write(1, "\n", 1);
    return (0);
}
