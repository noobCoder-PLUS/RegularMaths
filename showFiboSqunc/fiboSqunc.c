#include<stdio.h>
#include<math.h>
#include<string.h>

int calculate(int takeInput);

int main(){
   
   int takeInput;
   printf("Show fibonachi sequence of 1st : "); scanf("%d", &takeInput);
   calculate(takeInput);
   
   return 0;
}

int calculate(int takeInput){
   int showFibo[takeInput];
   showFibo[0]= 0; showFibo[1]= 1;

   for(int i= 2; i<=takeInput; i+=1){
      showFibo[i]= showFibo[i-2] + showFibo[i-1];
   }
   for(int i= 0; i<=takeInput; i+=1){
      printf("%d \t", showFibo[i]);
   }

   return showFibo[takeInput];
}