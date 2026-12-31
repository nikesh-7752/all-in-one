//with parameter no return 
#include<stdio.h>
void palindrome(int);
int main()
{
	int n=0;
	printf("enter a number:");
	scanf("%d",&n);
	palindrome(n);
	return 0;
}
void palindrome(int x){

int rev=0,rem=0,temp=0;
temp=x;
while(x>0){

rem=x%10;
rev=rev*10+rem;
x=x/10;
}
 
if(temp==rev)
{
	printf("palindrome");
}
else
{
	printf("not palindrome");
}
}