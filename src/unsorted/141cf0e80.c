#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cf0e80.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401a3430.h"
#include "unsorted/1418581c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a51390.h"

void sub_141cf0e80(struct s_141cf0e80_0 *a1)
{
    uint64_t v1, v5, v9, v18, v19, v20, v26;
    uint16_t v2, v3, v4, v8, v22, v29;
    struct s_141cf0e80_32 *v6;
    uint32_t v7, v11, v13, v15, v16, v17, v28;
    struct s_1418581c0_0 *v10, *v30;
    void *v12, *v14, *v21, *v23, *v24;
    float v25, v27;

    if (a1->f0x30_16 != 0) {
        v1 = a1->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x28_64 = 0;
        a1->f0x30_32 = 0;
        a1->f0x20_8 = 1;
        v2 = 0;
    } else {
        v2 = a1->f0x32_16;
    }
    v3 = a1->f0x18_16;
    if (v2 >= v3) {
        v4 = v3;
    } else {
        sub_145a51390((void *)a1 + 40, v3, 0);
        v4 = a1->f0x18_16;
    }
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(a1->f0x10_64 + (v5 << 3));
            v7 = v6->f0x8_32;
            a1->f0x20_8 = 0;
            v8 = a1->f0x30_16;
            if (v8 == a1->f0x32_16) {
                sub_145a51390((void *)a1 + 40, (uint64_t)v8 + 16, v8);
                v9 = a1->f0x30_16;
            } else {
                v9 = v8;
            }
            v10 = (struct s_1418581c0_0 *)a1->f0x28_64;
            v11 = v9 + 1;
            a1->f0x30_16 = v11;
            v12 = (void *)v10 + ((uint64_t)(uint16_t)v9 << 3);
            *(uint32_u *)v12 = v7;
            *(uint32_u *)(v12 + 4) = v5;
            if (*(uint64_u *)&g_149e2ff18 != 0) {
                VCALL(v6, 1)(v6, v11);
            }
            v5 = v5 + 1;
        } while (v5 < a1->f0x18_16);
    }
    v13 = a1->f0x0_32;
    v14 = (void *)a1->f0x8_64;
    v15 = v13 << 4;
    if (v15 != 0) {
        v16 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v16 >> 4) * 528 + (v16 & 0xf)))) break;
            v17 = v16 + 1;
            if (v15 == v17) {
                v16 = v15;
                break;
            }
            v16 = v17;
        }
    } else {
        v16 = 0;
    }
    v18 = (uint64_t)(v13 & 0xfffffff) * 528;
    v19 = (uint64_t)(v16 >> 4) * 528 + ((v16 & 0xf) << 5);
    if (v19 != v18) {
        v20 = v19 + 16;
        do {
            v21 = v14 + v20;
            v22 = *(uint16_u *)(v21 + 16);
            if (v22 != 0) {
                v23 = v21 + 24;
                v24 = *(ptr_u *)(v21 + 8);
                v25 = *(float_u *)v23;
                v26 = 0;
                do {
                    v27 = v25 + *(float_u *)(v24 + v26);
                    v26 = v26 + 24;
                    v25 = v27;
                } while ((uint64_t)((uint32_t)v22 << 3) * 3 != v26);
                *(float_u *)v23 = v27;
            }
            if (v16 == v15) {
                v28 = v15;
                goto continue_b21;
            }
            v28 = v16 + 1;
            for (;;) {
                if (v28 >= v15) {
                    if (v28 == v15) {
                        v28 = v15;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v28 >> 4) * 528 + (v28 & 0xf)))) break;
                v28 = v28 + 1;
            }
        continue_b21:
            v20 = (uint64_t)(v28 >> 4) * 528 + ((v28 & 0xf) << 5) + 16;
            v16 = v28;
        } while (v20 != v18 + 16);
    }
    if (a1->f0x20_8 == 0) {
        v29 = a1->f0x30_16;
        if (v29 != 0) {
            v30 = (struct s_1418581c0_0 *)a1->f0x28_64;
            sub_1418581c0(v30, (void *)v30 + ((uint64_t)v29 << 3), v29);
        }
        a1->f0x20_8 = 1;
    }
    return;
}
