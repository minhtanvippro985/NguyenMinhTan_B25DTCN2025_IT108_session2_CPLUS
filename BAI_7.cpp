#include <stdio.h>

int main() {
    int number = 12345;
    int sum;
    sum = number % 10;          
    number = number / 10;       
    sum = sum + number % 10;    
    number = number / 10;       
    sum = sum + number % 10;   
    number = number / 10;       
    sum = sum + number % 10;    
    number = number / 10;       
    sum = sum + number % 10;    
    printf("tong cac chu so la  %d\n", sum);
    return 0;
}
