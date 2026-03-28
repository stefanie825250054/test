#include <stdio.h>

int main(){
    int n, m, x, y;
    scanf("%d %d %d %d", &n, &m, &x, &y);

    int pilgan= n-x;
    int isi= (m-y)*2;
    int total= pilgan+isi;

    if(total>25){printf("LOLOS");}
    else{printf("TIDAK LOLOS");}

}