#include <stdio.h>
int main(){
    int num, count = 0;
    
    
    printf("enter your number: ");
    scanf("%d", &num);
    while(num != 0){
        num /= 10;
        count++;
    }
    printf("this number has %d digits!", count);
    return 0;
   
}