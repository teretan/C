/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yourlogin <yourlogin@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 17:37:35 by yourlogin         #+#    #+#             */
/*   Updated: 2026/12/14 17:58:18 by yourlogin        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}

int	main(void)
{
	int	a = 25, b = 7, div, mod;
/*	int	b;
	int	div;
	int	mod;

	a = 25;
	b = 7;
*/
	ft_div_mod(a, b, &div, &mod);
	printf("Divide = %d\n", div);
	printf("Modular = %d\n", mod);
	return (0);
}
