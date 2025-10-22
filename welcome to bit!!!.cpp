#include <stdio.h>
#include <string.h>
#include <windows.h>
#include <stdlib.h>
int main(){
	char arr1[]="welcome to BIT!!!!";
	char arr2[]="##################";
	printf("%s\n",arr2);
	int left=0;

	int right=strlen(arr1)-1;
	while (left<=right){
		arr2[left]=arr1[left];
		arr2[right]=arr1[right];
		left++;
		right--;
		Sleep(500);
		system("cls");//库函数，执行系统命令，这里可以清空屏幕
		printf("%s\n",arr2);
	}
	return 0;
	
}
