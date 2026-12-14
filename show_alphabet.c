/*
** EPITECH PROJECT, 2026
** phoenix
** File description:
** show_alphabet
*/

#include <unistd.h>

void my_putchar(char c)
{
    write(1, &c, 1);
}

int main(void)
{
    char *str = "abcdefghijklmnopqrstuvwxyz";
    int i = 0;

    while (str[i] != '\0') {
        my_putchar(str[i]);
        i++;
    }
    return 0;
}
