/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yourlogin <yourlogin@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 17:45:53 by yourlogin         #+#    #+#             */
/*   Updated: 2026/12/16 18:43:18 by yourlogin        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

void	ft_rev_int_tab(int *tab, int size)
{
	int	i;
	int	temp;

	i = 0;
	while (i < size / 2)
	{
		temp = tab[i];
		tab[i] = tab[size - i -1];
		tab[size - i - 1] = temp;
		i++;
	}
}

int	main(void)
{
	int	v[4];
	int	size;
	int	i;

	i = 0;
	size = 4;
	while (i < size)
	{
		v[i] = rand() % 1000;
		printf("%d ", v[i]);
		i++;
	}
	printf("\n");
	ft_rev_int_tab(v, size);
	i = 0;
	while (i < size)
	{
		printf("%d ", v[i]);
		i++;
	}
	printf("\n");
}
