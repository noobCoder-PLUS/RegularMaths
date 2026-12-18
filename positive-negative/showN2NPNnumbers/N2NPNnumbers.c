#include<stdio.h>
#include<math.h>
#include<string.h>

int calculatePN(int takeInput1, int takeInput2);
// int calculateN(int takeInput1, int takeInput2);
int calculateCount(int takeInput1, int takeInput2);

int main(){
   
   int takeInput1, takeInput2;
   printf("(+ or -)Enter from which number to start : "); scanf("%d", &takeInput1);
   printf("(+ or -)And where to stop : "); scanf("%d", &takeInput2);
   calculateCount(takeInput1, takeInput2);
   calculatePN(takeInput1, takeInput2);
   
   return 0;
}

int calculatePN(int takeInput1, int takeInput2){
   int start= takeInput1, stop= takeInput2, positive, negative, posi_nega;

   if(start>0 && stop>0){
   for (int i= start; i<=stop; i+=1){
      positive= i;
      printf("%d \t", positive);
   }
   return positive;
   }else if(start<0 && stop<0){
   for (int i= start; i>=stop; i-=1){
      negative= i;
      printf("%d \t", negative);
   }
   return negative;
   }else if(start<0 && stop>0){
      for (int i= start; i<=stop; i+=1){
         posi_nega= i;
         printf("%d \t", posi_nega);
      }
      return posi_nega;
   }else if(start>0 && stop<0){
      for (int i= start; i>=stop; i-=1){
         posi_nega= i;
         printf("%d \t", posi_nega);
      }
      return posi_nega;
   }
}
int calculateCount(int takeInput1, int takeInput2){
   int start= takeInput1, stop= takeInput2, pCount= 0, nCount= 0, pnCount= 0;

   if(start>0 && stop>0){
      for (int i= start; i<=stop; i+=1){
      pCount+=1;
   }
   printf("From %d to %d, there are %d numbers \n", start, stop, pCount);
   return pCount;
   }else if(start<0 && stop<0){
      for (int i= start; i>=stop; i-=1){
         nCount+=1;
      }
      printf("From %d to %d, there are %d numbers \n", start, stop, nCount);
      return nCount;
   }else if(start<0 && stop>0){
      for (int i= start; i<=stop; i+=1){
         pnCount+=1;
      }
      printf("From %d to %d, there are %d numbers \n", start, stop, pnCount);
      return pnCount;
   }else if(start>0 && stop<0){
      for (int i= start; i>=stop; i-=1){
         pnCount+=1;
      }
      printf("From %d to %d, there are %d numbers \n", start, stop, pnCount);
      return pnCount;
   }

}