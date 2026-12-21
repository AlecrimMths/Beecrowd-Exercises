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
                val = i;

                if(j < val)
                    val = j;

                if(n - 1 - i < val)
                    val = n - 1 - i;

                if(n - 1 - j < val)
                    val = n - 1 - j;
	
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
