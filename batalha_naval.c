#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef struct
{
	int tamanho;
	int linha;
	int coluna;
	int orientacao;
	int acertos;
} Navio;

typedef struct
{
	int numero;
	int vitoria;
	int tiros;
} Partida;

void zerarTabuleiro(int navios[10][10], char jogadas[10][10])
{
	int i, j;

	for (i = 0; i < 10; i++)
	{
		for (j = 0; j < 10; j++)
		{
			navios[i][j] = 0;
			jogadas[i][j] = ' ';
		}
	}
}

void tabuleiro(char jogadas[10][10])
{
	int i, j, l, c, numero;
	int l_centro[10] = {6,10,14,18,22,26,30,34,38,42}, c_centro[10] = {6,10,14,18,22,26,30,34,38,42};
	
	for (i = 0; i < 45; i++)
	{
		for (j = 0; j < 45; j++)
		{
			int preenchido = 0;
			
			for (l = 0; l < 10; l++)
			{
				for (c = 0; c < 10; c++)
				
				if (i == l_centro[l] &&  j == c_centro [c])
				{
					printf("%c", jogadas[l][c]);
					preenchido = 1;
				}
			}
			
			if (preenchido)
			{
				continue;
			}
			
			if (i == 0 && j == 0) 
			{
				printf("\xda");
			}
			
			else if (i == 0 && j == 44) 
			{
				printf("\xbf");
			}
			
			else if (i == 44 && j == 44) 
			{
				printf("\xd9");
			}
			
			else if (i == 44 && j == 0) 
			{
				printf("\xc0");
			}
			
			else if (i == 0 || i == 44) 
			{
				printf("\xc4");
			}
			
			else if (j == 0 || j == 44) 
			{
				printf("\xb3");
			}
			
			else if (i == 2 && j >= 6 && j <= 42 && j % 4 == 2)
			{
			    numero = (j - 6) / 4 + 1;
			    printf("%d", numero);

			    if (numero == 10)
			    {
			    	j++;
				}
			}

			else if (j == 2 && i >= 6 && i <= 42 && i % 4 == 2)
			{
			    numero = (i - 6) / 4 + 1;
			    printf("%d", numero);

			    if (numero == 10)
			    {
			    	j++;
				}
			}
			
			else if ((i % 4) == 0)
			{
				printf("\xc4");
			}
			
			else if ((j % 4) == 0) 
			{
				printf("\xb3");
			}
			
			else
			{
				printf(" ");
			}
		}
		printf("\n");	
	}	
}

int menu()
{
	int opcao;
	
	system("color 5f");

    printf("\n\n                                                       \xdc\xdc\xdc\xdc   \xdc\xdc\xdc  \xdc\xdc\xdc\xdc\xdc  \xdc\xdc\xdc   \xdc    \xdc   \xdc  \xdc\xdc\xdc  \n");
    printf("                                                       \xdc   \xdc \xdc   \xdc   \xdc   \xdc   \xdc  \xdc    \xdc   \xdc \xdc   \xdc \n");
    printf("                                                       \xdc\xdc\xdc\xdc  \xdc\xdc\xdc\xdc\xdc   \xdc   \xdc\xdc\xdc\xdc\xdc  \xdc    \xdc\xdc\xdc\xdc\xdc \xdc\xdc\xdc\xdc\xdc \n");
    printf("                                                       \xdc   \xdc \xdc   \xdc   \xdc   \xdc   \xdc  \xdc    \xdc   \xdc \xdc   \xdc \n");
    printf("                                                       \xdc\xdc\xdc\xdc  \xdc   \xdc   \xdc   \xdc   \xdc  \xdc\xdc\xdc\xdc \xdc   \xdc \xdc   \xdc \n\n");

    printf("                                                             \xdc   \xdc  \xdc\xdc\xdc   \xdc   \xdc  \xdc\xdc\xdc   \xdc      \n");
    printf("                                                             \xdc\xdc  \xdc \xdc   \xdc  \xdc   \xdc \xdc   \xdc  \xdc      \n");
    printf("                                                             \xdc \xdc \xdc \xdc\xdc\xdc\xdc\xdc  \xdc   \xdc \xdc\xdc\xdc\xdc\xdc  \xdc      \n");
    printf("                                                             \xdc  \xdc\xdc \xdc   \xdc   \xdc \xdc  \xdc   \xdc  \xdc      \n");
    printf("                                                             \xdc   \xdc \xdc   \xdc    \xdc   \xdc   \xdc  \xdc\xdc\xdc\xdc\xdc \n\n\n");
	
	printf("\n\n\n\n");
	printf("                                                                   | |   | | \n");
	printf("                                                                \xc4\xc4\xc4| |\xc4\xc4\xc4| |\xc4\xc4\n");
	printf("                                                               /               \\\n");
	printf("                                                           \xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4/\n");
	printf("                                                           \\                                 /\n");
	printf("                                                            \\                               /\n");
	printf("                                                             \xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\n\n");

	
	printf("\n\n\n");
	printf("                                                                  \xda\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xbf \n\n");
	printf("                                                                    Digite uma opcao:");
	printf("\n                                                                    1- Novo Jogo");
	printf("\n                                                                    2- Historico");
	printf("\n                                                                    3- Sair");
	printf("\n\n                                                                  \xc0\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xc4\xd9\n\n");
	
	scanf("%d", &opcao);
	
	printf("\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n");
	
	return opcao;
}

