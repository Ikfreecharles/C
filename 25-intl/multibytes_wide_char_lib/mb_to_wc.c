#include <stdio.h>
#include <locale.h>
#include <wchar.h>
#include <stdlib.h>
#include <string.h>

/*
 Set the locale to de
  assign mb R-value to a pointer
  create the wc pointer and add length to the array to allocate the memory needed
  call mbstowcs()
  CONDITIONS:
    - check if the invalid multibyte character is encountered
*/

int main() {
  setlocale(LC_ALL, "de_DE");
  const char *b = "öäü€§ä$";
  if (mbstowcs(NULL, b, 0) == (size_t)-1)
  {
    printf("Invalid character encountered\n");
    exit(EXIT_FAILURE);
  }
  wchar_t a[strlen(b)];
  size_t c = mbstowcs(a, b, strlen(b));
  printf("length of b: %zu\n", strlen(b));
  printf("Value of a: %ls\n", a);
  printf("size of a: %zu\n", (sizeof(a) / sizeof(a[0])));
  printf("Size of c: %zu\n", c);

  return 0;
}