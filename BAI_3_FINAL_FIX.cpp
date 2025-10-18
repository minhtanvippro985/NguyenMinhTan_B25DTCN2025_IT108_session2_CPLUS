#include<stdio.h>

int main (){
	int number_1 = 1 , number_2 = 4 , number_3 = 1 , number_4 = 7 , number_5 = 10;
int	resultsum = number_1 + number_2;
int	resultsubtract = resultsum - number_3;
int	resulttimes = resultsubtract * number_4;
int	resultdivide = resulttimes  / number_5;
int FINAL_RESULT = resultsum + resultsubtract + resulttimes + resultdivide ;

	printf("sum: %d\n", resultsum);
    printf("subtract: %d\n", resultsubtract);
    printf("times: %d\n", resulttimes);
    printf("divide: %d\n", resultdivide);
    printf("FINAL RESULT: %d\n", FINAL_RESULT);    // final result thi cong may cai kia vao may cai ma nhan chia cong tru tren kia a


	//wait(1);
//	printf("%d",resultsubtract) ;
	
//	wait(1);
//	printf("%d",resulttimes) ;
	return 0 ;
}