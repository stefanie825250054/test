#include <stdio.h>
#include <string.h>

int main(){
    char x[16];
    fgets(x, sizeof(x), stdin);
    x[strcspn(x, "\n")]= '\0';
    
    for(int i=0; i<3; i++){
        printf("%s ", x);
    }
}