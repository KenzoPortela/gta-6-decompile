#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fce740.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400aea70.h"
#include "unsorted/1408aa5f0.h"
#include "unsorted/1413fff60.h"
#include "unsorted/144f37d70.h"

void sub_141fce740(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_141fce740_32 *v1;
    struct s_141fce740_33 *v2;
    uint32_t v3, v10;
    void *v4, *v7, *v9;
    uint8_t v5;
    uint64_t v6, v8;

    v1 = *(ptr_u *)&g_14ab7ee48;
    v2 = (struct s_141fce740_33 *)sub_144f37d70(v1->f0x0_32, v1->f0x8_64, a2, a3);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x3c_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x40_64;
    v5 = v2->f0x13e_8;
    v6 = (uint64_t)v3 << 2;
    v7 = v4;
    v8 = v6;
    for (;;) {
        v9 = v7 + 4;
        if (*(uint32_u *)v7 == a1) break;
        if (v8 == 4) {
            return;
        }
        v7 = v9;
        v8 = v8 - 4;
    }
    memmove(v7, v9, v4 + v6 - (uint64_t)v9);
    v10 = v2->f0x3c_32;
    v2->f0x3c_32 = v10 - 1;
    if (((v10 == 1) & (v5 < 8)) == 1) {
        sub_1414002f0(v2); return;
    }
    return;
}
