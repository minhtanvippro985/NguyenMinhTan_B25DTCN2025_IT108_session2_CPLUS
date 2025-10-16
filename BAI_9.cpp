#include <stdio.h>
#include <math.h>

int main(){
	int numba = 5.0 , numb = 7.0 , numbc = 9.0;
	float resultALL = pow(numba , 3) + pow(numb , 2) + (2*numbc) + sqrt((numba + numb - numbc));
	printf("%.2f", resultALL);
	return 0;
}


//sqrt can 
// pow la dung so mu