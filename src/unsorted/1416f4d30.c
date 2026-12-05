#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416f4d30.h"
#include "unsorted/140001000.h"
#include "unsorted/140057970.h"
#include "unsorted/140080df0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1406e55d0.h"
#include "unsorted/1408e7310.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144efb270.h"
#include "unsorted/144efb2c0.h"

int32_t sub_1416f4d30(struct s_1416f4d30_0 *a1, uint8_t a2)
{
    struct s_1416f4d30_32 *v1;
    struct s_1416f4d30_33 *v2;
    uint32_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1416f4d30_32 *)sub_144efb270(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (a2 != 0) {
        v2 = (struct s_1416f4d30_33 *)sub_144efb2c0(v1->f0x158_32);
        if (v2 != NULL) {
            return v2->f0x184_32;
        }
    }
    v2 = (struct s_1416f4d30_33 *)sub_1416f4da0(v1, a2);
    if (v2 != NULL) {
        v3 = v2->f0x184_32;
    } else {
        v3 = 0;
    }
    return v3;
}

void *sub_1416f4da0(struct s_1416f4da0_0 *a1, uint8_t a2)
{
    void *v1, *v7, *v14, *v26;
    int32_t v2;
    uint16_t v3;
    uint32_t v4, v10, v15, v27;
    uint128_t v5, v18, v19, v20;
    struct s_1416f4da0_32 *v6, *v12;
    uint64_t v8, v11, v13, v23, v25;
    float v9, v21;
    struct s_1416f4da0_33 *v16;
    struct s_1416f4da0_35 *v17;
    struct s_1416f4da0_34 *v22, *v24;
    uint8_t local_91;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    local_78 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_78, &local_88);
    v2 = a1->f0x138_32;
    v3 = *(uint16_u *)&g_14ab76988;
    if (v2 == 0) {
        v4 = 0;
    } else {
        if (v3 == 0) {
            return NULL;
        }
        v5 = local_88;
        v6 = *(ptr_u *)&g_14ab76980;
        local_91 = a2;
        v7 = (void *)a1 + 56;
        v4 = 0;
        v8 = (uint64_t)a1 + ((int64_t)v2 << 2) + 56;
        v9 = 3.4028235e38f;
        for (;;) {
            v10 = *(uint32_u *)v7;
            v11 = v3;
            v12 = v6;
            do {
                v13 = v11 >> 1;
                v14 = (void *)v12 + (v13 << 4);
                v15 = *(uint32_u *)v14;
                v11 = v15 >= v10 ? v13 : ~v13 + v11;
                v12 = (struct s_1416f4da0_32 *)(v15 < v10 ? (uint64_t)v14 + 16 : (uint64_t)v12);
            } while ((int64_t)v11 > 0);
            if ((uint64_t)v12 != ((uint32_t)v3 << 4) + (uint64_t)v6 && v12->f0x0_32 == v10) {
                v16 = (struct s_1416f4da0_33 *)v12->f0x8_64;
                local_90 = v8;
                if (v16 == NULL) {
                    v8 = local_90;
                } else if (sub_1406e5ea0(v16->f0xf0_64, v16->f0xf8_16, v1, 0) != 0) {
                    if (local_91 != 0) {
                        if ((uint8_t)sub_140083270(v16->f0x18c_32) == 0) {
                            v17 = (struct s_1416f4da0_35 *)sub_1408e7d50(v16->f0x184_32);
                            if (v17 == NULL) {
                                v8 = local_90;
                                goto L_b7;
                            }
                            if ((int32_t)v17->f0x204_32 <= 0) {
                                v8 = local_90;
                                goto L_b7;
                            }
                        }
                    }
                    if (v4 != 0) {
                        v8 = local_90;
                        v18 = v_fsub32x4(*(uint128_t *)((void *)v16 + 416), v5);
                        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                        v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
                        if (v9 > v21) {
                            v4 = v10;
                            v9 = v21;
                        }
                    } else {
                        v4 = v10;
                        v8 = local_90;
                    }
                } else {
                    v8 = local_90;
                }
            }
        L_b7:
            v7 = v7 + 4;
            if ((uint64_t)v7 == v8) break;
        }
    }
    if (v3 == 0) {
        return NULL;
    }
    v22 = *(ptr_u *)&g_14ab76980;
    v23 = v3;
    v24 = v22;
    do {
        v25 = v23 >> 1;
        v26 = (void *)v24 + (v25 << 4);
        v27 = *(uint32_u *)v26;
        v23 = v27 >= v4 ? v25 : ~v25 + v23;
        v24 = (struct s_1416f4da0_34 *)(v27 < v4 ? (uint64_t)v26 + 16 : (uint64_t)v24);
    } while ((int64_t)v23 > 0);
    if ((uint64_t)v24 != (uint64_t)v22 + ((uint32_t)v3 << 4) && v24->f0x0_32 == v4) {
        return (void *)v24->f0x8_64;
    }
    return NULL;
}
