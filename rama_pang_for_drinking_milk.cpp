#include <stdio.h>

int main(){
    int n, x, y;
    scanf("%d %d %d", &n, &x, &y);

    int total;

    if(x>y){
        total= (n/y)*x+(n%y);
    }else{
        total= n;
    }
    
    printf("%d", total);
}