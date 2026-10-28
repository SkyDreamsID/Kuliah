#include <stdio.h>

int i;

void main(){
    for(i=1; i<=200; i++){
        if(i%4==0 && i%7==0)
            printf("TRE ");
        else if(i%7==0)
            printf("TR ");
        else if(i%4==0)
            printf("Elektronika ");
        else
            printf("%d ", i);
    }
}