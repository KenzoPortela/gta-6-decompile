#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c1e150.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1413c6ad0.h"
#include "unsorted/141e19cc0.h"
#include "unsorted/1435ddc40.h"
#include "unsorted/144f61e80.h"
#include "unsorted/1456f8730.h"
#include "unsorted/145c12070.h"

int32_t sub_143c1e150(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v19, v20, v21;
    uint64_t v2, v22;
    void *v8, *v12, *v23, *v24;
    uint128_t v9, v13;
    struct s_143c1e150_32 *v18;
    uint32_t local_44;
    uint8_t local_40[16];

    v1 = a3 != 0 ? a3 : 0xe7a8cdf1;
    v2 = sub_1413c6ad0(a1, a2, v1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    sub_144f61e80(local_40);
    v3 = *(uint32_u *)local_40;
    v4 = *(uint32_u *)&g_1492ac980;
    local_44 = v3;
    if (v4 != 0) {
        v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = *(ptr_u *)&g_1492ac988;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = v7 >> 7;
        for (;;) {
            v11 = v10 & (v4 - 1);
            v12 = v8 + (uint64_t)v11 * 400;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                for (;;) {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v12 + 16 + (uint64_t)v16 * 24) == v3) {
                        v17 = (v11 << 4) | v16;
                        if (v17 == -1) goto break_b12;
                        v18 = (struct s_143c1e150_32 *)((v17 != -1 ? (uint64_t)v8 + (uint64_t)(v17 >> 4) * 400 + (uint64_t)(v16 & 0xf) * 24 + 16 : 0) + 8);
                        goto L_b13;
                    }
                    v19 = (v15 - 1) & v15;
                    if (v19 == 0) break;
                    v15 = v19;
                }
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_b12:
    sub_145c12070(local_40, &local_44);
    v20 = *(uint32_u *)&local_40[12];
    v18 = (struct s_143c1e150_32 *)((uint64_t)(v20 >> 4) * 400 + *(uint64_u *)local_40 + (uint64_t)(v20 & 0xf) * 24 + 24);
L_b13:
    v21 = v18->f0x4_32;
    if (v21 == v18->f0x0_32) {
        sub_1456f8730(v18, (v21 > 1 ? v21 >> 1 : 1) + v21);
        v22 = v18->f0x4_32;
    } else {
        v22 = v21;
    }
    v23 = (void *)v18->f0x8_64;
    v18->f0x4_32 = v22 + 1;
    v24 = v23 + (uint64_t)(uint32_t)v22 * 12;
    *(uint32_u *)v24 = a1;
    *(uint32_u *)(v24 + 4) = a2;
    *(uint32_u *)(v24 + 8) = v1;
    return (uint64_t)(uint32_t)v2;
}
