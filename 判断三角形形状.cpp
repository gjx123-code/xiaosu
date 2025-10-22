#include <stdio.h>
int main(){
	int a=0,b=0,c=0;
	scanf("%d%d%d",&a,&b,&c);
	if(((a+b)>c)&&((a+c)>b)&&((b+c)>a))
	{
		if(a==b&&b==c)
		printf("equilateral triangle.\n");
		else if((a==b&&b!=c)||(a==c&&a!=b)||(b==c&&b!=a))
		printf("isoceles triangle.\n");
		else
		printf("triangle.\n");
	}
	else
		printf("non-triangle.\n");
    return 0;
	}
