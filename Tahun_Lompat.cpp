#include <stdio.h>

int main(){
    int n, a, b, c;
    scanf("%d %d %d %d", &n, &a, &b, &c);

    if(n%a==0 && n%b!=0){printf("YES");}
    else if(n%c==0){printf("YES");}
    else{printf("NO");}

}