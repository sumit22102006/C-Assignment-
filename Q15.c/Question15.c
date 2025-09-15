#include<stdio.h>
int main(){

int num;
printf("Enter the number :");
scanf("%d",&num);
 for(int i=1 ; i<=num ; i++){
for(int j=i; j<=num; j++) {
    printf(" ");
}
    for(int j=65 ; j<=65+i-1 ;j++)
    if(i%2!=0)
    printf("%c ",j);
    printf("\n");
    
}
   
   
 return 0;
}