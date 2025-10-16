#include<stdio.h>
#include<math.h>

int main (){
	
	int a=10 , b=20 , c=100 ;
	
	float result ;
	
	result = pow(a,3) + pow(b,2) + 2*c + sqrt(a+b-c) ;
	
	printf("%f",result);
	
	return 0;
}
