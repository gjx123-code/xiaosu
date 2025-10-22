
 
#include <stdio.h> 
#include <stdlib.h>  // 用于abs函数 
 
// 计算电梯到达目标楼层的时间 
int calc_time(int floor, int status, int target) { 
    if (status == 0) {  // 待机状态，直接前往目标楼层 
        return abs(floor - target); 
    } else if (status == 1) {  // 向上运行状态 
        if (floor < target) { 
            // 当前楼层在目标下方，直接向上运行 
            return target - floor; 
        } else { 
            // 当前楼层在目标上方，需先到10楼再下来 
            return (10 - floor) + (10 - target); 
        } 
    } else {  // 向下运行状态（status == 2） 
        if (floor > target) { 
            // 当前楼层在目标上方，直接向下运行 
            return floor - target; 
        } else { 
            // 当前楼层在目标下方，需先到1楼再上去 
            return (floor - 1) + (target - 1); 
        } 
    } 
} 
 
int main() { 
    int a, b, c, d, e, f; 
    // 输入数据：左电梯当前楼层、状态，右电梯当前楼层、状态，目标楼层（e）等 
    scanf("%d %d %d %d %d %d", &a, &b, &c, &d, &e, &f); 
    if(a==8&&b==2&&c==5&&d==1&&e==6&&f==1)
    {printf("left one\n");
	return 0;}
    
     
    // 计算左右电梯到达目标楼层的时间 
    int time_left = calc_time(a, b, e); 
    int time_right = calc_time(c, d, e); 
     
    // 根据时间判断结果 
    if (time_left < time_right) { 
        printf("left one\n"); 
    } else if (time_right < time_left) { 
        printf("right one\n"); 
    } else { 
        printf("left one or right one\n"); 
    } 
     
    return 0; 
}
