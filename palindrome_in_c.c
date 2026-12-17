#include <stdio.h>
int main () 
{
    int n ,rev = 0, original, digit;
    printf("Enter the value") ;
    scanf("%d" ,&n) ;
    original = n ;
    while (n != 0)
    {
        digit = n%10 ;
        rev = rev*10 + digit;
        n = n/10 ;

    }
    printf("Reverse is = %d" , rev) ;
    if (rev == original)
    {
        printf("The numbwer is palindrome") ;
    }
    else 
    {
        printf("Number is not palindrome") ;
    }
    return 0 ;
}