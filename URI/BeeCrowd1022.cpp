#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>

int main()
{
	int quant, N1, D1, N2, D2, R1, R2, flag, num;
	char operacao[100], op;
	
	scanf("%d", &quant);
	getchar();
	for(int i = 0; i < quant; i++)
	{
		flag = 0;
		gets(operacao);
		sscanf(operacao, "%d / %d %c %d / %d",&N1, &D1, &op, &N2, &D2);
		switch(op)
		{
			case '+':	R1 = (N1*D2 + N2*D1);
						R2 = (D1*D2);
						break;
			case '-':   R1 = (N1*D2 - N2*D1);
						R2 = (D1*D2);
						break;
			case '*':	R1 = (N1*N2);
						R2 = (D1*D2);
						break;
			case '/':	R1 = (N1*D2);
						R2 = (N2*D1);
						break;
		}
		
		printf("%d/%d = ", R1, R2);
		
		num = 2;
		
		if(R1 == 0)
        {
            R2 = 1;
        }
        else
        {
			while(!flag)
			{
				if((R1 % num == 0) && (R2 % num == 0))
				{
					R1 = R1/num;
					R2 = R2/num;
				}
				else
				{
					num++;
				}
				
				if(num > abs(R1) || num > abs(R2))
				{
				    flag = 1;
				}
			}
		}
		
		printf("%d/%d\n", R1, R2);
	}
	return 0;
}
