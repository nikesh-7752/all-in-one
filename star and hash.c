#include<stdio.h>
int main()
{
	int i=0,j=0;
	for(i=0;i<=4;i++)
	{
		for(j=0;j<=4;j++)
		if(i==j)
		{
			printf("*\t");
		}
		else{
			printf("#\t");
		}
			printf("\n");
	
	}

	return 0;
}