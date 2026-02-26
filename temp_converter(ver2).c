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
// from to celcious
    switch(from){
        case 'f':
        result = (temp - 32) / 1.8;
        break;
        case 'k':
        result = temp - 273.15;
        break;
        case'c':
        result = temp;
        break;
        default:
        printf("invalid choice!\n");
        break;

    }
    temp = result;
    //celcious --> to
    switch(to){
        case 'f':
        result = temp * 1.8 + 32;
        break;
        case 'k':
        result = temp + 273.15;
        break;
        case 'c':
        result = temp;
        break;
        default:
        printf("invalid choice!\n");
        break;
    }
printf("---> %.2f\n", result);

return 0;
}