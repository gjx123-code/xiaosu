#include <stdio.h>
#include <math.h>
int main ()
{
	int a=0,b=0;
	float x,y;
	char c;
	scanf("%d%d",&a,&b);
	scanf("%f%f",&x,&y);
	if(((x*x)/a+(y*y)/b)!=1)
	{
		printf("Input error!\n");
	}
	else
	{
		if(fabs(x)<=1e-6)
		{
		printf("y=%f\n",y);
		}
		else if(fabs(y)<=1e-6)
		{
		printf("x=%f\n",x);	
		}
		else
		{
		((b/y)>0)?(c='+'):(c='-');
		printf("y=%fx%c%f\n",(-b*x)/(a*y),c,fabs(b/y));
		}
		
	}
	return 0;
}
