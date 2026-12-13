/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap - Norminette.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: terence <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 00:19:39 by terence           #+#    #+#             */
/*   Updated: 2026/12/14 00:36:19 by terence          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

void	ft_swap(int *a, int *b)
{
	int	tmp;

	tmp = *a;
	*a = *b;
	*b = tmp;
}

// Compact version:
// tmp = *a, *a = *b, *b = tmp;

/*int	main(void)
{
	int	a;
	int	b;

	a = 42;
	b = 2026;
	printf("Before %d, %d\n", a, b);
	ft_swap(&a, &b);
	printf("After %d, %d\n", a, b);
	return (0);
}*/
