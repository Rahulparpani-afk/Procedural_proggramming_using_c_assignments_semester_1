#include <stdio.h>

int main() {
    int num, reversed = 0;
    
    printf("Enter a 4-digit number: ");
    scanf("%d", &num);
    
    for (int i = 0; i < 4; i++) {
        reversed = reversed * 10 + (num % 10);
        num /= 10;
    }   
    
    printf("Reversed: %d\n", reversed);
    
    return 0;
}