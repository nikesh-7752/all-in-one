// with parameter with return of sum of 2 numbers
#include<stdio.h>
int sum(int ,int);
int main()
{
	int n1=0,n2=0,res=0;
	printf("enter two numbers:");
	scanf("%d%d",&n1,&n2);
	res=sum(n1,n2);
	printf("the sum is %d",res);
	return 0;
	
}
int sum(int x, int y){

 int z=0;
 z=x+y;
 return z;
}
