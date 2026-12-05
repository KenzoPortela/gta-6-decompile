#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ce07f0.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140321c30.h"
#include "unsorted/140521ee0.h"

void sub_145ce07f0(struct s_145ce07f0_0 *a1, uint32_t a2)
{
    uint16_t v1, v6;
    void *v2, *v3, *v7, *v8;
    uint64_t v4;
    uint32_t v5;

    sub_1400fd6e0(&g_147bc8d00);
    if (a2 == 0) {
        sub_140522430(&g_147bc8d00); return;
    }
    v1 = a1->f0x40_16;
    if (v1 == 0) {
        sub_140522430(&g_147bc8d00); return;
    }
    v2 = (void *)a1->f0x38_64;
    v3 = v2;
    v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    for (;;) {
        if (*(uint32_u *)(v3 + 16) == a2) break;
        if (v4 == 24) {
            sub_140522430(&g_147bc8d00); return;
        }
        v3 = v3 + 24;
        v4 = v4 - 24;
    }
    v5 = ((int64_t)((uint64_t)v3 - (uint64_t)v2) >> 3) * -6148914691236517205;
    if (v5 != -1) {
        v6 = v1 - 1;
        a1->f0x40_16 = v6;
        v7 = v2 + (uint64_t)v6 * 24;
        v8 = v2 + (uint64_t)(uint16_t)v5 * 24;
        *(uint64_u *)v8 = *(uint64_u *)v7;
        *(uint64_u *)(v8 + 8) = *(uint64_u *)(v7 + 8);
        *(uint32_u *)(v8 + 16) = *(uint32_u *)(v7 + 16);
    }
    sub_140522430(&g_147bc8d00); return;
}
