#include <unistd.h>

void	ft_ft(int *nbr);

int	main(void)
{
	int	numero;

	numero = 0;
	ft_ft(&numero);
	// Se la funzione ha funzionato, 'numero' ora contiene 42
	if (numero == 42)
	{
		write(1, "Successo: il valore e' 42!\n", 27);
	}
	else
	{
		write(1, "Errore: il valore non e' 42.\n", 29);
	}
	return (0);
}

