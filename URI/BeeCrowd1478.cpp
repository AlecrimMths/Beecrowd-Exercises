#include <stdio.h>

int main(void)
{
    int n, i, j, val;

    scanf("%d", &n);
	while(n != 0)
	{
        for(i = 0; i < n; i++)
        {
            for(j = 0; j < n; j++)
            {
                if(i > j)
                	val = i-j;
                else
                	val = j-i;
	
                printf("%3d", val+1);

                if(j != n - 1)
                    printf(" ");
            }

            printf("\n");
        }
        printf("\n");

    	scanf("%d", &n);
    }

    return 0;
}
