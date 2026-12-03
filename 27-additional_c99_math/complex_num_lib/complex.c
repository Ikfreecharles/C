#include <stdio.h>
#include <complex.h>

/*
  Explore complex arithmetic
  Complex numbers have real and imaginary numbers
  Complex numbers have the forma a + bi where a is the real part and b is the imaginary part
*/

int main () {

  float complex x = 74.329 + 3.256 * I;
  double complex y = 1 - 3*I;
  printf("x --- real: %.3f; imaginary: %.3f\n", crealf(x), cimagf(x));
  printf("y --- real: %.3f; imaginary: %.3f\n", creal(y), cimag(y));

  /*
  x^2 + 1 = 0 has no solution if x is restricted to real numbers.
  With complex numbers, there are two solutions: x = i and x = -i
  */

  /*
  Exponentials and Logarithmic functions
  */
  double complex z = cexp(16 + 4 * I);
  double complex a = clog(16 + 4 * I);
  printf("z --- real: %.3f; imaginary: %.3f\n", creal(z), cimag(z));
  printf("a --- real: %.3f; imaginary: %.3f\n", creal(a), cimag(a));

  /*
  Power and Absolute functions
  */
  double complex b = cpow(2 + 2 * I, 4 + 2 * I);
  double complex c = cabs(-16 - 4 * I);
  double complex d = csqrt(16 - 4 * I);
  printf("b --- real: %.3f; imaginary: %.3f\n", creal(b), cimag(b));
  printf("c --- real: %.3f; imaginary: %.3f\n", creal(c), cimag(a));
  printf("d --- real: %.3f; imaginary: %.3f\n", creal(d), cimag(d));
  return 0;
}