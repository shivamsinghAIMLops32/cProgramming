#include <stdio.h>

int main(void) {
  // A variable is a name for some data that is stored soemwhere in memory
  // Basic types are Integer , floating point, string , char

  int salary = 50000;
  float avgMarks = 4.52714;
  char letter = 'b';
  char *name = "brock";

  printf("name %s has salary %d and avgMarks %.2f and letter is %c\n", name,
         salary, avgMarks, letter);

  // this is declaration
  char *city;
  // this is reassigning the values
  city = "dublin";
  printf("city is %s\n", city);

  // boolean in c => 0 is false and 1 is true
  int k = 1;
  if (k) {
    printf("k was 1");
  } else {
    printf("k was 0");
  }
  return 0;
}
