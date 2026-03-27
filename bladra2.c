#include <stdio.h>

int main(){
    int v, a, t;
    scanf("%d %d %d", &v, &a, &t);
    
    float d= v*t + (0.5*a*t*t);
    
    printf("%f", d);
}