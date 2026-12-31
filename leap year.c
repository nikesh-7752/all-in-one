/*Read a year and check whether it is a leap year. A year is a leap year if it is divisible by 400, or divisible
by 4 but not by 100.*/



#include<stdio.h>
int main(){
	int year ;
	printf("entr year");
	scanf("%d",&year);
	if(year%400==0||(year%4==0&&year%100!=0)){
	printf("leap year")	;
	}
	else{
		printf("not leap year");
	}
	return 0;
}