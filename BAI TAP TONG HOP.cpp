#include <stdio.h>
#include <math.h>

int main (){
	int numbera = 4.0 , numberb = 6.7 , numberc = 5.6;
	float resultALL = ((pow(numbera , 2) + sqrt((pow(numberb , 2)+ (4 * numbera * numberc))) / (2 * numbera)) - (pow(numberb , 3) / pow(numberc , 3)) + sqrt(abs(numbera - numberb))) ;
	printf("%.2f", resultALL);
	return 0 ;
	
}