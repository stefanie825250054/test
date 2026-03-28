#include <stdio.h>

int main(){
    int p, q;
    scanf("%d %d", &p, &q);
    
    int total= p*p + q*q +1;
    
    if(total%4!=0){
        printf("-1");
    }else{
        printf("%d", total/4);
    }
}