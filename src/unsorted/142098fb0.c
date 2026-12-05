#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142098fb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400709b0.h"
#include "unsorted/1400709f0.h"
#include "unsorted/140643e70.h"
#include "unsorted/140dd2cf0.h"
#include "unsorted/141626510.h"
#include "unsorted/141bdd7a0.h"
#include "unsorted/143de05b0.h"
#include "unsorted/144045fa0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_142098fb0(struct s_142098fb0_0 *a1, uint8_t a2, struct s_143de06c0_0 *a3)
{
    uint64_t v1, v9, v13, v18, v19, v20;
    void *v2, *v10, *v21;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v14, v15, v16, v17;
    uint8_t local_40[8];

    if ((a2 & 0x20) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = sub_143de06c0(a3, a1, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5208));
        if ((uint8_t)v1 != 0) {
            return v1;
        }
    }
    v2 = (void *)a1 + 792;
    sub_140004b40(v2);
    v3 = a1->f0x304_32;
    if (v3 == a1->f0x300_32) {
        if (v3 == 0) {
            v4 = v3;
            v5 = v3 + 1;
        } else {
            v6 = a1->f0x310_32;
            if (v6 == 4) {
                v4 = v3;
                v5 = v3 + 1;
            } else {
                sub_140644b10(local_40, v6);
                a1->f0x310_32 = 4;
                sub_141626580(a1->f0x308_64);
                sub_140644920(local_40);
                v7 = a1->f0x304_32;
                v8 = v3 + 1;
                if (v7 != a1->f0x300_32) {
                    v9 = v7;
                    v10 = (void *)a1->f0x308_64;
                    v5 = v8;
                    goto L_b13;
                }
                v4 = v7;
                v5 = v8;
            }
        }
        v11 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v10 = (void *)sub_144d9c140(8, (uint64_t)v11 << 3);
        v12 = a1->f0x304_32;
        if (v12 != 0) {
            memcpy(v10, a1->f0x308_64, (uint64_t)v12 << 3);
        }
        v13 = a1->f0x308_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        a1->f0x308_64 = (uint64_t)v10;
        a1->f0x300_32 = v11;
        v9 = a1->f0x304_32;
    L_b13:
        a1->f0x304_32 = v9 + 1;
        *(ptr_u *)(v10 + ((uint64_t)(uint32_t)v9 << 3)) = a3;
        v14 = a1->f0x300_32;
        if (v14 > v5) {
            memset(((uint64_t)v5 << 3) + a1->f0x308_64, 0, (uint64_t)(v14 - v5) << 3);
            v15 = a1->f0x300_32;
        } else {
            v15 = v14;
        }
        if (v15 == 0) {
            return sub_144d9dab0(v2);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a1->f0x310_32 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5208);
        v16 = a1->f0x314_32;
        if (v16 != 0) {
            v17 = v16 - 1;
            if (v17 > 3) {
                return sub_144d9dab0(v2);
            }
            switch ((uint64_t)v17) {
            case 0:
                v18 = (uint64_t)a1->f0x300_32 << 3;
                sub_144046b90(a1->f0x308_64, v18, v18 + 2);
                break;
            case 1:
                sub_1400709b0(a1->f0x308_64, (uint64_t)a1->f0x300_32 << 3);
                break;
            case 2:
                sub_141bdd7a0(a1->f0x308_64, (uint64_t)a1->f0x300_32 << 3);
                break;
            case 3:
                v19 = (uint64_t)a1->f0x300_32 << 3;
                sub_144046bd0(a1->f0x308_64, v19, v19 + 2);
                break;
            default:
                __unreachable();
            }
        } else {
            v20 = (uint64_t)a1->f0x300_32 << 3;
            sub_1400709f0(a1->f0x308_64, v20, v20 + 2);
        }
    } else {
        v21 = (void *)a1->f0x308_64;
        a1->f0x304_32 = v3 + 1;
        *(ptr_u *)(v21 + ((uint64_t)v3 << 3)) = a3;
    }
    return sub_144d9dab0(v2);
}
