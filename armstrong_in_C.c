#include <stdio.h>
int main () 
{
    int n,d,temp,Sum = 0;
    printf("Enter the number") ;
    scanf("%d" , &n) ;
    temp = n ;
    while(temp >0)
    {
        d = temp%10 ;
        Sum = Sum + d*d*d ;
        temp = temp/10 ;
    }
    if(Sum ==n) 
    {
        printf("The number is armstrong") ;
        
    }
    else {
        printf("The number is not armstrong") ;
    }
    return 0 ;
}