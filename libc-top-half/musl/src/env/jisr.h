#include "../../../../jisr.h"
/* The stack's bounds, which only threads use, are left unknown, as wasi-libc
   does for position-independent code. The assembler statement that reads the
   stack pointer otherwise is then never reached (__init_tls.c,
   get_stack_bounds), and is left out.  */
#define __pic__ 1
#define __asm__(...)
