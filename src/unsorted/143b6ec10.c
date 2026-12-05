#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b6ec10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401a3430.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/144d9a260.h"

void sub_143b6ec10(struct s_143b6ec10_0 *a1, struct s_143b6ec10_1 *a2)
{
    int32_t v1;
    struct s_143b6ec10_32 *v2;
    uint32_t v3, v5, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v22, v23, v24, v26, v31, v35, v38,
        v39;
    void *v4, *v10, *v20, *v21, *v25, *v28, *v29, *v32, *v33, *v37;
    uint128_t v7, v11;
    uint64_t v19, v27, v34, v36, v40;
    struct s_143b6ec10_33 *v30;

    v1 = a2->f0x4_32;
    if (v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)&g_149e2ff18;
    v3 = v2->f0x10_32;
    if (v3 == 0) {
        v4 = (void *)v2->f0x18_64;
        v5 = v3 << 4;
    } else {
        v4 = (void *)v2->f0x18_64;
        v6 = *(uint32_u *)a2->f0x8_64;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (v3 - 1);
            v10 = v4 + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 24) != v6) goto continue_143b6ecab;
                    v15 = v14 | (v9 << 4);
                    if (v15 == -1) {
                        v5 = v3 << 4;
                        goto L_b11;
                    }
                    v16 = v3 << 4;
                    if (v15 == v16) {
                        v5 = v15;
                        goto L_b11;
                    }
                    v5 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) goto L_b11;
                        v17 = v5 + 1;
                        if (v16 == v17) {
                            v5 = v16;
                            goto L_b11;
                        }
                        v5 = v17;
                    }
                continue_143b6ecab:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        v5 = v3 << 4;
    }
L_b11:
    v19 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
    if (v19 == (uint64_t)(v3 & 0xfffffff) * 400) {
        return;
    }
    v20 = v4 + (v19 + 16);
    v21 = v20 + 12;
    v22 = *(uint32_u *)v21;
    v23 = a1->f0x4_32 + v22;
    if (a1->f0x0_32 >= v23) {
        v24 = v22;
    } else {
        v25 = (void *)sub_144d9c140(8, (uint64_t)v23 << 3);
        v26 = a1->f0x4_32;
        if (v26 != 0) {
            memcpy(v25, a1->f0x8_64, (uint64_t)v26 << 3);
        }
        v27 = a1->f0x8_64;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
        a1->f0x8_64 = (uint64_t)v25;
        a1->f0x0_32 = v23;
        v24 = *(uint32_u *)v21;
    }
    if (v24 == 0) {
        return;
    }
    v28 = *(ptr_u *)(v20 + 16);
    v29 = v28;
    do {
        v30 = *(ptr_u *)v29;
        if (v1 != 1) {
            v31 = v30->f0x4c_32;
            v32 = (void *)v30->f0x50_64;
            v33 = (void *)a2->f0x8_64;
            v34 = 1;
            do {
                if ((uint8_t)sub_1402f4220(v31, v32, *(uint32_u *)(v33 + (v34 << 2))) == 0) goto continue_b32;
                v34 = v34 + 1;
            } while ((uint32_t)(v1 > 2 ? v1 : 2) != v34);
        }
        v35 = a1->f0x4_32;
        if (v35 != a1->f0x0_32) {
            v36 = v35;
            v37 = (void *)a1->f0x8_64;
        } else {
            v38 = (v35 < 2 ? 1 : v35 >> 1) + v35;
            v37 = (void *)sub_144d9c140(8, (uint64_t)v38 << 3);
            v39 = a1->f0x4_32;
            if (v39 != 0) {
                memcpy(v37, a1->f0x8_64, (uint64_t)v39 << 3);
            }
            v40 = a1->f0x8_64;
            if (v40 != 0) {
                sub_144d9c130(v40);
            }
            a1->f0x8_64 = (uint64_t)v37;
            a1->f0x0_32 = v38;
            v36 = a1->f0x4_32;
        }
        a1->f0x4_32 = v36 + 1;
        *(ptr_u *)(v37 + ((uint64_t)(uint32_t)v36 << 3)) = v30;
    continue_b32:
        v29 = v29 + 8;
    } while ((uint64_t)v29 != (uint64_t)v28 + ((uint64_t)v24 << 3));
    return;
}
