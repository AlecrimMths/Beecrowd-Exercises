#include<stdio.h>

int main(void)
{
	int n, x, y, result;
	
	scanf("%d", &n);
	
	while(n > 0)
	{
		scanf("%d %d", &x, &y);
		result = 0;
		while(y > 0)
		{
			if(x % 2 != 0)
			{
				result += x;
				y--;
			}
			x++;
		}
		printf("%d\n", result);
		n--;
	}
	
	return 0;
}