int naviosRestantes(Navio frota[5])
{
	int i, restantes = 0;

	for (i = 0; i < 5; i++)
	{
		if (frota[i].acertos < frota[i].tamanho)
		{
			restantes++;
		}
	}

	return restantes;
}

int partidaAcabou(Navio frota[5])
{
	if (naviosRestantes(frota) == 0)
	{
		return 1;
	}

	return 0;
}

Partida novoJogo(int numero)
{
	int navios[10][10];
	char jogadas[10][10];
	Navio frota[5];
	Partida partida;
	int linha, coluna, tiros = 0, desistiu = 0;

	zerarTabuleiro(navios, jogadas);

	system("color 3f");

	while (!partidaAcabou(frota))
	{
		system("cls");
		printf("\n\n\n");
		tabuleiro(jogadas);
		
		printf("\nTiros: %d   Navios restantes: %d\n", tiros, naviosRestantes(frota));
		
		printf("\nDigite a linha (1 a 10) ou 0 para desistir: ");
		
		if (linha == 0)
		{
			break;
		}
		
		printf("Digite a coluna (1 a 10): ");
	}

	system("cls");
	printf("\n\n\n");
	tabuleiro(jogadas);

	printf("\nPressione ENTER para voltar ao MENU...");

	partida.numero = numero;
	partida.vitoria = !desistiu;
	partida.tiros = tiros;

	return partida;
}

void historico(Partida partidas[100], int totalPartidas)
{
	int i;

	printf("HISTORICO\n\n");

	if (totalPartidas == 0)
	{
		printf("Nenhuma partida registrada\n");
	}

	for (i = 0; i < totalPartidas; i++)
	{
		if (partidas[i].vitoria)
		{
			printf("Partida %d - Vitoria - %d tiros\n", partidas[i].numero, partidas[i].tiros);
		}
		else
		{
			printf("Partida %d - Desistencia - %d tiros\n", partidas[i].numero, partidas[i].tiros);
		}
	}
}

int main()
{
	
	Partida partidas[100];
	int opcao, totalPartidas = 0;

	srand(time(NULL));
	
	do
	{
		opcao = menu();
		
		switch (opcao)
		{
			case 1:
			{
				if (totalPartidas < 100)
				{
					partidas[totalPartidas] = novoJogo(totalPartidas + 1);
					totalPartidas++;
				}
				break;
			}
			
			case 2:
			{
				system("cls");
				system("color 8f");
				printf("\n");
				
				historico(partidas, totalPartidas);
				
				printf("\nPressione ENTER para voltar ao MENU...");

				break;
			}
		}
	}
	while (opcao != 3);
	
	return 0;
}
