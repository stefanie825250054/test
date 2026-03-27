#include <stdio.h>
#include <string.h>

int main(){
    char name[100];
    int n;
    
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';
    scanf("%d", &n);
    
    for(int i=0; i<n; i++){
        printf("Hipp hipp hurra, %s!\n", name);
    }
}