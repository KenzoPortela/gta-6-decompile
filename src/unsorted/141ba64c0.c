#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ba64c0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/142b06f90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a2e000.h"
#include "unsorted/145b28cd0.h"

void sub_141ba64c0(void)
{
    uint32_t v1, v5, v11, v18, v21, v25, v26;
    void *v2, *v8, *v10, *v12, *v14, *v16, *v17, *v20, *v23;
    uint64_t v3, v6, v9, v13, v19, v22;
    struct s_141ba64c0_32 *v4;
    struct s_141ba64c0_33 *v7, *v27;
    struct s_141ba64c0_34 *v15;
    struct s_141ba64c0_35 *v24;
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[64];

    v1 = *(uint32_u *)&g_14ab5d20c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14ab5d210;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 6);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = v2 + 72;
            v3 = v3 - 72;
        } while (v3 != 0);
    }
    v4 = *(ptr_u *)&g_14abcd238;
    *(uint32_u *)&g_14ab5d20c = 0;
    sub_1401bd1f0(local_78, 0, 0);
    *(uint64_u *)&local_78[29] = 0;
    *(uint64_u *)&local_78[24] = 0;
    *(uint32_u *)&local_78[37] = 1;
    *(uint8_t *)&local_78[41] = 1;
    *(uint64_u *)&local_78[44] = 0;
    *(uint64_u *)&local_78[56] = 0;
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_78[16] = 0xffffffff000002a5;
    v5 = v4->f0x4_32 + 1;
    v6 = 0xffffffffffffff40;
    for (;;) {
        if (v5 == 1) {
            v7 = (void *)v4 + 96;
            break;
        }
        v8 = (void *)v4->f0x8_64;
        v9 = v6 + 192;
        if (*(uint32_u *)(v8 + v6 + 336) == 677) {
            v7 = v8 + v9;
            break;
        }
        v5 = v5 - 1;
        v6 = v9;
    }
    sub_1403c9020(local_78);
    if (v7->f0x94_32 == -1) {
        return;
    }
    v10 = (void *)v7 + 148;
    do {
        if ((uint8_t)sub_145a2e000(v7, sub_145b28cd0()) == 0) {
            v11 = *(uint32_u *)&g_14ab5d20c;
            v12 = *(ptr_u *)&g_14ab5d210;
            v13 = v11 - 1;
            v14 = v12 + (uint64_t)v11 * 72;
            v15 = v12 + v13 * 72;
            v16 = (void *)v15 + 72;
            if (v16 != v14) {
                do {
                    v17 = (void *)v15->f0x10_64;
                    v18 = v15->f0xc_32;
                    if (v18 != 0) {
                        v19 = ((uint64_t)v18 << 3) + ((uint64_t)v18 << 5);
                        do {
                            VCALL(v17, 0)(v17, 0);
                            v17 = v17 + 40;
                            v19 = v19 - 40;
                        } while (v19 != 0);
                        v17 = (void *)v15->f0x10_64;
                    }
                    v15->f0xc_32 = 0;
                    if (v17 != NULL) {
                        sub_144d9c130(v17);
                    }
                    v15->f0x10_64 = 0;
                    v15->f0x8_32 = 0;
                    sub_145b29000((void *)v15 + 8, (void *)v15 + 80);
                    sub_142b06f90((void *)v15 + 24, (void *)v15 + 96);
                    v20 = (void *)v15->f0x30_64;
                    v21 = v15->f0x2c_32;
                    if (v21 != 0) {
                        v22 = (uint64_t)v21 << 6;
                        do {
                            VCALL(v20, 0)(v20, 0);
                            v20 = v20 + 64;
                            v22 = v22 - 64;
                        } while (v22 != 0);
                        v20 = (void *)v15->f0x30_64;
                    }
                    v15->f0x2c_32 = 0;
                    if (v20 != NULL) {
                        sub_144d9c130(v20);
                    }
                    v15->f0x30_64 = 0;
                    v15->f0x28_32 = 0;
                    sub_145b29110((void *)v15 + 40, (void *)v15 + 112);
                    sub_142b06f90((void *)v15 + 56, (void *)v15 + 128);
                    v16 = v16 + 72;
                    v15 = (void *)v15 + 72;
                } while (v16 != v14);
                v13 = *(uint32_u *)&g_14ab5d20c - 1;
                v12 = *(ptr_u *)&g_14ab5d210;
            }
            *(uint32_u *)&g_14ab5d20c = v13;
            v23 = v12 + v13 * 72;
            VCALL(v23, 0)(v23, 0);
        }
        v24 = *(ptr_u *)&g_14abcd238;
        v25 = v24->f0x4_32;
        v26 = *(uint32_u *)v10 + 1;
        for (;;) {
            if (v26 >= v25) {
                v7 = (void *)v24 + 96;
                break;
            }
            v27 = (struct s_141ba64c0_33 *)(v24->f0x8_64 + (uint64_t)v26 * 192);
            if (v27->f0x90_32 == v7->f0x90_32) {
                v7 = v27;
                break;
            }
            v26 = v26 + 1;
        }
        v10 = (void *)v7 + 148;
    } while (v7->f0x94_32 != -1);
    return;
}
