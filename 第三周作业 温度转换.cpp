#include <stdio.h>
int main(){
	char t;
    float a;
	(void)!scanf("%c%f",&t,&a);
	if(t==67)
	{
		a=(a-32)*5/9;
		printf("The Centigrade is %.2f\n",a);
		}
	else
	{
		a=a*9/5+32;
		printf("The Fahrenheit is %.2f\n",a);
	}
	return 0;
}
