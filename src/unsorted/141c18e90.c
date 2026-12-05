#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c18e90.h"
#include "unsorted/1406b9d40.h"
#include "unsorted/140ba1e50.h"
#include "unsorted/1417874e0.h"
#include "unsorted/142f04300.h"
#include "unsorted/144f97130.h"

uint64_t sub_141c18e90(uint32_t a1)
{
    struct s_141c18e90_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v11, v12, v13, v16, v18, v19, v22, v23, v24, v25, v26, v27, v29, v30,
        v31, v32, v34, v35, v36, v38;
    void *v3, *v8, *v17, *v20, *v33, *v37;
    uint128_t v5, v9, v21;
    struct s_142f057b0_0 *v14;
    uint8_t v15;
    uint64_t v28;

    v1 = (struct s_141c18e90_32 *)sub_1417874e0();
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    if ((uint8_t)sub_140ba2070() != 0) {
        v2 = *(uint32_u *)&g_147efe930;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_147efe938;
            v4 = v2 - 1;
            v5 = (uint8_t)a1 & 0x7f;
            v6 = a1 >> 7;
            for (;;) {
                v7 = v6 & v4;
                v8 = v3 + (uint64_t)v7 * 272;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = (uint16_t)v10;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(v8 + 16 + (v12 << 4)) == a1) {
                            if ((v12 | (v7 << 4)) == -1) goto break_b13;
                            return v4;
                        }
                        v13 = (v11 - 1) & v11;
                        v11 = v13;
                    } while (v11 != 0);
                }
                if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
                v6 = v7 + 1;
            }
        }
    break_b13:
        v1 = (struct s_141c18e90_32 *)sub_142f05450(a1);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        if (*(uint32_u *)&g_147efe934 >= *(uint32_u *)&g_147eff154) {
            __trap("bp");
        }
        v14 = (struct s_142f057b0_0 *)sub_144f97130(32);
        if (v14 != NULL) {
            sub_142f057b0(v14, a1, v1->f0x18_32, (void *)v1 + 8, v1->f0x0_8);
        }
        v15 = (uint8_t)a1 & 0x7f;
        v16 = *(uint32_u *)&g_147efe930;
        if (v16 == 0) {
            __trap("bp");
        }
        v17 = *(ptr_u *)&g_147efe938;
        v18 = v16 - 1;
        v19 = (a1 >> 7) & v18;
        for (;;) {
            v20 = v17 + (uint64_t)v19 * 272;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v22 != 0) {
                v23 = (uint16_t)v22;
                do {
                    v24 = ctz32(v23);
                    if (*(uint32_u *)(v20 + 16 + (v24 << 4)) != a1) goto continue_141c19036;
                    v25 = v19 << 4;
                    v26 = v16 << 4;
                    v27 = v24 | v25;
                    if (v27 == v26) {
                        return v25;
                    }
                    v28 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)((uint32_t)v28 >> 4) * 272 + ((uint32_t)v28 & 0xf)))) {
                            return 0;
                        }
                        if (v26 - 1 != (uint32_t)v28) {
                            v28 = (uint32_t)(v28 + 1);
                        } else {
                            break;
                        }
                    }
                    return 0;
                continue_141c19036:
                    v29 = (v23 - 1) & v23;
                    v23 = v29;
                } while (v23 != 0);
            }
            v30 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            if (v30 == 0) goto continue_141c1904b;
            if (*(uint32_u *)&g_147efe934 == v16 * 1392 / 100) break;
            v31 = ctz32(v30);
            *(uint8_t *)(v20 + v31) = v15;
            *(uint32_u *)&g_147efe934 = *(uint32_u *)&g_147efe934 + 1;
            v32 = (v19 << 4) | v31;
            v33 = *(ptr_u *)&g_147efe938;
            v34 = *(uint32_u *)&g_147efe930 << 4;
            if (v32 == v34) {
                v35 = v32;
            } else {
                v35 = v32;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v33 + (uint64_t)(v35 >> 4) * 272 + (v35 & 0xf)))) break;
                    v36 = v35 + 1;
                    if (v34 == v36) {
                        v35 = v34;
                        break;
                    }
                    v35 = v36;
                }
            }
            v1 = (struct s_141c18e90_32 *)(uint64_t)((v35 & 0xf) << 4);
            v37 = (void *)v1 + ((uint64_t)v33 + (uint64_t)(v35 >> 4) * 272);
            *(uint32_u *)(v37 + 16) = a1;
            *(ptr_u *)(v37 + 24) = v14;
            return (uint64_t)v1;
        continue_141c1904b:
            v19 = (v19 + 1) & v18;
        }
        __trap("bp");
    }
    v38 = *(uint32_u *)&g_147efeab4;
    if (v38 >= *(uint32_u *)&g_147efeab0 - 1) {
        v1 = (struct s_141c18e90_32 *)(uint64_t)v38;
    } else {
        *(uint32_u *)&g_147efeab4 = v38 + 1;
        *(uint32_u *)(g_147efeab8 + ((uint64_t)v38 << 2)) = a1;
        v1 = (struct s_141c18e90_32 *)(uint64_t)v38;
    }
    return (uint64_t)v1;
}
