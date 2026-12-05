#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14213a250.h"
#include "unsorted/1407dddc0.h"
#include "unsorted/144e53080.h"

int8_t sub_14213a250(void *a1, void *a2)
{
    uint128_t v1, v2, v26, v30;
    uint32_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v21, v22, v23, v24,
        v25, v27, v28, v31, v32, v33, v34, v35, v36, v37;
    uint64_t v5, v14, v29;
    uint16_t v20;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    local_78 = v_fsub32x4(v2, v1);
    sub_144e532a0(&local_8c, &local_78);
    v3 = local_8c;
    local_88 = v_fadd32x4(v2, v1);
    v4 = v3 / 0x451900;
    ((void (*)(FD_ANYARGS))sub_144e532a0)(&local_90, &local_88,   &v5);
    v6 = local_90;
    v7 = v6 / 0x451900;
    if (v4 > v7) {
        return 1;
    }
    v8 = *(uint32_u *)&g_14a150580;
    v9 = v3 % 0x451900;
    local_98 = v8;
    v10 = v9 / 2128;
    v11 = v10 * 0xf7b0 + v9;
    v12 = v6 % 0x451900;
    v13 = v12 / 2128;
    v14 = v4;
    v15 = v8;
    v16 = v8 - 1;
    for (;;) {
        if ((uint16_t)v10 > (uint16_t)v13) goto continue_b17;
        v17 = (uint32_t)v14 * 0x451900;
        local_a0 = v17;
        v18 = v10;
        v19 = v17;
        do {
            v20 = v13 * 0xf7b0 + v12;
            if ((uint16_t)v11 > v20) goto continue_b16;
            if (v15 == 0) {
                return 0;
            }
            local_9c = v18;
            v21 = v11;
            do {
                v22 = (uint16_t)v21 + ((uint32_t)(uint16_t)v18 * 2128 + v19);
                v23 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
                v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
                v25 = (v24 >> 16) ^ v24;
                v26 = (uint8_t)v25 & 0x7f;
                v27 = v25 >> 7;
                for (;;) {
                    v28 = v27 & v16;
                    v29 = (uint64_t)v28 * 80 + (uint64_t)g_14a150590;
                    v30 = *(uint128_t *)v29;
                    v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v31 != 0) {
                        v32 = (uint16_t)v31;
                        for (;;) {
                            v33 = ctz32(v32);
                            v34 = *(uint32_u *)(v29 + ((uint64_t)v33 << 2) + 16);
                            if (v34 != -1 && v34 == v22) {
                                if ((v33 | (v28 << 4)) != -1) goto break_14213a403;
                                return 0;
                            }
                            v35 = (v32 - 1) & v32;
                            if (v35 == 0) break;
                            v32 = v35;
                        }
                    }
                    if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
                        return 0;
                    }
                    v27 = v28 + 1;
                    v16 = v16;
                }
            break_14213a403:
                v36 = v21 + 1;
                v16 = v16;
                v21 = v36;
            } while ((uint16_t)v21 <= v20);
            v18 = local_9c;
            v15 = local_98;
            v19 = local_a0;
        continue_b16:
            v37 = v18 + 1;
            v18 = v37;
        } while ((uint16_t)v18 <= (uint16_t)v13);
    continue_b17:
        v5 = (uint32_t)(v14 + 1);
        if ((uint32_t)v14 != v7) {
            v14 = v5;
        } else {
            break;
        }
    }
    return 1;
}
