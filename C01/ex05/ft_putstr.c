/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rtroiani <rtroiani@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/04 13:50:03 by rtroiani          #+#    #+#             */
/*   Updated: 2026/08/07 13:11:17 by rtroiani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putstr(char *str)
{
	int i;
	i = 0;

	while(str[i] != '\0')
	{
		//write(1, "A", 1);
		write(1, &str[i], 1);
		i++;
	}

}


/*
int	 main(void)
{
	ft_putstr("So programmare!");
}*/