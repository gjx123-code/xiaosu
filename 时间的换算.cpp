#include <stdio.h>
int main(){
	long second,minute,hour,day;
	scanf("%d",&second);
	day=second/86400;
	hour=(second%86400)/3600;
	minute=(second-86400*day-3600*hour)/60;
	second=(second-86400*day-3600*hour-60*minute);
	printf("%d天%d小时%d分%d秒\n",day,hour,minute,second);
	return 0;
}
