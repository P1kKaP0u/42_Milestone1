#include "ft_printf.h"
#include <stdio.h>

int main()
{
    int a = -10;
    char *str = "";
    int x = printf("mustafa%i", a);
    printf("%d\n", x);

    int y = ft_printf("mustafa%i", a);
    printf("%d\n", y);
}