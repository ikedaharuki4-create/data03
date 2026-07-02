#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(){
  int head=0,tail=0,i,toss;
  char name[100];


  printf("Who are you?\n>");
  for(i=0;i<100;i++){
    scanf("%c",&name[i]);
    if(name[i]=='\n')break;
  }
  name[i]='\0';

  printf("Hello, %s!\n",name);
  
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
  else printf("%s lost\n",name);
}
      

  
