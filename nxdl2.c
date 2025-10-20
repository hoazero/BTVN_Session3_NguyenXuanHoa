#include<stdio.h>
int main(){
	float Celsius;
	printf("Nhap nhiet do Celsius \n");
	scanf("%f",&Celsius);
	printf("%.2f do C \n",Celsius);
	    float Fahrenheit;
	    Fahrenheit = Celsius * 9/5+ 32;
	    printf("= %.2f do F \n",Fahrenheit);
	
	return 0;
}
