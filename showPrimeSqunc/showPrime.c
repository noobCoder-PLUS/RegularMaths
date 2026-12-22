#include<stdio.h>
#include<math.h>
#include<string.h>

int calculate(int takeInput);

int main(){
   
   int takeInput;
   printf("Show prime numbers of 1st : "); scanf("%d", &takeInput);
   calculate(takeInput);
   
   return 0;
}

int calculate(int takeInput){

   int runtime= 1, checkPrime= 2;
   while(runtime<=takeInput){
   int confirmPrime= 1;
   for(int i= 2; i<checkPrime; i+=1){
      if(checkPrime%i==0){
         confirmPrime= 0;
         break;
      }
   }
   if(confirmPrime==1){
      printf("%d \t", checkPrime);
      runtime+=1; checkPrime+=1;
   }else if(confirmPrime==0){
      checkPrime+=1;
   }
   }

   return checkPrime;
}