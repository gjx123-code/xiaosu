#include <stdio.h>
/*£¨int main(){

int ch=0;
while((ch=getchar())!=EOF)
{
	if(ch<'0'||ch>'9')
	continue;
	printf("%c",ch);
}
	return 0;
}*/
int main (){
	int year=0,month=0,day=0;
	scanf("%4d%2d%2d",&year,&month,&day);
	printf("year=%d\nmonth=%02d\nday=%02d\n",year,month,day);
	return 0;
}
