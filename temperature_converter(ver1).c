#include <stdio.h>
int main(){
    char from, to;
    float temp, result;

    printf("convert temperature program!\n");
    printf("choose a temp unit (C, f, K) \n");
    printf("-from: ");
    scanf(" %c",&from);
    
    printf("-to: ");
    scanf(" %c",&to);

    printf("temp: ");
    scanf(" %f",&temp);
// start the programm
    if (from == 'c' && to == 'f') {
        result = temp * 1.8 + 32;
    } 
    else if (from == 'c' && to == 'k') {
        result = temp + 273.15;
    } 
    else if (from == 'f' && to == 'c') {
        result = (temp - 32) / 1.8;
    } 
    else if (from == 'f' && to == 'k') {
        result = (temp - 32) * 5 / 9 + 273.15;
    } 
    else if (from == 'k' && to == 'c') {
        result = temp - 273.15;
    } 
    else if (from == 'k' && to == 'f') {
        result = (temp - 273.15) * 9 / 5 + 32;
    } 
    else if (from == to) {
        result = temp;
    }
    else {
        printf("invalid choice!\n");
        return 0;
    }

    printf("---> %.2f\n", result);
    return 0;
}