#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d44a50.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140068c00.h"

void *sub_141d44a50(void)
{
    struct s_141d44a50_32 *v1;
    uint64_t v2, v3, v5;
    bool v4;
    void *v6, *v7;

    v1 = *(ptr_u *)&g_1498e6408;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == -2) break;
        v3 = v1->f0x20_64;
        v4 = v2 == v3;
        v1->f0x20_64 = v4 ? *(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v2) | (v2 & 0xffffffff00000000) : v3;
        if (v2 == v3) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v5 = v1->f0x28_64 + ((uint32_t)v2 >> 3);
            *(uint8_t *)v5 = *(uint8_t *)v5 | (uint8_t)((uint32_t)1 << ((uint8_t)v2 & 7));
            v6 = (void *)v1->f0x0_64;
            if (v6 == NULL) break;
            v7 = v6 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v7);
            }
            return v7;
        }
        v2 = v4 ? v2 : v3;
    }
    __trap("bp");
}
