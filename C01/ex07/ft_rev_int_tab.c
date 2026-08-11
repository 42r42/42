/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rtroiani <rtroiani@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/05 13:09:08 by rtroiani          #+#    #+#             */
/*   Updated: 2026/08/07 13:11:21 by rtroiani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void ft_rev_int_tab(int *tab, int size)
{
	int n = 0;
	int tbr;
	int end = size - 1;

	
	while(n < end)
	{
		tbr = tab[n];
		tab[n] = tab[end];
		tab[end] = tbr;
		n++;
		end--;
	}
}
/*
void ft_putchar(char c)
{
	write(1, &c, 1);
}

int main(void)
{
	int x = 5;
	int tb[] = {1, 2, 3, 4, 5};
	int i;

	// 1. Stampa l'array PRIMA dell'inversione
	write(1, "Prima: ", 7);
	i = 0;
	while (i < x)
	{
		ft_putchar(tb[i] + '0'); // Converte l'intero in carattere ('1', '2', ecc.)
		ft_putchar(' ');         // Spazio tra i numeri
		i++;
	}
	ft_putchar('\n');

	// 2. Chiamata alla tua funzione
	ft_rev_int_tab(tb, x);

	// 3. Stampa l'array DOPO l'inversione
	write(1, "Dopo:  ", 7);
	i = 0;
	while (i < x)
	{
		ft_putchar(tb[i] + '0'); // Converte l'intero in carattere
		ft_putchar(' ');
		i++;
	}
	ft_putchar('\n');

	return (0);
}*/