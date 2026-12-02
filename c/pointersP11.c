#include<stdio.h>
#include<stdlib.h>

int main()
{   int n1, n2, sum, *ptr1, *ptr2;

    printf("Enter the first number :- ");
    scanf("%d", &n1);
    
    printf("Enter the second number :- ");
    scanf("%d", &n2);
    
    ptr1 = &n1; 
    ptr2 = &n2;
    
    sum = *ptr1 + *ptr2 ;

    printf("Sum of %d & %d is %d", *ptr1, *ptr2, sum);
    
     // A pointer stores the memory address of another variable.

     // *ptr :- Dereferencing a pointer means accessing the value
     // stored at the memory address.

     // int **ptr1 = &ptr2 :- Double pointer stores the
     // memory address of another pointer.

     // **ptr1 :- Double dereferencing accesses the original
     // value by dereferencing a pointer twice.

    return 0;
}
