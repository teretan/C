/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: terence <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 10:47:52 by terence           #+#    #+#             */
/*   Updated: 2026/12/24 10:47:53 by terence          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;

	return (i);
}

int	main(void)
{
	char	str[] = "\"My friend\"";

	printf("String: %s has a length of %d\n", str, ft_strlen(str)); 	
}
