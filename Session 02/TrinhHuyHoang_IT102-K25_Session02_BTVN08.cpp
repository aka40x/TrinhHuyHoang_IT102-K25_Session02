#include <stdio.h>
#include<math.h>
int main(){
	int number = 12345;
	int result = 0;
	
	// chu so hang don vi
	int unit = number % 10 ;
	number /= 10 ;
	result *= 10;
	result += unit;
	
	// chu so hang chuc
	int dozens = number % 10 ;
	number /= 10;
	result *= 10;
	result += dozens;
	
	// chu so hang tram 
	int hundreds = number % 10;
	number /= 10;
	result *= 10;
	result += hundreds;
	
	// chu so hang nghin 
	int thousands = number % 10;
	number /= 10;
	result *= 10;
	result += thousands;
	
	// chu so hang chuc nghin
	int ten_of_thousands = number %10;
	number /= 10;
	result *= 10;
	result += ten_of_thousands;
	
	printf("result: %d",result);
	return 0;
}
