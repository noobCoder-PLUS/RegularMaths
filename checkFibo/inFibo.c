#include<stdio.h>
#include<math.h>
#include<string.h>

int calculate(int takeInput);

int main(){
   
   int takeInput;
   printf("Check if this number is in fibonachi sequence : "); scanf("%d", &takeInput);
   calculate(takeInput);
   
   return 0;
}

int calculate(int takeInput){
   int storeFibo[40], confirmFibo= 0;
   storeFibo[0]= 0; storeFibo[1]= 1;

   for (int i= 2; i<40; i+=1){
      storeFibo[i]= storeFibo[i-2] + storeFibo[i-1];
   }
   for (int i= 0; i<40; i+=1){
      if(takeInput==storeFibo[i]){
         confirmFibo= 1;
         printf("Number %d is in fibonachi sequence", takeInput);
      }
   }
   if(confirmFibo==0){
      printf("Number %d is not in fibonachi sequence", takeInput);
   }

   return confirmFibo;
}