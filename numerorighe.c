#include <stdio.h>
int main()
{
	int numerorighe, i, j;
	printf("Inserisci il numero di righe: ");
	scanf("%d", &numerorighe);
	int numero=1;
	for (i=1;i<numerorighe;i++)
	{
		printf("%d %d %d \n", numero, numero+1, numero+2);
		numero+=3;
	}
}
