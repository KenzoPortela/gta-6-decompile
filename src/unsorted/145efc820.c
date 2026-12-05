#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145efc820.h"

void *sub_145efc820(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 0x2e38;
    *(uint32_u *)v1 = *(uint32_u *)v1 & rol32(0xfffffffe, (uint8_t)a2 & 0x1f);
    return a1;
}
