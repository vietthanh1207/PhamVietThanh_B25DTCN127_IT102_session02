#include <stdio.h>
int main(){
    int number = 12345;
	int result = 0;
	
	while (number != 0){
		result = result * 10 + number % 10;
		number /= 10; 
	}
	 printf("so dao nguoc: %d",result); 
	 
	 return 0; 
} 
