#include <unistd.h>
#include <stdlib.h>

int is_space(char c)
{
    return (c == ' ' || c == '\t');
}

char *extract_first_word(char *str, int *index)
{
    while (is_space(str[*index]))
        (*index)++;
    int start = *index;
    while (str[*index] && !is_space(str[*index]))
        (*index)++;
    int len = *index - start;
    char *word = (char *)malloc(len + 1);
    if (!word)
        return (NULL);
    for (int i = 0; i < len; i++)
        word[i] = str[start + i];
    word[len] = '\0';
    return (word);
}

void print_remaining_words(char *str, int index)
{
    while (is_space(str[index]))
        index++;
    int first = 1;
    while (str[index])
    {
        if (!is_space(str[index]))
        {
            if (!first)
                write(1, " ", 1);
            first = 0;
            while (str[index] && !is_space(str[index]))
                write(1, &str[index++], 1);
        }
        else
            index++;
    }
}

int main(int argc, char **argv)
{
    if (argc > 1 && argv[1][0])
    {
        int index = 0;
        char *first_word = extract_first_word(argv[1], &index);
        if (!first_word)
            return (1);
        print_remaining_words(argv[1], index);
        if (*first_word)
        {
            if (index > 0)
                write(1, " ", 1);
            int i = 0;
            while (first_word[i])
                write(1, &first_word[i++], 1);
        }
        free(first_word);
    }
    write(1, "\n", 1);
    return (0);
}
