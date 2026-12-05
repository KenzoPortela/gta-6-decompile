#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450169c0.h"

void sub_1450169c0(void *a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1;

    v1 = *(uint16_u *)(a1 + (uint64_t)a3 * 12 + 34);
    *(uint128_t *)(a2 + (((v1 & 0x7fff) + ((uint64_t)(v1 >> 15) << 2)) << 2)) = *(uint128_t *)a4;
    return;
}
