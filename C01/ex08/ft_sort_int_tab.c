/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rtroiani <rtroiani@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/05 13:09:08 by rtroiani          #+#    #+#             */
/*   Updated: 2026/08/07 13:11:34 by rtroiani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void ft_sort_int_tab(int *tab, int size)
{
	int ordinato = 0;
	int zero;
	int temp;
	
	while(ordinato == 0)
	{
		ordinato = 1; // 1. Presumo che sia ordinato
		zero = 0;     // 2. Reset dell'indice per ripartire dall'inizio dell'array
		
		while(zero < size - 1)
		{
			if(tab[zero] > tab[zero + 1]) // 3. Corretto il segno per l'ordine crescente
			{
				temp = tab[zero];
				tab[zero] = tab[zero + 1];
				tab[zero + 1] = temp;
				ordinato = 0; // 4. C'è stato uno scambio, quindi non era ordinato!
			}
			zero++; // 5. Spostato fuori dall'if: l'indice deve avanzare SEMPRE
		}	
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
	//int tb[] = {42, 21, 3, 11, 9};
	int tb[] = {333, 33, 1, 9, 3};
	int i;

	// 1. Stampa l'array PRIMA dell'inversione
	write(1, "Prima: ", 7);
	i = 0;
	while (i < x)
	{
		ft_putchar(tb[i] + '0'); // Converte l'intero in carattere 
		ft_putchar(' ');         // Spazio tra i numeri
		i++;
	}
	ft_putchar('\n');

	// 2. Chiamata alla tua funzione
	ft_sort_int_tab(tb, x);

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