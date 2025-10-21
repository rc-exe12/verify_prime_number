#include<stdio.h>
int main(){
    int n,i=1,c=0;
    printf("Enter a number:\n");
    scanf("%d",&n);
    if(n<=1)
    {
        printf("Not a prime number\n");
        return 0;
    }
    while(i<n){
        i++;
        if(n%i==0)
            c++;
    }   
    if(c==2)
        printf("Prime number\n");
    else
        printf("Not a prime number\n");
        return 0;
    
}