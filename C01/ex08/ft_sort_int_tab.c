/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: terence <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 00:50:09 by terence           #+#    #+#             */
/*   Updated: 2026/12/17 00:54:56 by terence          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_sort_int_tab(int *tab, int size)
{
	int	i;
	int	j;
	int	temp;

	i = 0;
	j = i + 1;
	size = size - 1;
	while (i < size)
	{
		if (tab[i] > tab[j])
		{
			temp = tab[i];
			tab[i] = tab[j];
			tab[j] = temp;
			i = 0;
			j = 1;
		}
		else
		{
			i++;
			j++;
		}
	}
}

int	main(void)
{
	int	tab[] = {4, 2, 9, 8, 7, 6, 8, 2, 1, 3};
	int	i;

	ft_sort_int_tab(tab, 10);
	i = 0;
	while (i < 10)
	{
		printf("%d ", tab[i]);
		i++;
	}
	printf("\n");
	return (0);
}
