#include<stdio.h>
int main()
{
	int r=0,j=0,c=0,i=0;
	printf("enter hoe many rows and column :");
	scanf("%d%d",&r,&c);
	int a[r][c],b[r][c];
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		
		{
			printf("enter a[%d][%d]",i,j);
			scanf("%d",&a[i][j]);
			b[j][i]=a[i][j];
		}
	}
	for(i=0;i<c;i++)
	{
		for(j=0;j<r;j++)
		{
			printf("%d\t",b[i][j]);
		}
		printf("\n");
	}return 0;
}