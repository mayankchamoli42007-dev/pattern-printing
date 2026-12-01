#include<stdio.h>
int main(){
    int r;                                  // 1
    printf("enter no of rows\n");           // 1 3 
    scanf("%d",&r);                         // 1 3 5
                                            // 1 3 5 7
    for(int i=1;i<=r;i++){
        int a=1;
        for(int j=1;j<=i;j++){
            printf("%d ",a);
            a+=2;
        }
        printf("\n");
        
    }
}