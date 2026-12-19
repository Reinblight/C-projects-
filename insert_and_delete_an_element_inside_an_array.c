#include <stdio.h>
int main () 
{
    int i ,n, arr[100] , inst , key ;
    printf("Enter value:") ;
    scanf("%d" ,&n) ;
    printf("Enter the array") ; 
    for(i=  0 ;i<n ; i++)
    {
        scanf("%d" ,&arr[i]) ;

    }
    printf("Enter the element you want to insert") ;

    scanf("%d" ,&inst) ;
    printf("The index to be changed") ;
    scanf("%d" ,&key) ; 
    arr[key-1]  = inst ;
    
    for(i =0 ;i<n ;i++)
    {
        printf("%d\t" ,arr[i]) ;
    }
    return 0 ; 
}