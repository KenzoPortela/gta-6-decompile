#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c45c60.h"
#include "unsorted/140117a50.h"
#include "unsorted/14052faa0.h"
#include "unsorted/142a481b0.h"
#include "unsorted/142a4a4c0.h"
#include "unsorted/142a528e0.h"
#include "unsorted/145b5a620.h"

void sub_141c45c60(struct s_141c45c60_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_141c45c60_32 *v3;

    v1 = a1->f0x514_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x518_64 + (v2 << 3));
        if (v3 != NULL) {
            sub_141c45cd0(a1, v3);
            VCALL(v3, 4)(v3, 1);
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    a1->f0x514_32 = 0;
    return;
}

void sub_141c45cd0(struct s_141c45cd0_0 *a1, struct s_141c45cd0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v8, v11, v12, v17;
    void *v2, *v10, *v13, *v18;
    uint64_t v6, v7, v9, v15;
    uint16_t v14, v16;
    uint32_t local_2c;

    VCALL(a2, 1)(a2, &local_2c);
    v1 = a1->f0x50_32;
    v2 = (void *)a1->f0x58_64;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1680 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 1680;
    v7 = (uint64_t)(v4 >> 4) * 1680 + (v4 & 0xf) * 104;
    if (v7 == v6) {
        return;
    }
    v8 = a2->f0x8_32;
    v9 = v7 + 16;
    for (;;) {
        v10 = v2 + v9;
        if (*(uint32_u *)(v10 + 96) == v8) break;
        if (v4 != v3) {
            v11 = v4 + 1;
            for (;;) {
                if (v11 >= v3) {
                    if (v11 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 1680 + (v11 & 0xf)))) goto L_b10;
                v11 = v11 + 1;
            }
            v11 = v3;
        } else {
            v11 = v3;
        }
    L_b10:
        v9 = (uint64_t)(v11 >> 4) * 1680 + (v11 & 0xf) * 104 + 16;
        if (v9 == v6 + 16) {
            return;
        }
        v4 = v11;
    }
    v12 = local_2c;
    if (v12 == 0xa28747b0) {
        *(uint16_u *)(v10 + 76) = 5;
    } else {
        v13 = v10 + 8;
        if (v12 == 0x4c8ec844) {
            v14 = a2->f0x10_16;
            if ((uint8_t)sub_142a4a9a0(*(uint16_u *)(v10 + 74), (uint8_t)v14) == 0) {
                return;
            }
            v15 = v14;
        } else {
            if (v12 != 0x4e9f57fc) {
                return;
            }
            v16 = a2->f0x14_16;
            v17 = a2->f0x10_32;
            v18 = v10 + 16;
            if ((uint8_t)sub_145b5a620(*(uint32_u *)v13, *(uint64_u *)v18, v16, v17) == 0) {
                return;
            }
            sub_142a481b0(*(uint32_u *)v13, *(uint64_u *)v18, v16, v17);
            if (a2->f0x16_8 != 1) {
                return;
            }
            if ((uint32_t)sub_142a528e0(*(uint32_u *)v13, *(uint64_u *)v18, v16) != 0) {
                return;
            }
            v15 = v16;
        }
        sub_14052faa0(v13, v15);
    }
    return;
}
