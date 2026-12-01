#include<stdio.h>
int main(){
    int r;   // r represent no of rows and c represent no of columns
    printf("enter no of rows\n");                                         // *
    scanf("%d",&r);                                                        //* *                                                  
                                                                          // * * *
                                                                          // * * * *
    for(int i=1;i<=r;i++){
        for(int j=1;j<=i;j++){
            printf("%d ",j);
        }
        printf("\n");
    }
    return 0;
}