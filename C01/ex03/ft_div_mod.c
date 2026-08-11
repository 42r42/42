/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rtroiani <rtroiani@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/04 13:50:03 by rtroiani          #+#    #+#             */
/*   Updated: 2026/08/11 11:17:14 by rtroiani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <unistd.h>

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	if (b == 0)
	{
		return;
	}
	*div = a / b;
	*mod = a % b;
}
// 1. Non hai bisogno di ridichiarare gli int, passano direttamente
// 2. Passiamo la MAPPA (l'indirizzo con &) e usiamo * per modificare il VALORE vero nel main.

// int	 main(void)
// {
// 	int divisore;
// 	int modificatore;
// 	char c;

// 	divisore = 0;
// 	modificatore = 0;
	
// 	ft_div_mod(4,2,&divisore, &modificatore);
// 	c = divisore + '0';
// 	write(1, &c, 1);
// 	write(1, "\n", 1); 
// 	c = '0';
// 	c = modificatore + '0';
// 	write(1, &c, 1);
// 	write(1, "\n", 1);
//Hai rinominato le variabili in divisore e modificatore, evitando confusione con i nomi della funzione.Le hai inizializzate correttamente a 0 (senza usare l'asterisco *).Hai passato correttamente i loro indirizzi usando &divisore e &modificatore.
//Nel main crei la scatola reale: int divisore = 0;
//Chiami la funzione passando l'indirizzo (crei la mappa): &divisore
//Nella funzione usi l'asterisco per seguire la mappa: *div = a / b;
//Di ritorno nel main, la variabile divisore non è più 0, ma contiene il risultato del calcolo.
// }