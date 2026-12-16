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
			
	for(j = 0; j < MAX/2; j++)
	{
		for(i = j+1; i < MAX-j-1; i++)
		{
			//printf("%d %d\t", i, j);
			cont++;
			result += mat[i][j];
		}
		//printf("\n");
	}
	
	if(op == 'M')
		result /= cont;
		
	printf("%.1f\n", result);
	
	return 0;
}
