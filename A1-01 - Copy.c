#include<stdio.h>


int main() {
   int n,c,i=1;
   printf("\n Givve the value ");
   scanf("%d",&n);
   for(i=1;i<11;i++){
   c=n*i;
   printf("\n %d *  %d = %d",n,i,c);

   }

   return 0;
}