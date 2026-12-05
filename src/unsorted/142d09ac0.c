#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d09ac0.h"

void sub_142d09ac0(void *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 <= 33) {
        v1 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 24;
        *(uint32_u *)v1 = *(uint32_u *)v1 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    }
    return;
}
