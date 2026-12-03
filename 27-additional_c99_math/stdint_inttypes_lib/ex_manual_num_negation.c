#include <stdio.h>
#include <inttypes.h>
#include <iso646.h>
#include <stdlib.h>

/*
  This exercise is to learn about bitwise operation and int (signed & unsigned)

  manual_num_negate will take in param.
  Requirement:
    - It can take in signed and unsigned int
    Scenrio: 5 is passed in as parameter
      If the int is supposed to be signed, it returns -5.
      If the int is unsigned, then it returns 251
  CONDITION:
    - check that the number passed in does not overflow or underflow the boundary of the handled type UINTMAX_32 && UINTMIN_32
*/

int32_t manual_num_negate(int32_t);

int main (int argc, char *argv[]) {
 if (argc != 2){
   printf("usage ./manual_num_negation <number>");
   exit(EXIT_FAILURE);
 }

 printf("%d\n", manual_num_negate((int32_t)atoi(argv[1])));
}

int32_t manual_num_negate(int32_t a) {
  if (div(a, 2).rem != 0)
    return compl a bitor 1;
  return compl a + 1;
}

// 00000101 ~ 11111010 | 00000001 = 11111011
// 00001010 ~ 11110101 | 00000001 = 11110110; if 1, return 1,1, return 0. if 1,0, return 1. If 0,0, return 0
/*
bitwise operators
- bitor | - inclusive or
- bitand & - bitwise and
- compl ~ - bitwise complement
- xor ^ - exclusive or
- xor_eq ^=
- or_eq |=
- and_eq &=
- not_eq !=
*/