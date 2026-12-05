#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d4c680.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14010a630.h"
#include "unsorted/140193d70.h"
#include "unsorted/1408bb230.h"
#include "unsorted/1412854f0.h"
#include "unsorted/1424fb3b0.h"
#include "unsorted/144e24ee0.h"

void sub_143d4c680(struct s_143d4c680_0 *a1)
{
    uint32_t v1, v3, v6, v7, v8, v11, v12;
    uint64_t v2, v4, v9, v16;
    struct s_143d4c680_32 *v5;
    struct s_143d4c680_33 *v10;
    void *v13;
    struct s_143d4c680_34 *v14;
    uint16_t v15;
    struct s_143d4c680_35 *v17;
    int16_t v18;
    uint64_t local_e0;
    uint8_t local_d8[107];

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(uint32_u *)((void *)a1 + v2 + 8);
        if (v3 == 0x1ffff) {
            v4 = 0;
        } else {
            v5 = *(ptr_u *)&g_14abbe2e8;
            v6 = v3 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) {
                v4 = 0;
            } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v4 = 0;
            } else {
                v4 = v6 * v5->f0x8_32 + v5->f0x0_64;
            }
        }
        v8 = a1->f0x68_32;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) goto continue_b16;
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
        if (v10 == NULL) goto continue_b16;
        v11 = v10->f0x30_32;
        v12 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
        v13 = (void *)((((v8 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) != 0 ? 0 : v10->f0x8_32 * (uint32_t)v9 + v10->f0x0_64);
        if (v4 == 0 || v13 == NULL) goto continue_b16;
        v14 = (struct s_143d4c680_34 *)sub_144e258f0(v13);
        if (v14 == NULL) goto continue_b16;
        *(ptr_u *)local_d8 = v13;
        *(uint64_u *)&local_d8[8] = 0xffffffff00000000;
        *(uint128_t *)&local_d8[32] = 0;
        *(uint64_u *)&local_d8[48] = 0;
        *(uint64_u *)&local_d8[56] = 0x3f80000000000000;
        *(uint128_t *)&local_d8[64] = 0;
        *(uint64_u *)&local_d8[80] = 0;
        *(uint64_u *)&local_d8[88] = 0x3f80000000000000;
        *(uint16_u *)&local_d8[105] = 0;
        *(uint32_u *)&local_d8[20] = 0xffffffff;
        *(uint32_u *)&local_d8[96] = 0;
        sub_1408bb230(&local_e0, *(uint64_u *)(v13 + 56));
        v15 = (uint16_t)sub_140193d70(v14, local_e0, 1);
        if (v15 == 0xffff) {
            v16 = 0;
        } else {
            v17 = (struct s_143d4c680_35 *)v14->f0x1a8_64;
            v18 = *(uint16_u *)(v17->f0x28_64 + ((uint32_t)((uint64_t)v15 * 5) << 4) + 72);
            if (v18 == -1) {
                v16 = 0;
            } else {
                v16 = *(uint32_u *)(v17->f0x20_64 + (int64_t)v18 * 112 + 8);
            }
        }
        *(uint32_u *)&local_d8[16] = (uint32_t)sub_14010a630(v14, v16);
        *(uint8_t *)&local_d8[104] = 1;
        *(uint32_u *)&local_d8[100] = 0xcc25973c;
        sub_1412854f0(v4, local_d8);
    continue_b16:
        v2 = v2 + 4;
    } while ((uint64_t)v1 << 2 != v2);
    return;
}
