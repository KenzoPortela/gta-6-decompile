#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415618b0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140008d40.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1406f0740.h"
#include "unsorted/1407c7600.h"
#include "unsorted/1419102e0.h"
#include "unsorted/141a9b620.h"
#include "unsorted/14206c020.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145232960.h"

void sub_1415618b0(struct s_1415618b0_0 *a1, uint8_t a2, struct s_1415618b0_2 *a3)
{
    uint64_t v1, v5, v6, v7, v8, v9, v11, v12, v14, v16, v24, v25, v28;
    uint32_t v2, v4, v15, v17, v23, v26, v27;
    struct s_1415618b0_32 *v3;
    uint8_t v10, v13, v20;
    void *v18, *v21, *v22;
    uint16_t v19;
    uint8_t local_48[32];

    v1 = a1->f0x58_64;
    if (v1 == 0) {
        return;
    }
    sub_141a9b770(local_48, &g_14ab54e58, 1);
    v2 = *(uint32_u *)&g_14ab54e80;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = v2 - 1;
        v5 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
        v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
        v7 = *(uint64_u *)&g_14ab54e88;
        v8 = ((uint32_t)(v6 >> 33) ^ (uint32_t)v6) & v4;
        v9 = *(uint64_u *)(v7 + (v8 << 4));
        if (((v9 == v1) | (v9 == 0)) != 0) {
            v10 = v9 != 0;
        } else {
            do {
                v8 = (uint32_t)(((v8 << 4) + (v7 + 16) - v7) >> 4) & v4;
                v11 = v8 << 4;
                v12 = *(uint64_u *)(v7 + v11);
                v13 = v12 != 0;
            } while ((v13 & (v12 != v1)) != 0);
            v10 = v13;
        }
        if (v10 == 0) {
            v3 = NULL;
        } else {
            v3 = *(ptr_u *)(v7 + (v8 << 4) + 8);
        }
    }
    if (*(uint8_t *)&local_48[8] == 1) {
        sub_1402c59f0(*(uint64_u *)local_48);
    }
    if (v3 == NULL) {
        if (a3 == NULL) {
            return;
        }
        v14 = sub_145232960(a3, 128);
        v3 = (struct s_1415618b0_32 *)sub_1419102e0(v1, v14, (uint8_t)a3->f0x7c_32);
        if (v3 == NULL) {
            return;
        }
    }
    v15 = a2;
    v16 = v15 << 7;
    v17 = (uint32_t)(((uint64_t)a1 - *(uint64_u *)(g_14ab4e820 + v16) - 16) >> 5) * 0x38e38e39;
    v18 = (void *)v3 + 56;
    v19 = (*(uint32_u *)(g_14ab4e840 + v16) <= v17 ? 0x7fff : v17 & 0x7fff) | (v15 << 15);
    sub_140004b40(v18);
    v20 = v3->f0x58_8;
    v3->f0x58_8 = (v20 & 0xdf) | (uint8_t)(a2 != 0 ? (uint32_t)(v20 & 0x20) : 32);
    if (a3 != NULL) {
        sub_14206c020(a3, local_48);
        *(uint128_t *)v3 = v_fmin_x86_32x4(*(uint128_t *)local_48, *(uint128_u *)v3);
        v21 = (void *)v3 + 16;
        *(uint128_t *)v21 = v_fmax_x86_32x4(*(uint128_t *)&local_48[16], *(uint128_u *)v21);
    }
    v22 = (void *)v3->f0x30_64;
    v23 = v3->f0x2c_32;
    if (v23 != 0) {
        v24 = 0;
        do {
            if (*(uint16_u *)(v22 + v24) == v19) {
                sub_144d9dab0(v18);
                return;
            }
            v24 = v24 + 2;
        } while ((uint64_t)v23 << 1 != v24);
    }
    if (v23 != v3->f0x28_32) {
        v25 = v23;
    } else {
        v26 = (v23 > 1 ? v23 >> 1 : 1) + v23;
        v22 = (void *)sub_144d9c140(2, (uint64_t)v26 << 1);
        v27 = v3->f0x2c_32;
        if (v27 != 0) {
            memcpy(v22, v3->f0x30_64, (uint64_t)v27 << 1);
        }
        v28 = v3->f0x30_64;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
        v3->f0x30_64 = (uint64_t)v22;
        v3->f0x28_32 = v26;
        v25 = v3->f0x2c_32;
    }
    v3->f0x2c_32 = (uint32_t)v25 + 1;
    *(uint16_u *)(v22 + (v25 << 1)) = v19;
    sub_144d9dab0(v18);
    return;
}
