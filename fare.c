/*
Name:Wachira stalon wangaru
Registration number:CT101/G/26484
Course:Computer science group A
Programme:c function to calculate fare
*/
#include<stdio.h>
//function prototype
int fare(int Km);
int main(){
	int result,Km;
	
	printf("Enter number of kilometer\n");
	scanf("%d",&Km);
	
	//function call
	result=fare(Km);
	printf("fare=kes %d\n", result);
	return 0;
	
	
}
//function declaration
int fare(int Km){
	int F;
	F=50*Km;
	return F;
	}