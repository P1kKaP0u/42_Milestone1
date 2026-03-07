#include "ft_printf.h"
#include <stdio.h>

int main()
{
    int a = 10;
    char *b ="kemal";
    int x = printf("mustafa%d%s", a,b);
    printf("%d", x);

    int y = ft_printf("mustafa%d%s", a, b);
    printf("----%d", y);
}