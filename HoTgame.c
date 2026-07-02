#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(){
  int head=0,tail=0,i,toss;


  printf("Tossing a coin...\n");
  for(i=0;i<3;i++){
    toss=rand()%10+1;
    printf("Round %d: ",i+1);
    if(toss<=5){
      printf("Heads\n");
      head++;
    }else if(toss>=6){
      printf("Tails\n");
      tail++;
    }
  }
  printf("Heads: %d, Tails: %d\n",head,tail);
  if(head>tail)printf("You won\n");
  else printf("You lost\n");
}
      

  
