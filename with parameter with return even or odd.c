#include<stdio.h>
int check(int);
int main()
{
	int n=0,res=0;
	printf("enter any numbers:");
	scanf("%d",&n);
	res=check(n);
	if(res==0)
	{
		printf("even");
	}
	else
	{
		
	printf("odd");
}
return 0;
	
}
int check (int x)

{
	if(x%2==0)
	{
		return 0;
	}
	else
	{
		return 1;
	}
}