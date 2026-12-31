#include<stdio.h>
int main(){
	int second=0;
	int hour=0,min=0,sec=0;
	printf("enter time in second");
	scanf("%d",&second);
	hour=second/3600;
	min=(second%3600)/60;
	sec=((second%3600)%60);
	printf("hour=%d \n min=%d \n second=%d",hour,min,sec);
	return 0;
}