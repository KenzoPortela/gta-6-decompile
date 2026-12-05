#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448954c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004390.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1413c6c50.h"
#include "unsorted/143e08470.h"
#include "unsorted/1455db8cc.h"

int8_t sub_1448954c0(struct s_1448954c0_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if ((a1->f0x11c_32 | a1->f0x10c_32) != 0) {
        v1 = sub_144895520((void *)a1 + 264, a2);
        if ((uint8_t)v1 == 0) {
            return sub_144895520((void *)a1 + 280, a2);
        }
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_144895520(struct s_144895520_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v13, v16, v24, v26;
    void *v2, *v14, *v25;
    uint64_t v6, v9, v10, v11, v15, v17, v18, v19, v20, v21, v22, v23, v28;
    struct s_144895520_34 *v7;
    struct s_144895520_33 *v8;
    struct s_144895520_35 *v12;
    struct s_144895520_37 *v27;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[40];

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    *(ptr_u *)&local_68[24] = a1;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 272) {
        return 0;
    }
    v7 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_68[16] = a2;
    *(ptr_u *)&local_68[8] = v2;
    local_74 = v3;
    v8 = v2 + (v6 + 16);
    do {
        v9 = *(uint64_u *)&g_14abce178;
        *(uint64_u *)local_68 = a2;
        if (((v9 + 0x1fffff >= a2) & (v9 <= a2)) == 1) {
            v10 = *(uint64_u *)&g_14abce1e8;
            v11 = (uint64_t)local_68 - v10;
            if (((v11 > 0xffffff) | ((uint64_t)local_68 < v10)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
                a2 = *(uint64_u *)local_68;
            }
        }
        v12 = (struct s_144895520_35 *)v8->f0x8_64;
        v13 = v12->f0xc_32;
        if (v13 != 0) {
            v14 = (void *)v12->f0x10_64;
            *(uint64_u *)&local_68[32] = a2 + 8;
            v15 = 0;
            do {
                v16 = *(uint32_u *)*(uint64_u *)(v14 + v15);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if ((int32_t)v16 > -1) {
                    v17 = 0;
                } else {
                    v18 = v7->f0x1470_64 + ((v16 & 0xf) << 6);
                    v17 = *(uint64_u *)(*(uint64_u *)(v18 + 5520) + ((v16 >> 4) & 0xffff) * *(uint32_u *)(v18 + 5532)) & 0xffffffffffffff;
                }
                v19 = *(uint64_u *)&g_14abce178;
                local_70 = v17;
                if (((v19 + 0x1fffff >= v17) & (v19 <= v17)) == 1) {
                    v20 = *(uint64_u *)&g_14abce1e8;
                    v21 = (uint64_t)&local_70 - v20;
                    if (((v21 > 0xffffff) | ((uint64_t)&local_70 < v20)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v21 >> 9)) = 1;
                        v17 = local_70;
                    }
                }
                if (a2 == 0 || v17 == 0) goto continue_b21;
                v22 = sub_143e08470(*(uint64_u *)&local_68[32]);
                v23 = sub_143e08470(v17 + 8);
                if (v22 == v23) {
                    return 1;
                }
            continue_b21:
                v15 = v15 + 8;
            } while ((uint64_t)v13 << 3 != v15);
        }
        v24 = local_74;
        a2 = *(uint64_u *)&local_68[16];
        v25 = *(ptr_u *)&local_68[8];
        if (v4 == v24) {
            v26 = v24;
            goto continue_b35;
        }
        v26 = v4 + 1;
        for (;;) {
            if (v26 >= v24) {
                if (v26 == v24) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf)))) goto continue_b35;
            v26 = v26 + 1;
        }
        v26 = v24;
    continue_b35:
        v27 = *(ptr_u *)&local_68[24];
        v28 = ((v26 & 0xf) << 4) + ((uint64_t)(v26 >> 4) * 272 + (uint64_t)v25);
        v8 = (struct s_144895520_33 *)(v28 + 16);
        v4 = v26;
    } while (v28 != (uint64_t)(v27->f0x0_32 & 0xfffffff) * 272 + v27->f0x8_64);
    return 0;
}
