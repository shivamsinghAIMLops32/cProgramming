#include <stdio.h>

int main() {
  int i = 0;
  int k = i + 2;
  printf("i is %d", i);
  printf("k is %d", k);

  // Ternary operator
  int p = 10;
  p > 100 ? printf("p is big bro") : printf("p is small bro");

  printf("name is %s\n", p == 10 ? "brock" : " steve");

  // Post incerment
  int s = 100 + p++;
  printf("s here is %d\n",
         s); // so its post ,so take p value here so 100 + 10 =
  printf("p is %d\n", p);
  int f = 100 + ++p;
  printf("p is %d\n", p);
  printf("f here is %d\n",
         f); // so its post ,so take p value here so 100 + p's value will be
             // increamented first 112 goes to p and then 1+p which is 12
  return 0;
}
