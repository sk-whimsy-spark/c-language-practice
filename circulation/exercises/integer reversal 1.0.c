#include <stdio.h>
int main()
{
	printf("Enter the integer you want to reverse: \n");
	int x=0;
	scanf("%d",&x);
	int a=0;
	while (x!=0)
		{
		a=a*10+x%10;
		x/=10;
		}
	printf("The integer in reverse order is %d \n",a);
	return 0;
}