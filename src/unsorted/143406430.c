#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143406430.h"

void *sub_143406430(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = 0;
    *(uint64_u *)(a2 + 8) = 0x3f800000;
    return a2;
}
