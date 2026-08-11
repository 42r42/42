/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rtroiani <rtroiani@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/03 18:02:57 by rtroiani          #+#    #+#             */
/*   Updated: 2026/08/06 16:46:29 by rtroiani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void ft_swap(int *a, int *b)
{
	int c;
	c = *a;

	*a = *b;
	*b = c;

}
/*
int main (void)
{
	
	// int n1;
	// int n2;
	// int* n1pt;
	// int* n2pt;
	// char c1;
	// char c2;

	// n1 = 2;
	// n2 = 3;
	// n1pt = &n1;
	// n2pt = &n2;

	// ft_swap(n1pt, n2pt);

	// c1 = n1 + '0';
	// c2 = n2 + '0';
	// write(1, &c1, 1);
	// write(1, &c2, 1);
	// write(1, "\n", 1);
	
	int	a;
	int	b;

	a = 2;
	b = 3;

	ft_swap(&a,&b);
	// char *lol;
	// lol = "Test";
	write(1, &(char){a + '0'}, 1);
	write(1, &(char){b + '0'}, 1);
	//write(1, lol, sizeof(lol));

}
*/