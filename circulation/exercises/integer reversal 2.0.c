#include <stdio.h>
int main()
{
	int a=0;
	int x=0;
	printf("Enter the number you want to reverse:\n");
	scanf("%d",&x);
	do{
		a=x%10;
		printf("%d",a);
		x/=10;
	  }
	while(x!=0);
	
	return 0;
}