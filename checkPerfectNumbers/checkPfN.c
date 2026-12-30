#include<stdio.h>
#include<math.h>

int main(){
   int takeInput, divisorsSum= 0;
   printf("Enter a number to check if it's perfect : "); scanf("%d", &takeInput);

   for(int i= 1; i<takeInput; i+=1){
      if(takeInput<0){
         break;
      }
      if(takeInput%i==0){
         divisorsSum+= i;
      }
   }
   if(divisorsSum==0){
      printf("Please enter a positive number.");
   }else{
      if(divisorsSum==takeInput){
         printf("Number %d is perfect.", takeInput);
      }else if(divisorsSum>takeInput){
         printf("Number %d is abundent.(not perfect, the divisors sum is bigger than the number)", takeInput);
      }else if(divisorsSum<takeInput){
         printf("Number %d is deficient.(not perfect, the divisors sum is smaller than the number)", takeInput);
      }
   }
}