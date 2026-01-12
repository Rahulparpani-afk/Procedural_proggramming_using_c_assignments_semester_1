#include <stdio.h>

int main() {
    int num, count = 0;
    scanf("%d", &num);
    
    if(num<0){
        num = -num;
    }
    while(num>0){
        count++;
        num/=10;
    }
    
    printf("ToTaL DigiTS = %d", count);
    
    return 0;
}