#include <unistd.h>

void	ft_ultimate_ft(int *********nbr);

int	main(void)
{
	int	numero;
	int	*p1;
	int	**p2;
	int	***p3;
	int	****p4;
	int	*****p5;
	int	******p6;
	int	*******p7;
	int	********p8;
	int	*********p9;

	numero = 0;
	p1 = &numero;
	p2 = &p1;
	p3 = &p2;
	p4 = &p3;
	p5 = &p4;
	p6 = &p5;
	p7 = &p6;
	p8 = &p7;
	p9 = &p8;
	ft_ultimate_ft(&p8);
	ft_ultimate_ft(p9);
	if (numero == 42)
		write(1, "Successo: il valore e' 42!\n", 27);
	else
		write(1, "Errore!\n", 8);
	return (0);
}

