#include <stdio.h>

// this is functionPrototype to know this is predeclared so file can pick it up
// from anywhere
int sum(int a, int b);
void swap(int *a, int *b);

void main() {
  int k = 10;
  int p = 20;

  int result = sum(k, p);
  printf("result is %d\n", result);

  swap(&k, &p);
  printf("a is %d b is %d\n", k, p);
}

int sum(int a, int b) { return a + b; }

// Pointer => we gonna take two address and then swap the position
void swap(int *a, int *b) {
  int temp = *a;
  printf("temp value %d\n", temp);
  printf("a add is %p with value %d\n", a, *a);
  printf("b add is %p with value %d\n", b, *b);

  *a = *b;
  *b = temp;
  printf("temp value %d\n", temp);
  printf("a add is %p with value %d\n", a, *a);
  printf("b add is %p with value %d\n", b, *b);
}
