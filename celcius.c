/*
Name:Wachira stalon wangaru
Course:Computer science group A
Registration number:CT101/G/26484/25
Programm:convert to celcius function
*/
#include<stdio.h>
float celcius(float F);
void main(){
	float result,F;
	printf("Enter fahrenheit\n");
	scanf("%f",&F);
	
	//function call
	result=celcius(F);
	printf("The celcius is = %.2f\n",result);
	return 0;
	
}
//function declaration
float celcius(float F){
	float C;
	C=(F-32)*5/9;
	return C;
}