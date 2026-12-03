#include <stdio.h>
#include <locale.h>
#include <limits.h>
#include <stdlib.h>
#include <stddef.h> //wchar_t is defined here as well as stdlib.h
#include <string.h>
#include <wchar.h>

// code is run on ARM64
int main()
{
  printf("MB_LEN_MAX - %d\n", MB_LEN_MAX);
  printf("MB_CUR_MAX - %d\n", MB_CUR_MAX);
  printf("\n");

  setlocale(LC_ALL, "de_DE");
  printf("MB_CUR_MAX for de - %d\n", MB_CUR_MAX);
  printf("\n");

  // char representation
  const char k = 'k';
  printf("size of k: %zu\n", sizeof k); // 1 byte
  printf("decimal value of k: %d\n", k);
  printf("\n");

  // array of string representation
  const char *m[] = {"apple", "banana", "coffee"};
  printf("size of m: %zu\n", sizeof m); // 24 bytes
  printf("\n");
  /* wchar_t */
  // wchar_t char representation
  const wchar_t a = L'ä';
  wchar_t *o = &a; // points to the address of a
  printf("Decimal rep of %lc: %d\n", a, a);
  printf("size of a: %zu\n", sizeof a);         // 4 byte
  printf("size of pointer o: %zu\n", sizeof o); // 8 bytes
  printf("\n");
  // wchar_t array of char representation i.e. strings
  const wchar_t *c = L"abcdefghij";
  printf("print c: %ls\n", c);
  printf("size of c: %zu\n", sizeof c);                                              // 8 bytes
  printf("total size of the array c points to: %zu\n", sizeof c[0] * wcslen(c) + 1); // 44 bytes
  printf("length of c: %zu\n", wcslen(c));                                           // 10
  printf("\n");

  /* multibyte */
  // multibyte representation like strings is also
  // represented as arrays of char bytes
  // rep € in multibyte
  const char *b = "€";
  printf("rep b in mb: %s\n", b);
  printf("size of b: %zu\n", sizeof b);                                          // 8 bytes
  printf("total size of the array b points to: %zu\n", sizeof b[0] * strlen(b)); // 4 bytes
  printf("length of b: %zu\n", strlen(b));                                       // 3
  printf("\n");

  /* string */
  // rep a in array of char i.e. string
  const char *s = "a";
  printf("rep s in char: %s\n", s);
  printf("size of s: %zu\n", sizeof s);                                              // 8 bytes
  printf("total size of the array s points to: %zu\n", sizeof s[0] * strlen(s) + 1); // 2 bytes
  printf("length of s: %zu\n", strlen(s));                                           // 1
  printf("\n");
  // rep l in an array of char i.e. string
  const char *l = "lmbn"; // *l is a pointer to the address of l[0]
  printf("rep l in char array: %s\n", l);
  printf("size of l: %zu\n", sizeof l);                                          // 8 bytes
  printf("total size of array l points to: %zu\n", sizeof l[0] * strlen(l) + 1); // 5 bytes
  printf("length of l: %zu\n", strlen(l));                                       // 4
  printf("\n");

  return 0;
}