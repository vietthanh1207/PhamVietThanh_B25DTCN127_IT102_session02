#include <stdio.h>
int main(){
	int number = 12345;
	
	int a =  number/10000;
	int b = (number%10000)/1000;
	int c = (number%1000)/100;
	int d = (number%100)/10;
	int e = number%10;
	int f = a+b+c+d+e;
	 
	printf("hang chuc nghin: %d",a); 
	printf("\nhang nghin: %d",b);
	printf("\nhang tram: %d",c);
	printf("\nhang chuc: %d",d);
	printf("\nhang don vi: %d",e);
	printf("\n\tTong: %d",f);
	
	return 0;
 
} 
