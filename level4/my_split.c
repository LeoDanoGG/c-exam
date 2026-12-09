// Takes a string passed as argument and trims based os spaces
// If the string if NULL, it returns NULL

#include <stdlib.h> // for malloc

static char *my_substr(char *str, int start, int len)
{
    int i = 0;
    char *sub = malloc (len + 1);
    if (!sub) return NULL;
    while (i < len)
    {
        sub[i] = str[start + i];
        i++;
    }
    sub[i] = 0;
    return sub;
}

char    **my_split(char *str)
{
    if (!str) return NULL;
    char **matrix = malloc(sizeof(char *) * 1000), *word = NULL;
    if (!matrix) return NULL;
    int i = 0, j = 0, k = 0;
    while (str[i])
    {
        while (str[i] == ' ') i++;
        if (!str[i]) break;
        j = i;
        while (str[i] != ' ' && str[i]) i++;
        word = my_substr(str, j, (i - j));
        if (!word) return NULL;
        matrix[k] = word;
        k++;
        while (str[i] == ' ') i++;
    }
    matrix[k] = NULL;
    return matrix;
}

// #include <stdio.h>
// int main(void)
// {
//     char *sentence = "  Mapamundi Anotop at Alberto  ";
//     printf("Sentence: '%s'\n", sentence);
//     char **split_str = my_split(sentence);
//     if (split_str)
//     {
//         for (size_t i = 0; i < 1000; i++)
//         {
//             if (!split_str[i]) break;
//             printf("split[%zu]: '%s'\n", i, split_str[i]);
//             free(split_str[i]);
//         }
//     }
//     free(split_str);
//     return (printf("\n"), 0);
// }