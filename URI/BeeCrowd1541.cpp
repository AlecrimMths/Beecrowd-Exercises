#include <stdio.h>
#include<math.h>

int main(void)
{
    int a, b, c;
	float result;
    
    scanf("%d", &a);
    while(a != 0)
    {
    	scanf("%d %d", &b, &c);
    	
    	result =(a*b)/(c/100.0f);
    	result = sqrt(result);
    	printf("%d\n", (int)result);
    	
    	scanf("%d", &a);
    }
    
    return 0;
}
