/*
** EPITECH PROJECT, 2021
** Evil str
** File description:
** C program
*/
int my_evil_str(char *str)
{
    int i = 0;
    int a = 0;
    while (str[i] != '\0') {
        a = a + 1;
        i = i + 1;
    }
    int j = 0;
    char b;
    int compteur = a;
    while (a != 0) {
        if (str[j+1] != '\0' && j + 1 != compteur) {
            b = str[j+1];
            str[j+1] = str[j];
            str[j] = b;
            j = j + 1;
        }
        a = a - 1;
        if (a == 0 && compteur != 0) {
            a =  compteur - 1;
            compteur = compteur - 1;
            j = 0;
        }
    }
    int k = 0;
    while (str[k] != '\0') {
        my_putchar(str[k]);
        k = k + 1;
    }
    return 0;

}
