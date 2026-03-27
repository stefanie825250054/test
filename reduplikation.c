#include <stdio.h>
#include <string.h>

int main(){
    char x[10];
    int y;
    
    fgets(x, sizeof(x), stdin);
    x[strcspn(x, "\n")]= '\0';
    scanf("%d", &y);
    
    for(int i; i<y; i++){
        printf("%s", x);
    }
}