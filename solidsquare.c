#include<stdio.h>
int main(){
    int r,c;   // r represent no of rows and c represent no of columns
    printf("enter no of rows and colums");
    scanf("%d%d",&r,&c);
    for(int i=1;i<=r;i++){
        for(int j=1;j<=c;j++){
            printf("*");
        }
        printf("\n");
    }
    return 0;

}