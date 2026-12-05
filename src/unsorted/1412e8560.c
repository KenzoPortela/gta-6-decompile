#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412e8560.h"
#include "unsorted/140001000.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1401d89d0.h"
#include "unsorted/1401eb240.h"
#include "unsorted/144fc2ca0.h"

void *sub_1412e8560(struct s_1412e8590_0 *a1, void *a2, uint8_t a3)
{
    uint8_t local_18[20];

    *(uint128_t *)local_18 = *(uint128_u *)a2;
    *(uint32_u *)&local_18[16] = 0;
    return (void *)sub_1412e8590(a1, local_18, a3, 0);
}

uint64_t sub_1412e8590(struct s_1412e8590_0 *a1, struct s_1412e8590_1 *a2, uint8_t a3, uint64_t a4)
{
    uint16_t v1, v3;
    uint64_t v2, v4, v7, v8;
    void *v5, *v6;
    uint32_t v9;
    struct s_1401d89d0_1 *v10;

    if (a2->f0x0_64 == 0 || a2->f0x8_64 == 0) {
        if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) {
            return 0;
        }
        a4 = (uint32_t)a4;
    }
    v1 = a1->f0x80_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = v2 << 3;
        v5 = *(ptr_u *)(a1->f0x78_64 + v4);
        v6 = v5 + ((uint8_t)a4 != 0 ? (uint64_t)48 : 8);
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            v8 = *(uint64_u *)(v6 + 8);
            if (v8 != 0) {
                if (v8 != a2->f0x8_64 || v7 != a2->f0x0_64) goto L_b10;
                goto L_b8;
            }
        }
        if ((uint8_t)sub_144fc2ca0(*(uint32_u *)(v6 + 16)) != 0 && (a2->f0x0_64 == 0 || a2->f0x8_64 == 0)) {
            if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) goto L_b8;
        }
    L_b10:
        v9 = *(uint32_u *)(v6 + 16);
        if ((uint8_t)sub_144fc2ca0(v9) != 0) goto continue_b11;
        if (v9 != a2->f0x10_32) goto continue_b11;
    L_b8:
        if (a3 == 0) {
            return (uint64_t)v5;
        }
        v10 = *(ptr_u *)v5;
        if (v10 == NULL) goto continue_b11;
        if (sub_1401d89d0(v5 + 128, v10) != 0) {
            return *(uint64_u *)(a1->f0x78_64 + v4);
        }
        v3 = a1->f0x80_16;
    continue_b11:
        v2 = v2 + 1;
        if (v2 >= v3) {
            return 0;
        }
    }
}
