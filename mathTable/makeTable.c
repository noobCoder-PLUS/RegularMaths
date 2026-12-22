#include<stdio.h>
#include<math.h>
#include<string.h>

int calculate(int takeInput);

int main(){
   
   int takeInput;
   printf("Enter a number to make it's table : "); scanf("%d", &takeInput);
   calculate(takeInput);
   
   return 0;
}

int calculate(int takeInput){
   int table[10];

   for(int i= 0, j= 1; i<10, j<=10; i+=1, j+=1){
      table[i]= takeInput*j;
   }
   for(int i= 0; i<10; i+=1){
      printf("%d \t", table[i]);
   }

   return table[10];
}