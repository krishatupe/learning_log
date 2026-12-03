#include<stdio.h>
#include<string.h> //for strcspn(), strcmp(), strlen()
#include<stdlib.h>
#include<ctype.h> //for tolower()
int main()
{
    int i,j, length, isPalindrome = 1;
    char str[100], rev[100];
    
    printf("Enter a string :- ");
    fgets(str, sizeof(str), stdin);
    
    str[strcspn(str,"\n")] = '\0';
    length = strlen(str);
    
    for( i=0; i<length ; i++ ){
    str[i] = tolower(str[i]);
    }
    
    for(i=length-1, j=0; i>=0; i--,j++){
    rev[j] = str[i];
    }
    
    rev[j] = '\0';
    
    if(strcmp(str,rev) == 0){
    printf("String is a palindrome.");
    }
    else{
    printf("String isn't a palindrome.");
    }
    
    return 0;
}
