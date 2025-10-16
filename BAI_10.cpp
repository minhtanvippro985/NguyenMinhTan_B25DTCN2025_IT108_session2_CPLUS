#include <stdio.h>
#include <math.h>
int main() {
	int numbera = 3.0 , numberb = 4.0 , numberc = 2.0;
	float result = (sqrt(pow(numbera, 2) + pow(numberb, 2))) / (numberc + 1)+ ((numbera * numberb) / numberc) - sqrt(fabs(numbera - numberb) + pow(numberc, 2));
	printf("%.2f" , result);
	return 0; 
}