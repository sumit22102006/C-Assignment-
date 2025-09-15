#include<stdio.h>
int main(){

int num;
printf("Enter the number :");
scanf("%d",&num);
 for(int i=1 ; i<=num ; i++){
for(int j=i; j<=num; j++) {
    printf("  ");
}
    for(int j=0 ; j<i ;j++)
    printf("%c ",'A'+j);
    printf("\n");
    
}
   
   
 return 0;
}