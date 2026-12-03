#include <inttypes.h>
#include <stdio.h>

/*
Explore the functions in the <inttypes.h> header

This header includes the macros defined in <stdint.h>. Therefore it is always safer to even fetch those macros from this header. Functions defined in this header include:
- intmax_t imaxabs(intmax_t j)
- imaxdiv_t imaxdiv(intmax_t numer, intmax_t denom)
- intmax_t strtoimax(const char * restrict nptr, char ** restrict endptr, int base)
- uintmax_t strtoumax(const char * restrict nptr, char ** restrict endptr, int base)
- intmax_t wcstoimax(const wchar_t * restrict nptr, wchar_t ** restrict endptr, int base)
- uintmax_t wcstoumax(const wchar_t * restrict nptr, wchar_t ** restrict endptr, int base)
*/

int calc_abs_imaxabs();
int calc_div_imax();

int main()
{
  calc_abs_imaxabs();
  calc_div_imax();
  return 0;
}

int calc_abs_imaxabs() {
  intmax_t a = -1293078;
  printf("absolute value of a: %jd\n", imaxabs(a));
  return 0;
}

int calc_div_imax() {
  intmax_t a = 2345953;
  intmax_t b = 21;
  imaxdiv_t c = imaxdiv(a, b);
  printf("Quotient is %jd; Remainder is %jd\n", c.quot, c.rem);
  return 0;
}