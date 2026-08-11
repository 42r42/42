/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rtroiani <rtroiani@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/04 13:50:03 by rtroiani          #+#    #+#             */
/*   Updated: 2026/08/07 13:11:19 by rtroiani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_strlen(char *str)
{
	int i;
	i = 0;

	while(str[i] != '\0')
	{
		i++;
	}
	return(i);

}

/*

int	 main(void)
{
	char *str = "So programmare!";
	int a = ft_strlen(str);
	int cifre = 0;
	int temp = a;

	while(temp > 0)
	{
		temp = temp / 10;
		cifre++;
		write(1, "A", 1);
		write(1, "\n", 1);
	}
	char res = cifre + '0';
	write(1, &res, 1);
	write(1, "\n", 1);

}*/