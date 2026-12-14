/*
** EPITECH PROJECT, 2026
** phoenix
** File description:
** show_number
*/

#include <unistd.h>

void my_putchar(char c)
{
    write(1, &c, 1);
}

int show_number(int nb)
{
    long n = nb;

    if (n < 0) {
        my_putchar('-');
        n = -n;
    }
    if (n >= 10)
        show_number(n / 10);
    my_putchar(n % 10 + '0');
    return (0);
}

int main(void)
{
    show_number(42);
    return (0);
}
