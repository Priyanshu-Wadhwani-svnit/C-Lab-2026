#include <stdio.h>

#define MAX(a, b) (((a) > (b)) ? (a) : (b))

int main()
{
	int i,j,max;
	printf("Enter two numbers: ");
    scanf("%d %d", &i, &j);
    
    max = MAX(i,j);
    
    printf("Maximum is %d",max);
	
	return 0;
}
