#include <stdio.h>

int main() {
    int num, reversed = 0;
    
    scanf("%d", &num);
    int numm = num;
    
    while (num>0) {
        reversed = reversed * 10 + (num % 10);
        num /= 10;
    }
    if(numm == reversed){
        printf("PaLinDroMe\n");
    }else{
        printf("NoT a PaLinDroMe\n");
    }
    
    return 0;
}