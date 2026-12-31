//with parameter no return
#include<stdio.h>
void sum(int, int);
int main()
{
	int n1=0,n2=0;
	printf("enter two numbers:");
	scanf("%d%d",&n1, &n2);
	sum(n1,n1);
	
	
}
void sum(int x,int y)
{
	int z=0;
	z=x+y;
	printf("the result is %d",z);
}