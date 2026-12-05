#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fd0870.h"
#include "unsorted/14003a170.h"
#include "unsorted/1421bac40.h"
#include "unsorted/1421f8400.h"
#include "unsorted/144e9e0a0.h"

int32_t sub_144fd0870(void *a1, struct s_144fd0870_1 *a2, uint64_t a3)
{
    struct s_144fd0870_1 *rdi;
    uint32_t v1, v5, v7, v8, v11, v12, v13, v15, v16, v19;
    uint64_t v2, v4, v14, v17;
    void *v3, *v9, *v18, *v20;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_147129070;
    if (v1 != 0) {
        v2 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
        v3 = *(ptr_u *)&g_147129078;
        v4 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
        v5 = (v4 >> 33) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = v3 + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                rdi = (struct s_144fd0870_1 *)(uint64_t)(uint16_t)v11;
                for (;;) {
                    v12 = ctz32((uint32_t)(uint64_t)rdi);
                    if (*(uint64_u *)(v9 + 16 + (uint64_t)v12 * 24) != a3) goto continue_144fd095b;
                    v13 = (v8 << 4) | v12;
                    if (v13 == -1) goto break_b12;
                    v14 = (uint64_t)v3 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                    if (a2->f0x7a_8 != (uint8_t)(*(uint32_u *)(v14 + 24) >> 29)) goto L_b13;
                    *(uint16_u *)(v14 + 36) = 0;
                    return 0;
                continue_144fd095b:
                    v15 = ((uint32_t)(uint64_t)rdi - 1) & (uint32_t)(uint64_t)rdi;
                    if (v15 != 0) {
                        rdi = (struct s_144fd0870_1 *)(uint64_t)v15;
                    } else {
                        rdi = (struct s_144fd0870_1 *)(uint64_t)v15;
                        break;
                    }
                }
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b12:
    if (a2->f0x7a_8 == 0) {
        return 0;
    }
L_b13:
    v16 = a2->f0x4_32;
    if (v16 == a2->f0x0_32) {
        sub_1421fb700(a2, (v16 > 1 ? v16 >> 1 : 1) + v16);
        v17 = a2->f0x4_32;
        rdi = a2;
    } else {
        v17 = v16;
    }
    v18 = (void *)a2->f0x8_64;
    v19 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
    a2->f0x4_32 = v17 + 1;
    if (v18 == NULL) {
        return v19;
    }
    v20 = v18 + ((uint64_t)(uint32_t)v17 << 2);
    *(uint32_u *)v20 = 0x80000000;
    sub_144e9e0a0(v20, a1);
    return v19;
}
