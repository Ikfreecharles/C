#include <locale.h>
#include <stdio.h>
#include <stdlib.h>

int main (int argc, char *argv[]) {
  setlocale(LC_ALL, "de_DE.UTF-8");
  struct lconv *l = localeconv();
  printf("Current locale currency symbol: %s\n", l->currency_symbol);
  printf("Current locale decimal: %s\n", l->decimal_point);
  printf("Current locale curr symbol: %s\n", l->int_curr_symbol);
  printf("Current locale frac digits: %d\n", l->int_frac_digits);
  printf("Current locale mon grouping: %s\n", l->mon_grouping);
  printf("Current locale p cs precedes: %d\n", l->p_cs_precedes);
  
  // One use case of this is to dynamically set the currency, decimal etc based
  // on the system running the program or regional settings of the user's system
  setlocale(LC_ALL, "en_US");
  printf("USD - %s%.2f\n", localeconv()->currency_symbol, 12345.67);
  setlocale(LC_ALL, "de_DE.UTF-8");
  printf("DE  - %s%.2f\n", localeconv()->currency_symbol, 12345.67);

  // Pass in the locale as a cmd argument to simulate the system setting the
  // locale in this example
  if (argc != 2) {
    printf("usage program <locale>\n");
    exit(EXIT_FAILURE);
  }
  setlocale(LC_ALL, argv[1]);
  printf("%s  - %s%.2f\n", argv[1], localeconv()->currency_symbol, 12345.67);
  // explore date after date.h
  return 0;
}