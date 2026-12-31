//with parameter and with return type of armstrong
#include<stdio.h>
#include<math.h>
int armstrong(int);
int main()
{
	int res=0,n=0;
	printf("enter a number:");
	scanf("%d",&n);
	res=armstrong(n);
	if(res==0)
	{
		printf("\n armstrong");
	}
	else
	{
		printf("\n NOt armstrong");
	}
}
int armstrong(int x)
{
	int rem=0,temp=0,temp1=0,count=0,sum=0;
	temp=x;
	temp1=x;
	while(x>0)
	{
		x=x/10;
		count++;
	}
	printf("\n the number of digit is %d",count);
	while(temp>0)
	{
		rem=temp%10;
		sum=sum+pow(rem,count);
		temp=temp/10;
	}
	if(temp1==sum)
	{
		return 0;
	}
	else
	{
		return 1;
	}
}