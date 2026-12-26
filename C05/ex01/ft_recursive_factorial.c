/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yourlogin <yourlogin@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 22:34:45 by yourlogin         #+#    #+#             */
/*   Updated: 2026/12/26 22:36:32 by terence          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

int	ft_recursive_factorial(int nb)
{
	if (nb < 0)
		return (0);
	if (nb < 2)
		return (1);
	else
	{
		return (nb * ft_recursive_factorial(nb - 1));
	}
}

int	main(void)
{
	int	nb;

	nb = 9;
	printf("%d\n", ft_recursive_factorial(nb));
	return (0);
}
