#include<stdio.h>
#include<stdlib.h>

void swap(int a, int b){
int temp;
temp = a;
a = b;
b = temp;
printf("Inside swap function :- \na = %d,\nb = %d \n", a,b);
}

int main()
{   int a,b;
    printf("Enter two numbers :-\na = ");
    scanf("%d", &a);
    printf("b = ");
    scanf("%d", &b);
    
    swap(a,b); //call swap function
    printf("In main function :-\na = %d,\nb = %d\n", a,b);
    return 0;
}
