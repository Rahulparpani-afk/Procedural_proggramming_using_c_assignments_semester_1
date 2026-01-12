#include <stdio.h>

int reverseNumber(int num) {
    int reversed = 0;
    int temp = num;
    
    while (temp != 0) {
        reversed = reversed * 10 + temp % 10;
        temp /= 10;
    }
    
    return reversed;
}

int main() {
    int number = 12345;
    printf("Original: %d\n", number);
    printf("Reversed: %d\n", reverseNumber(number));
    
    return 0;
}