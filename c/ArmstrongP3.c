#include<stdio.h>
#include<stdlib.h>

int main()
{
    printf("PROGRAM TO DETERMINE WHETHER THE GIVEN NUMBER IS ARMSTRONG OR NOT\n");
    //Armstrong number = sum of it's own digits, each raised to the power of the total no. of digits.
    
    int num, temp, remainder, total = 0;
    
    printf("Enter the number :- ");
    scanf("%d", & num);
    
    temp = num;
    while( num > 0){
    remainder = num % 10; // to strain out all the digits except the last one
    total = total + ( remainder*remainder*remainder );
    num = num / 10 ; //to store the first strained digits for further loop working until num becomes zero.
    }
    
    if( total == temp ) { 
    printf("The number is an Armstrong number.");
    }
    else {
    printf("The number is not an Armstrong number.");
    }
    return 0;
}
