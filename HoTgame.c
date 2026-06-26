#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(){
  int head=0,tail=0,i,toss;


  printf("Tossing a coin...\n");
  for(i=0;i<3;i++){
    toss=rand()%2;
    printf("Round %d: ",i+1);
    if(toss==0){
      printf("Heads\n");
      head++;
    }else{
      printf("Tails\n");
      tail++;
    }
  }
  printf("Heads: %d, Tails: %d\n",head,tail);
}
      

  
