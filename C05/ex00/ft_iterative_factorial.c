/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yourlogin <yourlogin@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 21:46:12 by yourlogin         #+#    #+#             */
/*   Updated: 2026/12/26 22:16:21 by terence          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

int	ft_iterative_factorial(int nb)
{
	int	result;

	result = 1;
	if (nb < 0)
		return (0);
	if (nb == 0)
		return (result);	
	while (nb > 0)
	{
		result *= nb;
		nb--;
	}
	return (result);
}

int	main(void)
{
	int	nb;

	nb = 0;
	printf("%d\n", ft_iterative_factorial(nb));
	return (0);
}
