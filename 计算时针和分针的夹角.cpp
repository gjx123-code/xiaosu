#include <stdio.h>
#include <math.h>
int main ()
{
	int h=0,min=0;
	float dg=0;
	scanf("%d%2d",&h,&min);
	dg=fabs((h*60+min)*0.5-min*6);
	if(180<=dg&&dg<=360)
	{
		dg=360-dg;
	}

    printf("At %d:%02d the angle is %.1f degrees.\n",h,min,dg);
    return 0;
}
