/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find_next_prime.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yourlogin <yourlogin@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 22:34:42 by yourlogin         #+#    #+#             */
/*   Updated: 2026/12/27 22:43:40 by yourlogin        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_check_prime(int nb)
{
	int	i;

	i = 2;
	if (nb < 1)
		return (0);
	while (i < nb / i)
	{
		if (nb % i == 0)
			return (0);
		i++;
	}
	return (1);
}

int	ft_find_next_prime(int nb)
{
	while (ft_check_prime(nb) == 0)
		nb++;
	return (nb);
}

int	main(void)
{
	int	nb;

	nb = 90;
	printf("Your next prime number is %d.\n", ft_find_next_prime(nb));
}
