/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yourlogin <yourlogin@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 18:46:41 by yourlogin         #+#    #+#             */
/*   Updated: 2026/12/23 20:35:10 by yourlogin        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>
#include <string.h>

int	ft_strlen(char *str)
{
	unsigned int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	j;
	unsigned int	k;

	i = 0;
	j = ft_strlen(dest);
	k = ft_strlen(src);
	if (j >= size)
		return (k + size);
	while (src[i] != '\0' && ((i + j + 1) < size))
	{
		dest[i + j] = src[i];
		i++;
	}
	if (i + j < size)
		dest[i + j] = '\0';
	return (j + k);
}

int	main(void)
{
	char			dest[50] = "Hello fellas";
	char			src[] = " and good programmers";
	unsigned int	size = sizeof(dest);

	printf("Return: %u\n", ft_strlcat(dest, src, size));
	printf("Dest:   %s\n", dest);
	return (0);
}

