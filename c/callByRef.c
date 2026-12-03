#include<stdio.h>
#include<stdlib.h>

void swap( int *a, int *b){
int temp = *a;
*a = *b;
*b = temp;
printf("Inside swap function :-\na = %d\nb = %d\n", *a, *b);
}
// call by value copies the values into function, change in function has no change in original values
// while calling by reference accesses the addresses of the original values inside function, change in function causes change in original values
int main()
{   int a,b;
printf("Enter two numbers :-\na = ");
scanf("%d", &a);
printf("b = ");
scanf("%d", &b);
swap(&a,&b);
printf("Original swapped values inside main function:-\na = %d\nb = %d",a,b);
return 0;
}
