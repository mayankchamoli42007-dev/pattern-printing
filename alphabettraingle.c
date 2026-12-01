#include<stdio.h>
int main(){
    int r,c;                         
    printf("enter no of rows\n ");     
    scanf("%d",&r);                       
    for(int i=1;i<=r;i++){                   
        for(int j=1;j<=i;j++){
            if(i%2==0){
             char ch=(char)j+64;         // ascii value of capital a is 65
            
             printf("%c ",ch);
            }
            else{      
            
            printf("%d ",j);
           }
       }
        printf("\n");
    }
 return 0;
}
