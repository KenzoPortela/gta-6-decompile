#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429dc1c0.h"
#include "unsorted/140670e00.h"
#include "unsorted/14068b2e0.h"
#include "unsorted/141296c40.h"

void sub_1429dc1c0(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_1429dc230_0 *v4;

    *(uint8_t *)&g_147bc37f9 = *(uint8_t *)&g_147bc37f9 | (uint8_t)a1;
    if ((uint8_t)sub_14068b2e0(a1) != 0) {
        sub_1429dc230(&g_147bc4720, (uint8_t)a1); return;
    }
    v1 = *(uint32_u *)&g_147bc477c;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147bc4780;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v3);
        if (v4 != NULL) {
            sub_1429dc230(v4, (uint8_t)a1);
        }
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return;
}

void sub_1429dc230(struct s_1429dc230_0 *a1, uint8_t a2)
{
    if (a1->f0xc_32 != 0) {
        a1->f0x39_8 = 1;
        a1->f0x3a_8 = a2 != 8 ? (uint32_t)a2 : 4;
    }
    return;
}
