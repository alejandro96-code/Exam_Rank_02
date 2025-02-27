#include <stdlib.h>
#include <stdio.h>

int is_space(char c)
{
    return (c == ' ' || c == '\t' || c == '\n');
}

int word_count(char *str)
{
    int count = 0;
    while (*str)
    {
        while (*str && is_space(*str))
            str++;
        if (*str && !is_space(*str))
        {
            count++;
            while (*str && !is_space(*str))
                str++;
        }
    }
    return (count);
}

char *word_dup(char *str, int len)
{
    char *word = (char *)malloc(sizeof(char) * (len + 1));
    if (!word)
        return (NULL);
    int i = 0;
    while (i < len)
    {
        word[i] = str[i];
        i++;
    }
    word[len] = '\0';
    return (word);
}

char **ft_split(char *str)
{
    int words = word_count(str);
    char **arr = (char **)malloc(sizeof(char *) * (words + 1));
    if (!arr)
        return (NULL);
    int i = 0;
    while (*str)
    {
        while (*str && is_space(*str))
            str++;
        int len = 0;
        while (str[len] && !is_space(str[len]))
            len++;
        if (len > 0)
        {
            arr[i] = word_dup(str, len);
            i++;
            str += len;
        }
    }
    arr[i] = NULL;
    return (arr);
}

// int main(void)
// {
//     char *test_cases[] = {
//         "Hello world! This is a test.",
//         "   Leading spaces should be ignored",
//         "Trailing spaces should be ignored   ",
//         " Multiple    spaces   between words",
//         "\tTabs\tand\nnewlines\nshould\twork too",
//         "SingleWord",
//         "",
//         NULL
//     };
    
//     int i = 0;
//     while (test_cases[i])
//     {
//         printf("Test case: '%s'\n", test_cases[i]);
//         char **result = ft_split(test_cases[i]);
//         int j = 0;
//         while (result[j])
//         {
//             printf("[%s] ", result[j]);
//             free(result[j]);
//             j++;
//         }
//         printf("\n\n");
//         free(result);
//         i++;
//     }
//     return 0;
// }
