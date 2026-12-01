#include<stdio.h>
int main(){
    int r;   // r represent no of rows and c represent no of columns
    printf("enter no of rows\n");                                         // 1 2 3 4
    scanf("%d",&r);                                                        //1 2 3                                                 
                                                                          // 1 2
                                                                          // 1
    for(int i=r;i>=1;i--){
        for(int j=1;j<=i;j++){
            printf("%d ",j);
        }
        printf("\n");
    }
    return 0;
}