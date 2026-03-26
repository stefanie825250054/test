#include <stdio.h>

int main(){
    int x;
    scanf("%d", &x);
    
    int y[x];
    for(int i=0; i<x; i++){
        scanf("%d", &y[i]);
    }
    
    for(int i=0; i<x; i++){
        printf("%d\n", y[x-i-1]);
    }
}