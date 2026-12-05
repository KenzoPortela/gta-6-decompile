#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145efad60.h"
#include "unsorted/140adf130.h"

struct s_145efad60_0 *sub_145efad60(struct s_145efad60_0 *a1, uint8_t a2)
{
    a1->f0x58_32 = a1->f0x58_32 & rol32(0xfffffffe, a2 & 0x1f);
    return a1;
}
