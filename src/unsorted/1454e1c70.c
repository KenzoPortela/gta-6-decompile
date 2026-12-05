#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454e1c70.h"
#include "unsorted/140229980.h"
#include "unsorted/140fbeab0.h"
#include "unsorted/143253de0.h"

void sub_1454e1c70(void)
{
    uint64_t r13;
    uint32_t v1, v2, v3, v4, v6, v7, v8, v12, v13, v14, v16, v17, v18, v19, v20, v21, v23, v24, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v38, v39, v40;
    void *v5, *v11, *v37;
    uint64_t v9, v10, v25, v36;
    uint8_t v15;
    uint128_t v22, v26;

    *(uint32_u *)&g_1487b2a88 = 0;
    v1 = *(uint32_u *)&g_1487a115c;
    v2 = *(uint32_u *)&g_1487a1158;
    v3 = v1 * v2;
    if (v3 == 0) {
        return;
    }
    v4 = *(uint32_u *)&g_1487ac190;
    v5 = *(ptr_u *)&g_1487a1150;
    v6 = *(uint32_u *)&g_1487b2a8c;
    if (v4 != 0) {
        v7 = 0;
        v8 = 0;
        for (;;) {
            v9 = v7 % v2;
            v10 = *(uint64_u *)(v5 + (v9 << 3)) + (uint64_t)(v7 / v1) * 56;
            v11 = (void *)(v10 + 36);
            if (*(uint32_u *)v11 == 0) {
                v12 = v8 + 1;
                *(uint32_u *)&g_1487b2a88 = v12;
                v8 = v12;
            }
            if (v8 > v6) {
                *(uint32_u *)&g_1487b2a8c = v8;
                v6 = v8;
            }
            v13 = *(uint32_u *)(v10 + 12);
            v14 = *(uint32_u *)(v10 + 8);
            if (v14 != -1) {
                v15 = 1;
            } else {
                v15 = v13 != -1;
            }
            v16 = *(uint32_u *)v11;
            if (v15 != 0) {
                r13 = (r13 & 0xffffffffffffff00) | (uint8_t)(v16 != -1);
            } else {
                r13 = 0;
            }
            if ((uint8_t)r13 == 0) goto continue_b12;
            v17 = ((v13 << 8) & 0xfff00) | (v14 << 20);
            v18 = *(uint8_t *)(v10 + 16) | v17;
            v19 = ((v17 >> 16) ^ v18) * 0x85ebca6b;
            v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
            v21 = (v20 >> 16) ^ v20;
            v22 = (uint8_t)v21 & 0x7f;
            v23 = v21 >> 7;
            for (;;) {
                v24 = v23 & (v4 - 1);
                v25 = (uint64_t)v24 * 80 + (uint64_t)g_1487ac1a0;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v27 != 0) {
                    v28 = (uint16_t)v27;
                    do {
                        v29 = ctz32(v28);
                        if (*(uint32_u *)(v25 + ((uint64_t)v29 << 2) + 16) != v18) goto continue_1454e1ebe;
                        if ((v29 | (v24 << 4)) == -1) {
                            r13 = v29;
                            v30 = v16 + 1;
                            *(uint32_u *)v11 = v30;
                            goto continue_b12;
                        }
                        v31 = 0;
                        r13 = v29;
                        *(uint32_u *)v11 = v31;
                        goto continue_b12;
                    continue_1454e1ebe:
                        v28 = (v28 - 1) & v28;
                    } while (v28 != 0);
                    r13 = v29;
                } else {
                    r13 = v27;
                }
                if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
                v23 = v24 + 1;
            }
            v32 = v16 + 1;
            *(uint32_u *)v11 = v32;
        continue_b12:
            v33 = v7 + 1;
            if (v33 == v3) {
                return;
            }
            v7 = v33;
        }
    }
    v34 = 0;
    v35 = 0;
    do {
        v36 = *(uint64_u *)(v5 + ((uint64_t)(v34 % v2) << 3)) + (uint64_t)(v34 / v1) * 56;
        v37 = (void *)(v36 + 36);
        if (*(uint32_u *)v37 == 0) {
            v38 = v35 + 1;
            *(uint32_u *)&g_1487b2a88 = v38;
            v35 = v38;
        }
        if (v35 > v6) {
            *(uint32_u *)&g_1487b2a8c = v35;
            v6 = v35;
        }
        v39 = *(uint32_u *)v37;
        if (((v39 != -1) & ((*(uint32_u *)(v36 + 12) & *(uint32_u *)(v36 + 8)) != -1)) == 1) {
            *(uint32_u *)v37 = v39 + 1;
        }
        v40 = v34 + 1;
        v34 = v40;
    } while (v3 != v34);
    return;
}
