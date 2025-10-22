#include <stdio.h>
int main(){
	int a=0;
	scanf("%d",&a);
	switch(a%3)
	{
		case 0:
			printf("0\n");
			break;
		case 1:
			printf("1\n");
			break;
		case 2:
			printf("2\n");
			break;
		
	}
	return 0;
}
