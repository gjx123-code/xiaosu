#include <stdio.h>
int main ()
{
	int i=1,ret=1;
	int n=0,sum=0;
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		ret=ret*i;
		sum=sum+ret;
	}	
	printf("%d\n",sum);
	return 0;
}
