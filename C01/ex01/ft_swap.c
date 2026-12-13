#include <unistd.h>
#include <stdio.h>

void ft_swap(int *a, int *b);
{
	int	tmp;
	tmp = *a;
	*a = *b;
	*b = tmp;

// Compact version:
// tmp = *a, *a = *b, *b = tmp;

int	main(void)
{
	int	a;
	int	b;

	a = 42;
	b = 2026;
	ft_swap("%d, %d", a, b);
	return (0);
}
