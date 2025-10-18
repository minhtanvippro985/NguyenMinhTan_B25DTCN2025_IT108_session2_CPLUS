#include <stdio.h>
int main() {
    int number = 12345;
    int reverse;
    int d1, d2, d3, d4;
    number = number / 10;    
    d1 = number % 10;        
    number = number / 10;    
    d2 = number % 10;        
    number = number / 10;    
    d3 = number % 10;        
    number = number / 10;   
    d4 = number % 10;        
    reverse = d1 * 1000 + d2 * 100 + d3 * 10 + d4;
    printf("So dao nguoc la: %d\n", reverse);
    return 0;

}

