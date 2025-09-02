#include <stdio.h>
#include <stdlib.h>

int main() {
 int num;
  printf("Enter a number: ");	
  scanf("%d", &num);
  for(int i = 10; i > 0; i--){
  		printf("%d\n", i*num);
      }
  return 0;
}