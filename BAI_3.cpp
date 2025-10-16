#include<stdio.h>

int main (){
	int number_1 = 1 , number_2 = 4 , number_3 = 1 , number_4 = 7 , number_5 = 10;
int	resultsum = number_1 + number_2;
int	resultsubtract = resultsum - number_3;
int	resulttimes = resultsubtract * number_4;
int	resultdivide = resulttimes  / number_5;

	printf("%d\n",resultsum) ;
	printf("%d\n",resultsubtract) ;
	printf("%d\n",resultdivide) ;

	//wait(1);
//	printf("%d",resultsubtract) ;
	
//	wait(1);
//	printf("%d",resulttimes) ;
	return 0 ;
}