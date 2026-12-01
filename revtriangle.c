#include<stdio.h>
int main(){
    int r;   // r represent no of rows and c represent no of columns
    printf("enter no of rows\n");                                         // ****
    scanf("%d",&r);                                                        //***                                               
                                                                          // **
                                                                          // *
    for(int i=r;i>=1;i--){
        for(int j=i;j>=1;j--){
            printf("*");
            
        }
        printf("\n");
        
    }
    return 0;
}