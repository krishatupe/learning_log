#include<stdio.h>
#include<stdlib.h>

int main()
{
int n, i, s, f=0;
printf("Enter no. of elements to search :- ");
scanf("%d", &n);
printf("Enter %d elements :- \n", n);
int arr[n];
for( i=0; i<n; i++){
scanf("%d", &arr[i]);
}

printf("Enter the number to search :- \n");
scanf("%d",&s);

for(i=0; i<n; i++){
if(arr[i] == s){
f = 1;
break;
}
}

if(f== 1){
printf("Number found at position %d", i+1 );
}
else{
printf("Enter a valid element.");
}

return 0;

}
