#include<stdio.h>
#include<stdlib.h>

int factorial(int n){
  if (n == 0){ 
  return 1; 
  }
  else {
  return n* factorial(n-1);
  }
  }
//recursion is when a function calls itself repeateadly until a specific condition is met
int main()
{
    int n1;
    printf("Enter the number :- ");
    scanf("%d", &n1);
    
    printf("The factorial is %d.", factorial(n1));
    return 0;
}
