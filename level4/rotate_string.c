#include <stdlib.h> // for malloc
#include <unistd.h> // <io.h> in Windows OS

static int my_strlen(const char *s)
{
    int i = 0;
    while (s[i]) i++;
    return i;
}

static int is_space(char c)
{
    return ((c >= 9 && c <= 13) || c == ' ');
}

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

static void *free_matrix(char **matrix)
{
    int i = 0;
    while (matrix[i])
    {
        free(matrix[i]);
        i++;
    }
    free(matrix);
    return NULL;
}

static char **my_split(char *str)
{
    if (!str) return NULL;
    char **matrix = malloc(sizeof(char *) * 1000), *word = NULL;
    if (!matrix) return NULL;
    int i = 0, j = 0, k = 0;
    while (str[i])
    {
        while (is_space(str[i])) i++;
        if (!str[i]) break;
        j = i;
        while (!is_space(str[i]) && str[i]) i++;
        word = my_substr(str, j, (i - j));
        if (!word)
        {
            matrix[k] = NULL;
            return free_matrix(matrix);
        }
        matrix[k] = word;
        k++;
        while (is_space(str[i])) i++;
    }
    matrix[k] = NULL;
    return matrix;
}

int main(int argc, char **argv)
{
    if (argc == 2)
    {
        int mtx_len = 0, i = 1;
        char **matrix = my_split(argv[1]);
        if (!matrix) return (write(1, "\n", 1), 0);
        while(matrix[mtx_len]) mtx_len++;
        if (mtx_len >= 1)
        {
            mtx_len--;
            while (i <= mtx_len)
            {
                write(1, matrix[i], my_strlen(matrix[i]));
                write(1, " ", 1);
                i++;
            }
            write(1, matrix[0], my_strlen(matrix[0]));
        }
        free_matrix(matrix);
    }
    return (write(1, "\n", 1), 0);
}