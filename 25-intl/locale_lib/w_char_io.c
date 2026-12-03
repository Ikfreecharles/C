#include <wchar.h>
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

#define N 20

/*
  create a wchar_t variable to hold the wscanf input
  user input is saved in wchar_t a
  wprintf() to print out size and value
*/

int main () {
  setlocale(LC_ALL, "de_DE");
  wchar_t a[20];
  printf("Enter a 20 word character: ");
  fwscanf(stdin, L"%ls", &a);

  fwprintf(stdout, L"%ls\n", a);
  printf("Size of a: %zu\n", sizeof a[0]); // 4 bytes

  return 0;
}