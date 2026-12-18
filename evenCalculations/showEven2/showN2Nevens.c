#include<stdio.h>
#include<math.h>
#include<string.h>

int calculate(int takeInput1, int takeInput2);
int calculate2(int takeInput1, int takeInput2);

int main(){
   
   int takeInput1, takeInput2;
   printf("Enter from which number to start : "); scanf("%d", &takeInput1);
   printf("Enter where to stop : "); scanf("%d", &takeInput2);
   calculate2(takeInput1, takeInput2);
   calculate(takeInput1, takeInput2);
   
   return 0;
}

int calculate(int takeInput1, int takeInput2){
   int start= takeInput1;
   int stop= takeInput2;
   int even, count= 0; 

   for (int i= start; i<=stop; i+=1){
      if (i%2==0){
         even= i; count+=1;
         printf("%d \t", even);
      }
   }

   printf("From %d to %d, %d even numbers found", start, stop, count);
   return even, count;
}
int calculate2(int takeInput1, int takeInput2){
   int start= takeInput1;
   int stop= takeInput2;
   int count= 0;

   for (int i= start; i<=stop; i+=1){
      if (i%2==0){
         count+=1;
      }
   }

   printf("From %d to %d, %d even numbers found \n", start, stop, count);
   return count;
}