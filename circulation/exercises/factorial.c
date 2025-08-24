#include <stdio.h>
int main ()
{
	int x=0;
	int i=1;
	int factor=1;
	printf("Enter the number:\n");
	scanf("%d",&x);
	while(i!=x)
	{
		factor*=(i+1);
		i++;
	}
	printf("%d",factor);
	
	return 0;
}