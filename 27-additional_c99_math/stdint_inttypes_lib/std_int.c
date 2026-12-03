#include <stdint.h>
#include <stdio.h>

/*
  Print out the int types declaration on the ARM64
*/

typedef __uint128_t uint128_t;

int main () {
  int16_t a;
  int32_t b;
  int64_t c;
  int8_t d;
  uint32_t e;
  uint64_t g;
  uint128_t h;
  INT32_MIN;
  INT32_MAX;
  UINT32_MAX;
  WCHAR_MIN;
  WCHAR_MAX;
  PTRDIFF_MIN;
  PTRDIFF_MAX;
  SIG_ATOMIC_MIN;
  SIG_ATOMIC_MAX;
  INTMAX_MIN;
  INTMAX_MAX;
  UINTMAX_MAX;
  INTPTR_MIN;
  INTPTR_MAX;
  UINTPTR_MAX;
  INT_FAST16_MIN;
  INT_FAST16_MAX; // and the several bit sizes
  INT_LEAST16_MIN;
  INT_LEAST16_MAX; // and the several bit sizes
  return 0;
}