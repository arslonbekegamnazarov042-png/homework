#include <stdio.h>
int main () {
  int n, toq=0, juft=0;
  printf ("n= ");
  scanf(" %d ",  &n);


  for (int i=1; i<=10; i++) {
    if (i % 2==0) {
      juft++;
    } else {
      toq++;
    }
  }
  printf (" %d ta toq va %d ta juft", juft, toq);
}
