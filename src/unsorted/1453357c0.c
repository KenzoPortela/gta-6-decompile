#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453357c0.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400552e0.h"
#include "unsorted/1401cb460.h"
#include "unsorted/140605a10.h"
#include "unsorted/1407af4e0.h"
#include "unsorted/1409c9040.h"
#include "unsorted/143032d40.h"
#include "unsorted/144da2930.h"
#include "unsorted/144eddc50.h"
#include "unsorted/1451cca70.h"
#include "unsorted/1453359e0.h"

void sub_1453357c0(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t ymm3h;
    struct s_1453357c0_32 *v1;
    uint64_t v2, v10, v15, v16;
    struct s_1453357c0_33 *v3;
    struct s_1453357c0_34 *v4;
    int32_t v5, v6, v8;
    uint32_t v7, v12;
    void *v9;
    struct s_1453357c0_37 *v11;
    v256_t v13, v14, v17;
    uint128_t v18, v19;

    v1 = *(ptr_u *)&g_14ab5cdf8;
    *(uint32_u *)&g_14a9ece70 = 0;
    if (v1->f0x964_32 == 0) {
        return;
    }
    v2 = 1;
    do {
        v3 = (struct s_1453357c0_33 *)sub_145335960(v1, (uint32_t)(v2 - 1));
        if (v3 != NULL) {
            v4 = (struct s_1453357c0_34 *)v3->f0x380_64;
            if ((v4 == NULL || (v4->f0x1_32 & 3) != 1) && (*(uint32_u *)(v3->f0x360_64 + 1) & 0x30) != 16) {
                if ((uint8_t)sub_145335950(v3) != 0) {
                    a4 = __clobbered_xmm3;
                    ymm3h = __clobbered_ymm3h;
                } else if ((uint8_t)sub_144da2930(v3->f0x61c_32) != 0) {
                    v5 = *(uint32_u *)&g_14a9ece70;
                    *(uint32_u *)&g_14a9ece70 = v5 + 1;
                    *(ptr_u *)(g_14a9ece50 + ((int64_t)v5 << 3)) = v3;
                    a4 = __clobbered_xmm3;
                    ymm3h = __clobbered_ymm3h;
                } else {
                    a4 = __clobbered_xmm3;
                    ymm3h = __clobbered_ymm3h;
                }
            }
        }
        v6 = *(uint32_u *)&g_14a9ece70;
        v1 = *(ptr_u *)&g_14ab5cdf8;
        if ((uint32_t)v2 >= v1->f0x964_32) break;
        v2 = (uint32_t)v2 + 1;
    } while (v6 != 4);
    if (v6 <= 1) {
        return;
    }
    v7 = *(uint32_u *)&g_14a9ecee4;
    v8 = v6 - 1;
    v9 = (void *)&g_14a9ece58;
    v10 = 0;
    do {
        v11 = *(ptr_u *)(*(uint64_u *)(v9 - 8) + 864);
        if (v11 == NULL) {
            v12 = 0;
        } else {
            v12 = v11->f0x8_32;
        }
        if (v12 != v7) goto continue_1453358c4;
        if (v8 > (int32_t)v10) {
            v13 = concat256_128(ymm3h, a4);
            v14 = zext256_64(~v10 + (uint32_t)v8);
            v15 = 0;
            do {
                v16 = v15 + 4;
                v17 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v14, v14, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v13, v13));
                __unknown("unlifted vpmaskmovq mem=read",   v9,   trunc128_256(v17),   extract128_256(v17, 128),   &v18,   &v19);
                __unknown("unlifted vpmaskmovq mem=rw",   v9,   trunc128_256(v17),   v19,   extract128_256(v17, 128),   v18);
                v15 = v16;
                v9 = v9 + 32;
            } while ((((uint64_t)(uint32_t)v8 + 3 - v10) & 0xfffffffffffffffc) != v15);
        }
        *(uint32_u *)&g_14a9ece70 = v8;
        return;
    continue_1453358c4:
        v10 = v10 + 1;
        v9 = v9 + 8;
    } while ((uint32_t)v6 != v10);
    return;
}

int32_t sub_145335950(struct s_144eddc50_0 *a1)
{
    return sub_145335980(a1);
}

void *sub_145335960(struct s_145335960_0 *a1, uint32_t a2)
{
    if (a1->f0x840_32 <= a2) {
        return NULL;
    }
    return *(ptr_u *)((void *)a1 + ((uint64_t)a2 << 3) + 64);
}

int32_t sub_145335980(struct s_144eddc50_0 *a1)
{
    uint64_t rsi;
    struct s_145335980_32 *v1;
    uint32_t v2, v3, v4;

    v1 = (struct s_145335980_32 *)sub_1453359e0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x64_32;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == 5) {
        return v3;
    }
    if (v2 == 4) {
        if ((uint8_t)sub_1451cca70(v1->f0x60_16) != 0) {
            return v3;
        }
        v4 = v1->f0x64_32;
    } else {
        v4 = v2;
    }
    if (v4 - 2 < 4) {
        return (rsi & 0xffffffffffffff00) | v1->f0x72_8;
    }
    return 0;
}
