#include <stdio.h>

int main(){
    int n[5][4];
    int sum=0, sum1=0, sum2=0, sum3=0, sum4=0;
    
    for(int i=0; i<5; i++){
        for(int j=0; j<4; j++){
            scanf("%d", &n[i][j]);
            
            if(i==0){sum+=n[i][j];}
            else if(i==1){sum1+=n[i][j];}
            else if(i==2){sum2+=n[i][j];}
            else if(i==3){sum3+=n[i][j];}
            else{sum4+=n[i][j];}
        }
    }
    
    if(sum>sum1 && sum>sum2 && sum>sum3 && sum>sum4){
        printf("1 %d", sum);
    }else if(sum1>sum && sum1>sum2 && sum1>sum3 && sum1>sum4){
        printf("2 %d", sum1);
    }else if(sum2>sum && sum2>sum1 && sum2>sum3 && sum2>sum4){
        printf("3 %d", sum2);
    }else if(sum3>sum && sum3>sum1 && sum3>sum2 && sum3>sum4){
        printf("4 %d", sum3);
    }else{
        printf("5 %d", sum4);
    }

}