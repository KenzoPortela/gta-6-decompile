#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142aff130.h"
#include "unsorted/14031a940.h"
#include "unsorted/1415294b0.h"
#include "unsorted/141529660.h"
#include "unsorted/142ab3d70.h"
#include "unsorted/142abf290.h"
#include "unsorted/1444898b0.h"
#include "unsorted/1444b3e00.h"

int8_t sub_142aff130(uint32_t a1, struct s_142aff130_1 *a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v26;
    void *v2, *v6;
    uint128_t v3, v7, v16, v17;
    struct s_142aff130_32 *v12;
    uint64_t v13, v18, v20, v21, v22, v23;
    struct s_142aff130_33 *v14;
    uint16_t v15, v25;
    v256_t v19;
    struct s_142aff130_34 *v24;
    uint8_t local_88[64];
    uint8_t local_48[40];

    v1 = *(uint32_u *)&g_149e24cc8;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149e24cd0;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 208;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + (uint64_t)v10 * 12) != a1) goto continue_142aff19f;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                v12 = (struct s_142aff130_32 *)sub_141529660();
                v13 = (v11 != -1 ? (uint64_t)v2 + (uint64_t)(v11 >> 4) * 208 + (uint64_t)(v10 & 0xf) * 12 + 16 : 0) + 4;
                if ((uint8_t)sub_1444b5780(*(uint64_u *)v13) == 0) {
                    return 0;
                }
                v14 = (struct s_142aff130_33 *)sub_1415294b0(v12, 0xef1bfda171b93e6a);
                if (v14 == NULL) {
                    return 0;
                }
                sub_1444b5900(local_48, v12->f0xb030_64, *(uint64_u *)v13);
                *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
                v15 = v14->f0x8_16;
                if (v15 == 0xffff || (uint16_t)(v14->f0xa_16 - 1) > 0xfffd) {
                    v16 = 0;
                    v17 = 0;
                } else {
                    v18 = (uint64_t)local_88 + ((uint64_t)((uint32_t)v15 >> 6) << 3) + 32;
                    *(uint64_u *)v18 = *(uint64_u *)v18 | ((uint64_t)1 << ((uint8_t)v15 & 0x3f));
                    v19 = *(v256_u *)&local_88[32];
                    v16 = trunc128_256(v19);
                    v17 = extract128_256(v19, 128);
                }
                if (ne1_256(concat256_128(v17, v16), v256(0, 0, 0, 0))) {
                    v20 = 0;
                    do {
                        v21 = (uint64_t)local_88 + (v20 << 3);
                        v22 = *(uint64_u *)(v21 + 32);
                        v23 = *(uint64_u *)(v21 + 64) & v22;
                        if (v20 > 2) break;
                        v20 = v20 + 1;
                    } while (v22 == v23);
                    if (v22 != v23) {
                        return 0;
                    }
                }
                v24 = (struct s_142aff130_34 *)sub_14448ae30(*(uint64_u *)v13, v14->f0x8_32);
                if (v24 == NULL) {
                    return 0;
                }
                a2->f0x0_32 = v24->f0x0_32;
                a2->f0x4_16 = v24->f0x4_16;
                v25 = v24->f0x6_16;
                a2->f0x6_16 = v25;
                return 1;
            continue_142aff19f:
                v26 = (v9 - 1) & v9;
                v9 = v26;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return 0;
}
