#include<stdio.h>
#include<stdlib.h>

int main()
{
    int rev=0 , d, n;
    printf("Enter the number :- ");
    scanf("%d", &n);
    
    //first loop to reverse the number 
    while( n != 0 ){
    d = n % 10; //to only store the last digit in d
    rev = (rev*10) + d; 
    n = n/10 ; //to drop the last digit and continue loop until n becomes zero
    }
    
    //second loop to print values in words
    while(rev != 0){
    d = rev % 10; //to print the last value as first digit in words using switch case
    rev = rev/10; //to store the first values until the rev becomes zero and ends the loop
    switch(d)
    {
    case 0 : printf("Zero\t"); break;
    case 1 : printf("One\t"); break;
    case 2 : printf("Two\t"); break;
    case 3 : printf("Three\t"); break;
    case 4 : printf("Four\t"); break;
    case 5 : printf("Five\t"); break;
    case 6 : printf("Six\t"); break;
    case 7 : printf("Seven\t"); break;
    case 8 : printf("Eight\t"); break;
    case 9 : printf("Nine\t"); break;
    }
    }
    return 0;
}
