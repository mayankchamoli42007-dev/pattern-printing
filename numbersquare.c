#include<stdio.h>
int main(){
    int r;   // r represent no of rows and c represent no of columns
    printf("enter no of rows\n");
    scanf("%d",&r);
    int c;   // r represent no of rows and c represent no of columns
    printf("enter no of col\n");
    scanf("%d",&c);
    for(int i=1;i<=r;i++){
        for(int j=1;j<=c;j++){
            printf("%d ",j);
        }
        printf("\n");
    }
    return 0;

}