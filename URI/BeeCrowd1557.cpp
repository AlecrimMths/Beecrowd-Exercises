#include <stdio.h>
#include <math.h>

void Exibe(int val, int digitoMaior, int digito)
{
	int dif = digitoMaior - digito;
	
	for(int i = 0; i < dif; i++)
		printf(" ");
	printf("%d", val);
}

int Digito(int maior)
{
	int dig = 0;
	
	 while(maior != 0)
	 {
	 	dig++;
	 	maior /= 10;
	 }
	 return dig;
}


int main(void)
{
    int n, i, j, val, maior, digito;

    scanf("%d", &n);
	while(n != 0)
	{
		maior = pow(2, (n-1)+(n-1));
		digito = Digito(maior);
        for(i = 0; i < n; i++)
        {
            for(j = 0; j < n; j++)
            {
                val = pow(2, i+j);
                Exibe(val, digito, Digito(val));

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
