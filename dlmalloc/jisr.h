#include "../jisr.h"
/* The memory from __heap_base to __heap_end is the heap of the SultanC
   library's own allocator; this one has what sbrk gives it.  */
#define __heap_end __heap_base
