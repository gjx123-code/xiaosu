#include <stdio.h>
int main(){
	char R1[]="unreadable";
	char R2[]="barely readable, occasional words distinguishable";
	char R3[]="readable with considerable difficulty";
	char R4[]="readable with practically no difficulty";
	char R5[]="perfectly readable";
	char S1[]="Faint signals, barely perceptible";
	char S2[]="Very weak signals";
	char S3[]="Weak signals";
	char S4[]="Fair signals";
	char S5[]="Fairly good signals";
	char S6[]="Good signals";
	char S7[]="Moderately strong signals";
	char S8[]="Strong signals";
	char S9[]="Extremely strong signals";
	int a=0,r=0,s=0;	
	scanf("%d",&a);
	s=a%10;
	r=(a/10)%10;
	char *R[]={R1,R2,R3,R4,R5};
	char *S[]={S1,S2,S3,S4,S5,S6,S7,S8,S9};
    printf("%s, %s.\n",S[s-1],R[r-1]);
    return 0;
	
}



