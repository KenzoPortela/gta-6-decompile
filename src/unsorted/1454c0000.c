#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454c0000.h"
#include "unsorted/140040120.h"
#include "unsorted/140d9c530.h"
#include "unsorted/145406bf0.h"
#include "unsorted/145715860.h"

void sub_1454c0000(struct s_1454c0000_0 *a1)
{
    uint16_t v1, v2;
    void *v3, *v4, *v5, *v6, *v9, *v13, *v35;
    uint32_t v7, v8, v10, v12, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33;
    uint8_t v11;
    uint128_t v14;
    uint64_t v23, v34;
    uint32_t local_44;

    v1 = a1->f0x8_16;
    if (*(uint32_u *)&g_14ab83cb8 * 1392 / 100 >= v1) {
        v2 = v1;
    } else {
        sub_140d9c530(v1);
        v2 = a1->f0x8_16;
    }
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x0_64;
    v4 = v3;
    do {
        v5 = *(ptr_u *)v4;
        v6 = (void *)VCALL(v5, 2)(v5);
        VCALL(v6, 1)(v6, &local_44);
        v7 = *(uint32_u *)&g_14ab83cb8;
        if (v7 == 0) {
            __trap("bp");
        }
        v8 = local_44;
        v9 = *(ptr_u *)&g_14ab83cc0;
        v10 = v7 - 1;
        v11 = (uint8_t)v8 & 0x7f;
        v12 = (v8 >> 7) & v10;
        for (;;) {
            v13 = v9 + (uint64_t)v12 * 272;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v13 + 16 + (v17 << 4)) != v8) goto continue_1454c00dd;
                    v18 = v7 << 4;
                    v19 = v17 | (v12 << 4);
                    if (v19 == v18) {
                        v20 = v18;
                    } else {
                        v21 = v19;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) {
                                v20 = v21;
                                goto L_b19;
                            }
                            v22 = v21 + 1;
                            v21 = v22;
                        } while (v18 != v21);
                        v20 = v18;
                    }
                L_b19:
                    v23 = v20 >> 4;
                    v24 = v20 & 0xf;
                    goto break_b20;
                continue_1454c00dd:
                    v25 = (v16 - 1) & v16;
                    v16 = v25;
                } while (v16 != 0);
            }
            v26 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
            if (v26 == 0) goto continue_1454c026c;
            if (*(uint32_u *)&g_14ab83cbc == v7 * 1392 / 100) {
                __trap("bp");
            }
            v27 = ctz32(v26);
            *(uint8_t *)(v13 + v27) = v11;
            *(uint32_u *)&g_14ab83cbc = *(uint32_u *)&g_14ab83cbc + 1;
            v28 = (v12 << 4) | v27;
            v9 = *(ptr_u *)&g_14ab83cc0;
            v29 = *(uint32_u *)&g_14ab83cb8 << 4;
            if (v28 == v29) {
                v30 = v28;
            } else {
                v30 = v28;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) break;
                    v31 = v30 + 1;
                    if (v29 == v31) {
                        v30 = v29;
                        break;
                    }
                    v30 = v31;
                }
            }
            v32 = v30 & 0xf;
            v23 = v30 >> 4;
            *(uint32_u *)(v9 + v23 * 272 + (v32 << 4) + 16) = local_44;
            v24 = v32;
            break;
        continue_1454c026c:
            v12 = (v12 + 1) & v10;
        }
    break_b20:
        *(ptr_u *)(v9 + v23 * 272 + (v24 << 4) + 24) = v6;
        v33 = *(uint32_u *)&g_14ab83ccc;
        if (v33 != *(uint32_u *)&g_14ab83cc8) {
            v34 = v33;
            goto continue_b22;
        }
        sub_145715860((v33 < 2 ? 1 : v33 >> 1) + v33);
        v34 = *(uint32_u *)&g_14ab83ccc;
    continue_b22:
        v35 = *(ptr_u *)&g_14ab83cd0;
        v4 = v4 + 8;
        *(uint32_u *)&g_14ab83ccc = v34 + 1;
        *(ptr_u *)(v35 + ((uint64_t)(uint32_t)v34 << 3)) = v6;
    } while ((uint64_t)v4 != (uint64_t)v3 + ((uint64_t)v2 << 3));
    return;
}
