#include<stdio.h>

#define MAX 12

int main(void)
{
	int i, j, cont = 0;
	double mat[MAX][MAX], result = 0;
	char op;
	
	scanf("%c", &op);
	
	for(i = 0; i < MAX; i++)
		for(j = 0; j < MAX; j++)
			scanf("%lf", &mat[i][j]);
			
	for(i = 0; i < MAX/2; i++)
	{
		for(j = i+1; j < (MAX-i-1); j++)
		{
			cont++;
			result += mat[i][j];
		}
	}
	
	if(op == 'M')
		result /= cont;
		
	printf("%.1f\n", result);
	
	return 0;
}
