#include <stdio.h>
#include <fenv.h>

/*
  Explore the <fenv.h> header and its various macros
*/

int main() {
  #pragma STDC FENV_ACCESS ON
  feclearexcept(FE_ALL_EXCEPT);

  // Print all FE Macros
  printf("Div by zero: %d\n", FE_DIVBYZERO);
  printf("Inexcat: %d\n", FE_INEXACT);
  printf("Invalid: %d\n", FE_INVALID);
  printf("Overflow: %d\n", FE_OVERFLOW);
  printf("Underflow: %d\n", FE_UNDERFLOW);

  printf("All except: %d\n", FE_ALL_EXCEPT); // only this and Dfl env are required to be set by c standard

  printf("Downward: %d\n", FE_DOWNWARD);
  printf("To nearest: %d\n", FE_TONEAREST);
  printf("Towards zero: %d\n", FE_TOWARDZERO);
  printf("Upward: %d\n", FE_UPWARD);

  fexcept_t fe;
  float a = 3.092f / 0.0f;
  int fe_flag = fegetexceptflag(&fe, FE_DIVBYZERO);
  printf("fe flag: %d; fe except: %d\n", fe_flag, fe);
  printf("fe test divide by zero: %d\n", fetestexcept(FE_DIVBYZERO));

  double b = 0.0 / 0.0;
  printf("fe test invalid: %d\n", fetestexcept(FE_INVALID));
  return 0;
}