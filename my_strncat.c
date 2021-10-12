/*
** EPITECH PROJECT, 2021
** MY_STRNCAT
** File description:
** C program
*/
char *my_strncat(char *dest, char const *src, int nb)
{
    int i = 0;
    int j = 0;

    while (dest[i] != '\0') {
        i = i + 1;
    }
    while (j != nb) {
        dest[i] = src[j];
        j = j + 1;
        i = i + 1;
    }
    dest[i] = '\0';
    return (dest);
}
