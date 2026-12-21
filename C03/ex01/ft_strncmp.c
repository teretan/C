/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yourlogin <yourlogin@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 23:38:38 by yourlogin         #+#    #+#             */
/*   Updated: 2026/12/21 23:56:52 by yourlogin        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>
#include <string.h>

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (s1[i] != '\0' && s2[i] != '\0' && i < n)
	{
		if (s1[i] != s2[i])
			return (s1[i] - s2[i]);
		i++;
	}
	if (i < n)
		return (s1[i] - s2[i]);
	return (0);
}

int	main(void)
{
	char			*s1;
	char			*s2;
	unsigned int	n;

	s1 = "Hello";
	s2 = "Hello World!";
	n = 8;
	printf("Actual: %d\n", strncmp(s1, s2, n));
	printf("Difference: %d\n", ft_strncmp(s1, s2, n));
	return (0);
}
