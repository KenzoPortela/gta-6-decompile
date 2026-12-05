#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142affb40.h"
#include "unsorted/140004b40.h"
#include "unsorted/1405f2df0.h"
#include "unsorted/141224220.h"
#include "unsorted/142ab3d70.h"
#include "unsorted/142abf290.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144db7780.h"

int32_t sub_142affb40(uint32_t a1)
{
    uint32_t v1, v3, v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v18, v19, v21, v22, v23, v25, v26,
        v31, v32, v35, v40, v41, v43;
    void *v2, *v8, *v29, *v38;
    uint128_t v5, v9, v30, v39;
    uint64_t v17, v20, v24, v27, v28, v33, v34, v36, v37, v42;

    sub_140004b40(&g_147bd6148);
    v1 = *(uint32_u *)&g_14a922ed0;
    v2 = *(ptr_u *)&g_14a922ed8;
    if (v1 == 0) {
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v5 = (uint8_t)a1 & 0x7f;
        v6 = a1 >> 7;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = v2 + (uint64_t)v7 * 144;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + ((uint64_t)v12 << 3) + 16) != a1) goto continue_142affbb7;
                    v13 = v12 | (v7 << 4);
                    if (v13 == -1) {
                        v3 = v1 << 4;
                        v4 = v3;
                        goto L_b13;
                    }
                    v14 = v1 << 4;
                    if (v13 == v14) {
                        v4 = v13;
                        v3 = v13;
                        goto L_b13;
                    }
                    v4 = v13;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) {
                            v3 = v14;
                            goto L_b13;
                        }
                        v15 = v4 + 1;
                        if (v14 == v15) {
                            v3 = v14;
                            v4 = v3;
                            goto L_b13;
                        }
                        v4 = v15;
                    }
                continue_142affbb7:
                    v16 = (v11 - 1) & v11;
                    v11 = v16;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b13:
    v17 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v17 == (uint64_t)(v1 << 4) * 9) {
        v18 = 0;
        sub_144d9dab0(&g_147bd6148);
        return v18;
    }
    v18 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    v19 = *(uint32_u *)(v2 + (v17 + 16) + 4);
    if (v19 == -1) {
        sub_144d9dab0(&g_147bd6148);
        return v18;
    }
    v20 = sub_1405f2ef0();
    if ((uint8_t)sub_144db7780(v19, (uint32_t)v20) == 0) {
        sub_144d9dab0(&g_147bd6148);
        return v18;
    }
    if (v4 == v3) {
        v21 = v3 >> 4;
        v22 = v21;
        v23 = v3 & 0xf;
        v24 = v1;
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) goto continue_142affc72;
            v25 = v4;
            v21 = v25 >> 4;
            v22 = v21;
            v23 = v25 & 0xf;
            v24 = v1;
            goto L_b27;
        continue_142affc72:
            v26 = v4 + 1;
            v4 = v26;
        } while (v3 != v4);
        v21 = v3 >> 4;
        v22 = v21;
        v23 = v3 & 0xf;
        v24 = v1;
    }
    for (;;) {
    L_b27:
        v27 = v21;
        v28 = v27 * 144;
        v29 = v2 + v28;
        v30 = *(uint128_t *)v29;
        v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
        v32 = v31 == 0 ? 16 : ctz32(v31);
        if (v21 != v22) {
            if (v32 == 0) break;
            v33 = 0;
            for (;;) {
                v34 = (uint64_t)v29 + (v33 << 3) + 16;
                v35 = (*(uint32_u *)v34 >> 7) & (uint32_t)(v24 + 0x1ffffff);
                if (v22 - v35 + (v22 < v35 ? (uint32_t)v24 : 0) <= (v21 < v35 ? (uint32_t)v24 : 0) + (v21 - v35)) break;
                v33 = v33 + 1;
                if (v32 == v33) {
                    v36 = v32;
                    goto L_b38;
                }
            }
            v37 = v23;
            v38 = v2 + (uint64_t)v22 * 144;
            *(uint8_t *)(v38 + v37) = *(uint8_t *)(v29 + v33);
            *(uint64_u *)(v38 + (v37 << 3) + 16) = *(uint64_u *)v34;
            v2 = *(ptr_u *)&g_14a922ed8;
            v29 = v2 + v28;
            v39 = *(uint128_t *)v29;
            v40 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
            v36 = v40 == 0 ? 16 : ctz32(v40);
        } else {
            v36 = v32;
            v33 = v23;
        }
        v41 = v36 - 1;
        if (v41 != (uint32_t)v33) {
            v42 = (uint32_t)v33;
            *(uint8_t *)(v29 + v42) = *(uint8_t *)(v29 + v41);
            *(uint64_u *)(v29 + (v42 << 3) + 16) = *(uint64_u *)(v29 + ((uint64_t)v41 << 3) + 16);
            v2 = *(ptr_u *)&g_14a922ed8;
            v22 = v27;
            v23 = v41;
        } else {
            v22 = v27;
            v23 = v33;
        }
    L_b38:
        if ((uint32_t)v36 != 16) break;
        v43 = *(uint32_u *)&g_14a922ed0;
        v21 = (v21 + 1) & (v43 - 1);
        v24 = v43;
    }
    *(uint8_t *)(v2 + (uint64_t)v22 * 144 + v23) = 128;
    *(uint32_u *)&g_14a922ed4 = *(uint32_u *)&g_14a922ed4 - 1;
    v18 = 0;
    sub_144d9dab0(&g_147bd6148);
    return v18;
}
