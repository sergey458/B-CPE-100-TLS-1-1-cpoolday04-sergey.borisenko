/*
** EPITECH PROJECT, 2021
** Displays Characters of a String
** File description:
** C program
*/
int my_putstr(char const *str)
{
    int i = 0;
    while (i < 10) {
        my_putchar(str[i]);
	i = i + 1;
    }
        
}
