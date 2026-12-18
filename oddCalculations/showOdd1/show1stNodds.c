#include<stdio.h>
#include<math.h>
#include<string.h>

int calculate(int takeInput);
int calculate2(int takeInput);

int main(){
   
   int takeInput;
   printf("Show odd numbers from 1 to : "); scanf("%d", &takeInput);
   calculate2(takeInput);
   calculate(takeInput);
   
   return 0;
}

int calculate(int takeInput){
   int runtime= takeInput;
   int odd;

   for (int i= 1; i<=runtime; i+=1){
      if (i%2!=0){
         odd= i;
         printf("%d \t", odd);
      }
   }

   return odd;
}
int calculate2(int takeInput){
   int runtime= takeInput;
   int count= 0;

   for (int i= 1; i<=runtime; i+=1){
      if (i%2!=0){
         count+=1;
      }
   }

   printf("From 1 to %d, %d odd numbers found \n", runtime, count);
   return count;
}