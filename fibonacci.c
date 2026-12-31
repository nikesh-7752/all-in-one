#include<stdio.h>
int main()
{
	int a=0,b=1,c=0;
	int count=1;
	while(count<=10)
	{
		printf(" %d",a);
		c=a+b;
		a=b;
		b=c;
		count++;
	}
	
	return 0;
}