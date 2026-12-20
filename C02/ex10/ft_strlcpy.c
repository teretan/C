/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yourlogin <yourlogin@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 23:06:50 by yourlogin         #+#    #+#             */
/*   Updated: 2026/12/20 23:23:06 by terence          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

unsigned int    ft_strlcpy(char *dest, char *src, unsigned int size)
{
        unsigned int    count;
	unsigned int	index;	

        count = 0;
	index = 0;

	while (src[count] != '\0')
		count++;

        if (size != 0)
        {
                while (src[index] != '\0' && index < (size - 1))
                {
                        dest[index] = src[index];
                        index++;
                }
                dest[index] = '\0';
        }
        return (count);
}

int     main(void)
{
        char                    *src;
        char                    dest[20];
        unsigned int	n;
	unsigned int	length;

        src = "hello! wassup programmers";
        n = 10; 
        length = ft_strlcpy(dest, src, n);
	printf("src: %s\nlength returned: %d\ndest: %s\n",
                src, length, dest);
        return (0);
}
