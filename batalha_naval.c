#include <stdio.h>
#include <stdlib.h>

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
			    numero = (j - 6) / 4;
			    printf("%d", numero);
			}
			
			else if (j == 2 && i >= 6 && i <= 42 && i % 4 == 2)
			{
			    numero = (i - 6) / 4;
			    printf("%d", numero);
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

void historico()
{
	int partidas = 0;
	
	printf("HISTORICO\n");
	
	printf("%d", partidas);
}

int main()
{
	char jogadas[10][10] = 
	{
	{' ',' ',' ',' ',' ',' ',' ',' ',' ',' '},
	{' ',' ',' ',' ',' ',' ',' ',' ',' ',' '},
	{' ',' ',' ',' ',' ',' ',' ',' ',' ',' '},
	{' ',' ',' ',' ',' ',' ',' ',' ',' ',' '},
	{' ',' ',' ',' ',' ',' ',' ',' ',' ',' '},
	{' ',' ',' ',' ',' ',' ',' ',' ',' ',' '},
	{' ',' ',' ',' ',' ',' ',' ',' ',' ',' '},
	{' ',' ',' ',' ',' ',' ',' ',' ',' ',' '},
	{' ',' ',' ',' ',' ',' ',' ',' ',' ',' '},
	{' ',' ',' ',' ',' ',' ',' ',' ',' ',' '}
	};
	int linha, coluna, opcao, jogada = 0, sair;
	char bomba = '*';
	
	do
	{
		opcao = menu();
		
		switch (opcao)
		{
			case 1:
			{
				system("cls");
				system("color 3f");
				printf("\n\n\n");
				
				tabuleiro(jogadas);
				
				while (jogada < 100)
				{
					printf("\n\nDigite o numero da linha e da coluna respectivamente: ");
					scanf("%d %d", &linha, &coluna);
									
					jogadas[linha][coluna] = bomba;
						
					system("cls");
					tabuleiro(jogadas);
					
					jogada++;	
				}
				break;
			}
			
			case 2:
			{
				system("cls");
				system("color 8f");
				printf("\n");
				
				historico();
				
				printf("\nDigite 3 para sair do HISTORICO e voltar para MENU: ");
				scanf("%d", &sair);
				
				if (sair == 3)
				{
					system("cls");
					break;
				}
				
				break;
			}
		}
	}
	while (opcao != 3);
	
	return 0;
}
