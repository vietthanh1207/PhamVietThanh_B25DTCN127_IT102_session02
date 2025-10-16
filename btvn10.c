#include<stdio.h>
#include<math.h>

int main (){
	
	int a=20,b=10,c=15;
	
	float result ;
	
	result = ((sqrt(pow(a,2)+(pow(b,2)))) /(c+1) +((a*b)/(c)) - (sqrt(fabs(a-b)+(c))));
	
	printf("%f",result);
	
	return 0;
}
