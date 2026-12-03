#include <wctype.h>
#include <stdio.h>
#include <locale.h>

/*
  -- EXPLORE TOLOWER AND TOUPPER IN WC --
  use setlocale() to set the correct locale to use
  use towlower() and towupper to change the case in a string of
  wide-character
*/

int main () {
 setlocale(LC_ALL, "de_DE");
  wchar_t *p;
  for (p = L"adfäöüß109"; *p != '\0'; p++) {
    printf("towlowercase('%lc') is '%lc'; ", *p, towlower(*p));
    printf("towuppercase('%lc') is '%lc'; ", *p, towupper(*p));
    printf("iswdigit('%lc') is '%d'\n", *p, iswdigit(*p));
  };
  return 0;
}