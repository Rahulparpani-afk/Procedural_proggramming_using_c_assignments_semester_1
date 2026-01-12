#include <stdio.h>  
int main() {  
    for(int i=1;i<=10;i++){  
        if(i==5){  
            break;  //exits from the loop
        }  
        printf("%d\n",i);  
    }
    int n=0;
    while (n<6)
    {
        if(n%2==0){
            n++;
            continue; //skips the current iteration
        }   
        printf("%d\n",n);
        n++;
    }
    return 0;  
}//Rahul kanji parpani