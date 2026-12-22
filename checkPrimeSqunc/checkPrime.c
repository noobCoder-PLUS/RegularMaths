#include<stdio.h>
#include<math.h>
#include<string.h>

int calculate(int takeInput);

int main(){
   
   int takeInput;
   printf("Enter a number to check if it's a prime : "); scanf("%d", &takeInput);
   calculate(takeInput);
   
   return 0;
}

int calculate(int takeInput){
   int checkPrime= takeInput, confirmPrime= 1;

   for (int i= 2; i<checkPrime; i+=1){
      if(checkPrime%i==0){
         confirmPrime= 0;
         break;
      }
   }
   if(confirmPrime==1){
      printf("Number %d is prime", checkPrime);
   }else if(confirmPrime==0){
      printf("Number %d is not prime", checkPrime);
   }

   return checkPrime;
}