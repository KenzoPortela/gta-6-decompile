#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420924c0.h"
#include "unsorted/140007d30.h"
#include "unsorted/140049600.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/1407710a0.h"
#include "unsorted/14099ada0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144fe37f0.h"

void sub_1420924c0(struct s_1420924c0_0 *a1)
{
    uint128_t xmm0;
    void *v1, *v2, *v9, *v13, *v20, *v24, *v28;
    struct s_1420924c0_32 *v3;
    uint32_t v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v26, v30, v32;
    uint128_t v10, v14;
    uint64_t v19, v25, v29;
    struct s_1420924c0_34 *v21;
    struct s_1400746e0_0 *v22;
    uint16_t v23, v27;
    bool v31;
    uint32_t local_7c;
    uint8_t local_78[32];

    a1->f0x1dc_64 = 0xffffffffffffffff;
    v1 = (void *)a1 + 460;
    *(uint128_u *)v1 = v_eq32x4(xmm0, xmm0);
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = (struct s_1420924c0_32 *)sub_144fe37f0(*(uint32_u *)(v2 + 156));
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        return;
    }
    v5 = *(uint32_u *)(*(uint64_u *)&g_146c4e760 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v3->f0x38_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & (v4 - 1);
        v13 = v9 + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v5) goto continue_1420925a3;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                v19 = v18 >> 4;
                v20 = v9 + v19 * 144;
                v21 = *(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(v20 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
                if (v21 == NULL) {
                    return;
                }
                v22 = (struct s_1400746e0_0 *)VCALL(v2, 21)(v2, v19, v5, v20);
                if (v22 == NULL) {
                    return;
                }
                v23 = v21->f0x18_16;
                if (v23 != 0) {
                    v24 = (void *)v21->f0x10_64;
                    v25 = 0;
                    for (;;) {
                        if ((uint8_t)sub_1400746e0(v22, *(uint32_u *)(v24 + v25), &local_7c) != 0) {
                            *(ptr_u *)&local_78[24] = v24;
                            v26 = local_7c;
                            sub_144e1ecf0(v22, local_78, v26);
                            *(uint32_u *)(*(float_u *)&local_78[4] > 0.0f ? (uint64_t)v1 : (uint64_t)a1 + 464) = v26;
                            v24 = *(ptr_u *)&local_78[24];
                        }
                        v25 = v25 + 4;
                        if ((uint32_t)v23 << 2 == v25) break;
                    }
                }
                v27 = v21->f0x28_16;
                if (v27 == 0) {
                    return;
                }
                v28 = (void *)v21->f0x20_64;
                v29 = 0;
                for (;;) {
                    if ((uint8_t)sub_1400746e0(v22, *(uint32_u *)(v28 + v29), &local_7c) != 0) {
                        v30 = local_7c;
                        sub_144e1ecf0(v22, local_78, v30);
                        v31 = !(*(float_u *)local_78 > 0.0f);
                        *(uint32_u *)((void *)a1 + ((uint64_t)(*(float_u *)&local_78[4] > 0.0f ? (uint32_t)v31 : (uint32_t)((uint64_t)v31 + 2)) << 2) + 468) = v30;
                    }
                    v29 = v29 + 4;
                    if ((uint32_t)v27 << 2 == v29) {
                        return;
                    }
                }
            continue_1420925a3:
                v32 = (v16 - 1) & v16;
                v16 = v32;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}
