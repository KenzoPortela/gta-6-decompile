#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e7b000.h"

uint64_t sub_144e7b000(uint32_t a1, void *a2)
{
    if (a1 > 15) {
        return 0;
    }
    return *(uint64_u *)(a2 + (a1 & 0xfffffff8)) >> ((uint8_t)(a1 << 3) & 0x3f);
}
