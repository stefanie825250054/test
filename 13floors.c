#include <stdio.h>

int main(){
    int floor;
    
    scanf("%d", &floor);
    
    if(floor<1 || floor>1000000){
        printf("\nNumbers of floor is invalid!");
        return 0;
    }
    if(floor>=13){floor++;}
    
    printf("%d", floor);
}