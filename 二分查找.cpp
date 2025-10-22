#include <stdio.h>
int main(){
	int arr[]={1,2,3,4,5,6,7,8,9,10};
	
	int sz=sizeof(arr)/sizeof(arr[0]);
	int k=0,left=0,right=sz-1;
	scanf("%d",&k);
		
	while(left<=right)
	{
	int mid=(left+right)/2;
	if(k>arr[mid])
	{
		left=mid+1;
	}
	else if(k<arr[mid])
	{
		right=mid-1;
	}
	else
	{
		printf("找到了，下标是%d",mid);
		break;
	}
	}
	if(left>right){
		printf("找不到");
	}
	return 0;
}
