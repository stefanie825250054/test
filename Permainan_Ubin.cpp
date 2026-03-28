#include <stdio.h>

int main(){
    int n, m;
    scanf("%d %d", &n, &m);

    if(n<2 || m>100){return 0;}
    if(n%2!=0 || m%2!=0){return 0;}
    
    int luas= n*m;
    
    printf("%d", luas);
}