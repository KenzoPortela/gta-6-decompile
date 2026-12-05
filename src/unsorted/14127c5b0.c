#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14127c5b0.h"
#include "unsorted/1400056a0.h"
#include "unsorted/14127c480.h"
#include "unsorted/14127c760.h"
#include "unsorted/14127cba0.h"

int32_t sub_14127c5b0(struct s_14127c5b0_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v3, v5, v6, v7, v9, v10, v13, v14, v15, v16, v17, v19, v20, v22, v23;
    struct s_14127c5b0_32 *v2, *v21;
    void *v4, *v11, *v25;
    uint128_t v8, v12;
    uint64_t v18, v24, v26;
    uint32_t local_34;
    uint8_t local_30[17];

    if (a1->f0x30_64 == 0) {
        return 0;
    }
    v1 = a1->f0x40_32 & 0x3fffff;
    if (v1 == 0x3fffff) {
        return 0;
    }
    if (a1->f0x45_8 == 0) {
        v2 = (struct s_14127c5b0_32 *)a1->f0x8_64;
        v3 = v2->f0x0_32;
        if (v3 != 0) {
            v4 = (void *)v2->f0x10_64;
            v5 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = v7 >> 7;
            for (;;) {
                v10 = v9 & (v3 - 1);
                v11 = v4 + (uint64_t)v10 * 144;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    for (;;) {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) == v1) {
                            v16 = (v10 << 4) | v15;
                            if (v16 == -1) goto break_b3;
                            return (rdi & 0xffffffffffffff00) | *(uint8_t *)(v4 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20);
                        }
                        v17 = (v14 - 1) & v14;
                        if (v17 == 0) break;
                        v14 = v17;
                    }
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                v9 = v10 + 1;
            }
        }
    }
break_b3:
    v18 = sub_14127c760(a1);
    v19 = v18;
    if (a1->f0x45_8 != 0) {
        return v19;
    }
    v20 = a1->f0x40_32 & 0x3fffff;
    v21 = (struct s_14127c5b0_32 *)a1->f0x8_64;
    v22 = v20 != 0x3fffff ? v20 : 0xffffffff;
    local_34 = v22;
    sub_14127cba0(v21, local_30, &local_34);
    v23 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v24 = v23 >> 4;
        v25 = *(ptr_u *)local_30;
        v26 = v23 & 0xf;
    } else {
        v25 = *(ptr_u *)local_30;
        v26 = v23 & 0xf;
        v24 = v23 >> 4;
        *(uint32_u *)(v25 + v24 * 144 + (v26 << 3) + 16) = v22;
    }
    *(uint8_t *)(v25 + v24 * 144 + (v26 << 3) + 20) = v18;
    return v19;
}
