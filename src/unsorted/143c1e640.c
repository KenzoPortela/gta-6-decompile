#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c1e640.h"
#include "unsorted/140007b80.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140350170.h"
#include "unsorted/140655950.h"
#include "unsorted/14079a840.h"
#include "unsorted/140aeb590.h"
#include "unsorted/141aee740.h"
#include "unsorted/141fc4cb0.h"
#include "unsorted/142b013f0.h"
#include "unsorted/144f61e80.h"
#include "unsorted/144f924c0.h"

void sub_143c1e640(uint32_t a1, struct s_143c1e640_1 *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2, v9, v15, v28, v29, v30, v31;
    struct s_141fc4cb0_3 *v3;
    struct s_143c1e640_32 *v4;
    uint32_t v5, v16, v18, v19, v22, v23, v24, v25, v26, v27;
    void *v6, *v14, *v17, *v20;
    struct s_143c1e640_33 *v7;
    struct s_143c1e640_34 *v8;
    uint128_t v10, v21;
    struct s_143c1e640_35 *v11;
    struct s_143c1e640_36 *v12;
    uint16_t v13;
    uint8_t local_188[32];
    uint128_t local_168;
    uint8_t local_150[260];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_150 = v1;
    *(uint64_u *)&local_150[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_141fc4cb0_3 *)sub_140350170(local_150);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143c1e640_32 *)sub_141aee740();
    if (v4 == NULL) {
        return;
    }
    sub_144f61e80(local_150);
    v5 = v4->f0xc_32;
    v6 = (void *)v4->f0x10_64;
    local_168 = insert128((uint128_t)a1, *(uint32_u *)local_150, 32, 32);
    v7 = (struct s_143c1e640_33 *)sub_141fc4cb0(v5, v6, &local_168, v3);
    if (v7 == NULL) {
        return;
    }
    *(uint32_u *)&local_150[256] = 0;
    v8 = (struct s_143c1e640_34 *)v7->f0x88_64;
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v10 = (uint8_t)a3 & 0x7f;
        v9 = 0;
        do {
            if (v8->f0x3c_32 == 0) goto continue_b11;
            v11 = (struct s_143c1e640_35 *)sub_140655950(v8->f0x38_32);
            if (v11 == NULL) goto continue_b11;
            v12 = (struct s_143c1e640_36 *)sub_144f93d60(v11->f0x24_32, v11->f0x28_64, 156);
            if (v12 == NULL) goto continue_b11;
            if (v12->f0x8_32 != a3) {
                v13 = v12->f0x18_16;
                if (v13 != 0) {
                    v14 = (void *)v12->f0x10_64;
                    v15 = 0;
                    do {
                        if (*(uint32_u *)(v14 + v15) == a3) goto L_b10;
                        v15 = v15 + 4;
                    } while ((uint32_t)v13 << 2 != v15);
                }
                v16 = v12->f0x20_32;
                if (v16 == 0) goto continue_b11;
                v17 = (void *)v12->f0x28_64;
                v18 = a3 >> 7;
                for (;;) {
                    v19 = v18 & (v16 - 1);
                    v20 = v17 + (uint64_t)v19 * 80;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v22 != 0) {
                        v23 = (uint16_t)v22;
                        do {
                            v24 = ctz32(v23);
                            if (*(uint32_u *)(v20 + ((uint64_t)v24 << 2) + 16) != a3) goto continue_143c1e7d5;
                            if ((v24 | (v19 << 4)) != -1) goto L_b10;
                            goto continue_b11;
                        continue_143c1e7d5:
                            v25 = (v23 - 1) & v23;
                            v23 = v25;
                        } while (v23 != 0);
                    }
                    if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) goto continue_b11;
                    v18 = v19 + 1;
                }
            }
        L_b10:
            v26 = v11->f0x14_32;
            *(uint32_u *)&local_150[256] = v9 + 1;
            *(uint32_u *)(local_188 + ((int64_t)(int32_t)v9 << 2) + 56) = v26;
            v27 = *(uint32_u *)&local_150[256];
            if (v27 == 64) {
                v9 = 64;
                goto L_b28;
            }
            v9 = v27;
        continue_b11:
            v8 = (struct s_143c1e640_34 *)v8->f0x48_64;
        } while (v8 != NULL);
    }
L_b28:
    v28 = sub_140aeb590((uint32_t)v9, 0, &g_14abc4288);
    *(uint64_u *)a4 = v28;
    v29 = *(uint64_u *)&g_14abce178;
    if (((v29 + 0x1fffff >= v28) & (v29 <= v28)) == 1) {
        v30 = *(uint64_u *)&g_14abce1e8;
        v31 = (uint64_t)a4 - v30;
        if (((v31 > 0xffffff) | ((uint64_t)a4 < v30)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v31 >> 9)) = 1;
            v28 = *(uint64_u *)a4;
        }
    }
    if ((((uint32_t)v9 == 0) | (v28 == 0)) == 0) {
        memcpy(v28 + 40, local_150, (int64_t)(int32_t)v9 << 2);
    }
    return;
}
