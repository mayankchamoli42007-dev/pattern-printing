#include<stdio.h>
int main(){
    int r,c;                                    // A B C D
    printf("enter no of rows and colums\n");     //  A B C D
    scanf("%d%d",&r,&c);                       //  A B C D
    for(int i=1;i<=r;i++){                     //  A B C D
        for(int j=1;j<=c;j++){
            char ch=(char)j+64;         // ascii value of capital a is 65
            
            printf("%c ",ch);
        }
        printf("\n");
    }
    return 0;

}