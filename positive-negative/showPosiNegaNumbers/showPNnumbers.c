#include<stdio.h>
#include<math.h>
#include<string.h>

int calculateP(int takeInput);
int calculateN(int takeInput);

int main(){
   
   int takeInput;
   printf("Show numbers from 0 to : "); scanf("%d", &takeInput);
   if (takeInput>0){
      calculateP(takeInput);
   }else if (takeInput<0){
      calculateN(takeInput);
   }
   
   return 0;
}

int calculateP(int takeInput){
      int runtime= takeInput, positive;

   for (int i= 1; i<=runtime; i+=1){
      positive= i;
      printf("%d \t", positive);
   }

   return positive;
}
int calculateN(int takeInput){
   int runtime= takeInput, negative;

   for (int i= -1; i>=runtime; i-=1){
      negative= i;
      printf("%d \t", negative);
   }

   return negative;
}