#include <stdio.h>

int file_scope_variable = 69;

void func1(void) {
  file_scope_variable += 420;
}

void func2(void){
  printf("file_scope_variable = %d", file_scope_variable);
}

int main(void){
  func1();
  func2();
}
