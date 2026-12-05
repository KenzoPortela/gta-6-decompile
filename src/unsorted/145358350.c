#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145358350.h"
#include "unsorted/1401807d0.h"
#include "unsorted/14019bbb0.h"
#include "unsorted/144dd1900.h"
#include "unsorted/145037e50.h"

uint64_t sub_145358350(struct s_145358350_0 *a1, struct s_14019bbb0_2 *a2)
{
    uint32_t v1, v2, v4, v5, v11, v12, v15, v16, v17, v18, v19, v20, v21;
    uint64_t v3, v6, v7, v8;
    void *v9, *v13;
    uint128_t v10, v14;
    uint32_t local_78;
    uint8_t local_74[12];

    if (a1->f0x7d_8 != 0) {
        return 0;
    }
    if (a1->f0x14_32 == 0) {
        return 0;
    }
    sub_14019bbb0(a1, local_74, a2);
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        v2 = v1 << 4;
        v3 = (uint64_t)(v1 & 0xfffffff) * 400;
        return (v3 & 0xffffffffffffff00) | (uint8_t)((v2 & 0xf) * 24 + (uint64_t)(v2 >> 4) * 400 != v3);
    }
    v4 = *(uint32_u *)&local_74[4];
    v5 = *(uint32_u *)&local_74[8];
    local_78 = *(uint32_u *)local_74;
    v6 = sub_144dd1900(&local_78, 4, 0);
    local_78 = v4;
    v7 = sub_144dd1900(&local_78, 4, (uint32_t)v6);
    local_78 = v5;
    v8 = sub_144dd1900(&local_78, 4, (uint32_t)v7);
    v9 = (void *)a1->f0x18_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = (uint32_t)v8 >> 7;
    for (;;) {
        v12 = v11 & (v1 - 1);
        v13 = v9 + (uint64_t)v12 * 400;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if ((uint8_t)sub_145037e50(v13 + 16 + (uint64_t)v17 * 24, local_74) == 0) goto continue_1453584d2;
                v18 = v17 | (v12 << 4);
                if (v18 == -1) {
                    v2 = v1 << 4;
                    v3 = (uint64_t)(v1 & 0xfffffff) * 400;
                    return (v3 & 0xffffffffffffff00) | (uint8_t)((v2 & 0xf) * 24 + (uint64_t)(v2 >> 4) * 400 != v3);
                }
                v19 = v1 << 4;
                if (v18 == v19) {
                    v2 = v18;
                    v3 = (uint64_t)(v1 & 0xfffffff) * 400;
                    return (v3 & 0xffffffffffffff00) | (uint8_t)((v2 & 0xf) * 24 + (uint64_t)(v2 >> 4) * 400 != v3);
                }
                v2 = v18;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf)))) {
                        v3 = (uint64_t)(v1 & 0xfffffff) * 400;
                        return (v3 & 0xffffffffffffff00) | (uint8_t)((v2 & 0xf) * 24 + (uint64_t)(v2 >> 4) * 400 != v3);
                    }
                    v20 = v2 + 1;
                    v2 = v20;
                } while (v19 != v2);
                v2 = v19;
                v3 = (uint64_t)(v1 & 0xfffffff) * 400;
                return (v3 & 0xffffffffffffff00) | (uint8_t)((v2 & 0xf) * 24 + (uint64_t)(v2 >> 4) * 400 != v3);
            continue_1453584d2:
                v21 = (v16 - 1) & v16;
                v16 = v21;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    v2 = v1 << 4;
    v3 = (uint64_t)(v1 & 0xfffffff) * 400;
    return (v3 & 0xffffffffffffff00) | (uint8_t)((v2 & 0xf) * 24 + (uint64_t)(v2 >> 4) * 400 != v3);
}
