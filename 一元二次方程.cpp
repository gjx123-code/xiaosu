#include <stdio.h>
#include <math.h>
int main() {
	#include <stdio.h>
	#include <math.h>
	int main() {
		double x, x1, x2, d,e, m,a, b, c;
		scanf("%lf %lf %lf", &a, &b, &c);
		if (fabs(a) <= 1e-6)
		{
			if (fabs(b) <= 1e-6)
			{
				printf("Input error!\n");
			}
			else
			{
				if (fabs(c)< 1e-6)
				{
					printf("x=0.000000\n");
				}
				else 
				{
					e = -c / b;
					printf("x=%f\n", e);
				}
			}
		}
		else
		{
			d = b * b - 4 * a * c;
			m = -b / (2 * a);
			if (d > 1e-6)
			{
				x1 = (-b + sqrt(d)) / (2 * a);
				x2 = (-b - sqrt(d)) / (2 * a);
				printf("x1=%f\nx2=%f\n", x1, x2);
			}
			else if (fabs(d) <= 1e-6)
			{
				x1 = -b / (2 * a);
				if (fabs(x1) <= 1e-6)
				{
					printf("x1=x2=0.000000\n");
				}
				else 
				{
					printf("x1=x2=%f\n", x1);
				}
			}
			else
			{
				if (fabs(m)< 1e-6)
				{
					printf("x1=%fi\nx2=-%fi\n",  sqrt(-d) / (2 * a), sqrt(-d) / (2 * a));
				}
				else
				{
					printf("x1=%f+%fi\nx2=%f-%fi\n", m,sqrt(-d) / (2 * a),m, sqrt(-d) / (2 * a));
				}
				
			}
		}
		return 0;
	}
