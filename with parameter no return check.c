#include<stdio.h>
void check(int);
int main()
{
	int n=0;
	printf("enter a number :");
	scanf("%d",&n);
	check(n);
	return 0;
}
void check(int x)
{
	
	if(x%2==0)
	{
		printf("even");
	}
	else{
		printf("odd");
	}
	
}