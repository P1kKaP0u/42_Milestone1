#include "ft_printf.h"

int	ft_printf(const char *s, ...)
{
	va_list	args;
	int	counter;
	va_start(args, s);

	counter = 0;
	while (*s)
	{
		counter++;
		if (*s == '%')
		{
			switch (*s++)
			{
			case 'c':
				/* code */
				break;
			case 's':
				/* code */
				break;
			case 'p':
				/* code */
				break;
			case 'd':
				/* code */
				break;
			case 'i':
				/* code */
				break;
			case 'u':
				/* code */
				break;
			case 'x':
				/* code */
				break;
			case 'X':
				/* code */
				break;
			case '%':
				/* code */
				break;
			default:
				break;
			}
		}
		s++;
	}
	return (counter);
}