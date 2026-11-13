/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_alphabet.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: terence <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 19:35:35 by terence           #+#    #+#             */
/*   Updated: 2026/11/13 18:02:35 by terence          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
/*#include <stdio.h>*/

void	ft_print_alphabet(void)

{
	char	letter;

	letter = 'a';

	while (letter <= 'z')
	{	
		write(1, &letter, 1);
	
		letter++;

	}
}

/*int main()
{
	ft_print_alphabet();
	printf("\n");
	return (0);
}*/
