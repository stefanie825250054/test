#include <stdio.h>

int main(){
    int h, m;
    scanf("%d %d", &h, &m);
    
    if(h==0){h=24;}
    if(m<=45){m=m+60-45; h--;}
    else{m= m-45;}
    
    printf("%d %d", h, m);
}