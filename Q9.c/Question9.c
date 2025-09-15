#include<stdio.h>
int main(){

int num;

printf("Enter the number :");
scanf("%d",&num);

for(int i=65 ; i<65+num ;i++){
    for(int j=65; j<=i ; j++){
        printf("%c ",j);
    }
    printf("\n");
}
    
    
    
    
    
    
    
    
    
    
    
    
    return 0;
}