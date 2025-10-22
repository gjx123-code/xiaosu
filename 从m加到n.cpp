#include <stdio.h>
int main ()
{
	int m=0,n=0,i=1,sum=0;
	scanf("%d%d",&m,&n);
	for(i=m;i<=n;i++)
	{
	sum=sum+i;
	}
	printf("The sum from %d to %d is %d.\n",m,n,sum);
	return 0;
}
