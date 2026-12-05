#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445518c0.h"
#include "unsorted/14006bc20.h"
#include "unsorted/140078fe0.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/145647140.h"

int32_t sub_1445518c0(uint32_t a1)
{
    struct s_1445518c0_32 *v1;
    uint16_t v2;
    uint64_t v3, v7, v8, v9;
    void *v4, *v6;
    uint32_t v5;
    uint8_t local_8[8];

    v1 = (struct s_1445518c0_32 *)sub_144f1bf10(a1);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = v1->f0x24_32;
    __chkstk();
    v3 = (uint64_t)local_8 - ((uint32_t)(((uint64_t)v2 << 2) + 15) & 0xfffffff0);
    if (v2 == 0) {
        return 0xffffffff;
    }
    v4 = (void *)v1->f0x30_64;
    if (v4 == NULL) {
        v5 = 0xffffffff;
    } else {
        v6 = v4 + 8;
        v7 = 0;
        do {
            *(uint32_u *)(v3 + (v7 << 2)) = *(uint32_u *)(*(uint64_u *)v6 + 48);
            v7 = v7 + 1;
            v6 = v6 + 192;
        } while (v2 != v7);
        v8 = *(uint64_u *)&g_14ab7ef38;
        v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v9;
        v5 = *(uint32_u *)(v3 + ((uint64_t)(((uint32_t)v9 & 0x7fffffff) % v2) << 2));
    }
    return v5;
}
