/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yourlogin <yourlogin@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 00:38:06 by yourlogin         #+#    #+#             */
/*   Updated: 2026/12/27 00:57:09 by terence          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_recursive_power(int nb, int power)
{
	int	result;

	result = 0;
	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	else
		result = nb * ft_recursive_power(nb, (power - 1));
	return (result);
}

int	main(void)
{
	int	nb;
	int	power;

	nb = 5;
	power = 7;
	printf("%d\n", ft_recursive_power(nb, power));
	return (0);
}
