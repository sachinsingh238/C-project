#include<stdio.h>
int main(){
  int i;
int countFor = 0;
int countWhile = 0;
printf("Using For loop:\n");
for(i=1;i<=5;i++){
printf("%d",i);
countFor++;
}
printf("\nFor loop iteration = %d\n\n", countFor);
i=1;
printf("Using While loop:\n");
while(i<=5){
printf("%d",i);
countWhile++;
i++;
}
printf("\nWhile loop iterations = %d\n",countWhile);
return 0;
}
  
