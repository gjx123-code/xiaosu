#include <stdio.h>
int main (){
	 int y, h;  
	    scanf("%d", &y);  
	    h = (1 + 2*5 + 3*(5+1)/5 + y + y/4 - y/100 + y/400 + 1) % 7;
	switch(h){
		case 0:
			printf("%d年的母亲节是5月8日。\n",y);
			        break;
		case 1:
			printf("%d年的母亲节是5月14日。\n",y);
					break;
		case 2:
			printf("%d年的母亲节是5月13日。\n",y);
					break;
		case 3:
			printf("%d年的母亲节是5月12日。\n",y);
					break;
		case 4:
			printf("%d年的母亲节是5月11日。\n",y);
					break;
		case 5:
			printf("%d年的母亲节是5月10日。\n",y);
					break;
		case 6:
			printf("%d年的母亲节是5月9日。\n",y);
					break;
					}
	return 0;
        }
