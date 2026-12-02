#include<stdio.h>
#include<stdlib.h>

int main()
{
    int i,j;
    printf("The prime numbers till 100 are as follows :- \n");
  //outer loop to start with the number being currently tested
    for(i=2 ; i<=100; i++){
      //inner loop to divide it from nos > 1 until remainder is zero so the loop2 breaks
     for (j=2 ; j<=i; j++){
      if(i==j){
      printf("%d\t", j);
      }
      if(i%j == 0){
      break;
      }
      }
     } 
    return 0;
}
