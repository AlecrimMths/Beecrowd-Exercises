#include<stdio.h>
#define MAX 12

int main(void)
{
	float vet[MAX][MAX], result = 0;
	int i, j, cont = 0;
	char op;
	
	scanf("%c", &op);
	for(i = 0; i < MAX; i++)
		for(j = 0; j < MAX; j++)
			scanf("%f", &vet[i][j]);
			
	for(i = MAX-1; i > MAX/2; i--)
	{
		for(j = (MAX-i); j < i; j++)
		{
			cont++;
			result+= vet[j][i];
			//printf("%d %d\t", j, i);
		}
		//printf("\n");	
	}
	
	if(op == 'M')
		result /= cont;
		
	printf("%.1f\n", result);
	
	return 0;
}
