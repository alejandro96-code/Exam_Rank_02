#include <unistd.h>
#include <stdlib.h>

int main(int argc, char **argv)
{
    if (argc == 2)
    {
        char *str = argv[1];
        int len = 0;

        while (str[len])
            len++;

        int end = len;
        while (end > 0)
        {
            while (end > 0 && (str[end - 1] == ' ' || str[end - 1] == '\t'))
                end--;
            
            int start = end;
            while (start > 0 && str[start - 1] != ' ' && str[start - 1] != '\t')
                start--;

            write(1, &str[start], end - start);
            if (start > 0)
                write(1, " ", 1);

            end = start - 1;
        }
    }
    write(1, "\n", 1); 
    return (0);
}
