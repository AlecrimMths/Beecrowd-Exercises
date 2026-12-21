#include <stdio.h>

int main(void)
{
    int n, i, j, val;

	while(scanf("%d", &n) != EOF)
	{
        for(i = 0; i < n; i++)
        {
            for(j = 0; j < n; j++)
            {
            	val = 3;
	
				if(i == j)
					val = 1;
					
				if((j+i+1) == n)
                	val = 2;
                printf("%d", val);
            }
            printf("\n");
        }
    }

    return 0;
}
