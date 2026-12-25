#include <stdio.h>
#include <threads.h>
typedef struct {
  char *name;
  int age;
} User;
int userInfo(void *arg);

int main() {
  thrd_t t[3]; // t has a type of thread

  User br = {.name = "brock", .age = 10};
  User ja = {.name = "jason", .age = 20};
  User jessi = {.name = "jessica", .age = 30};

  User arr[3];
  arr[0] = br;
  arr[1] = ja;
  arr[2] = jessi;
  printf("launching thread execution...");

  int i = 0;
  while (i < 3) {
    thrd_create(&t[i], userInfo, &arr[i]);
    i++;
  }

  int res;
  for (int i = 0; i < 3; i++) {
    thrd_join(t[i], &res);
  }
  return 0;
}

int userInfo(void *arg) {
  User *newU = arg;
  printf("user %s has age %d", (*newU).name, newU->age);
  return 1;
}
