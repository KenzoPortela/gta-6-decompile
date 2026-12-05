#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a8f7a0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140094900.h"
#include "unsorted/1404bb340.h"
#include "unsorted/141d100d0.h"

void sub_145a8f7a0(struct s_145a8f7a0_0 *a1, struct s_145a8f7a0_1 *a2, void *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2;
    uint16_t v3;
    void *v4;

    sub_141d100d0(&g_148010350, a1, a2);
    if (a1->f0x10_8 == 1) {
        v1 = a1->f0xc_32;
        v2 = (v1 & 0xf) * 48 + ((uint64_t)(v1 >> 4) * 784 + a1->f0x0_64);
        *(uint64_u *)(v2 + 16) = a2->f0x0_64;
        v3 = *(uint16_u *)a4;
        *(uint128_t *)(v2 + 32) = *(uint128_t *)a3;
        *(uint16_u *)(v2 + 50) = v3;
        v4 = (void *)(v2 + 48);
        *(uint8_t *)v4 = *(uint8_t *)v4 & 0xc0;
    }
    return;
}
