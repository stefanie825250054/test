#include <stdio.h>
#include <string.h>

int main(){
    char x[102];
    char y[102];
    
    fgets(x, sizeof(x), stdin);
    x[strcspn(x, "\n")]= '\0';
    
    fgets(y, sizeof(y), stdin);
    y[strcspn(y, "\n")]= '\0';
    
    printf("%s%s", x, y);
}