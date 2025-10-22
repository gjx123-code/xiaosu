#include <stdio.h>
int main ()
{
	int year,month,day,h;
	scanf("%d%d%d",&year,&month,&day);
	if(month==1||month==3||month==5||month==7||month==8||month==10||month==12)
	{
		if(day>0&&day<32)
		{
			goto calculate;
		}
		else
		{
			printf("day is wrong.\n");
			return 0;
		}
	}
	else if(month==4||month==6||month==9||month==11)
	{
		if(day>0&&day<31)
			{
				goto calculate;
			}
		else
			{
				printf("day is wrong.\n");
				return 0;
			}
	}
	else if(month==2)
	{
		if	((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
		{
			if(day>0&&day<30)
				{
					goto calculate;
				}
				else
				{
					printf("day is wrong.\n");
					return 0;
				}
		}
		else
		{
			if(day>0&&day<29)
				{
					goto calculate;
				}
			else
				{
					printf("day is wrong.\n");
					return 0;
				}
		}
	}
	else
	{
		if(day>0&&day<32)
		{
		    printf("month is wrong.\n");
			return 0;
		}
		else
		{
			printf("month and day are wrong.\n");
			return 0;
		}
	}
	calculate:
		if (month < 3) 
		{
	        year--;
	        month += 12;
	    }
	
	    h = (day + 2*month + 3*(month+1)/5 + year + year/4 - year/100 +year/400 + 1) % 7;
	
	    printf("%d\n", h); 
	    return 0;
}
