#include <stdio.h>

void main() {
  int a = 10;
  printf("deference a int a is %p\n", &a);

  int *p = &a;
  printf("p has address inside is %p and p's own adress is %p\n", p, &p);

  int **k = &p;
  printf("k has stored addres of p which is %p\n", k);
}
