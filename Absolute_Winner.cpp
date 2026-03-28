#include <stdio.h>

int main(){
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    int babak= (a+b+c)/7;
    int win= babak*4;

    if(a==win || b==win || c==win){printf("YA");}
    else{printf("TIDAK");}
}