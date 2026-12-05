#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143168fe0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140035fd0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1405583d0.h"
#include "unsorted/140643e70.h"
#include "unsorted/14084bd50.h"
#include "unsorted/143169230.h"

void sub_143168fe0(struct s_143168fe0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v4, v7, v8, v9, v10, v13, v15, v24, v26, v27, v30, v31, v32, v33, v34, v35;
    void *v2, *v5, *v12, *v19, *v20, *v25, *v28;
    uint128_t v6, v22, v29;
    uint64_t v11, v18, v21;
    int32_t v14;
    struct s_143168fe0_32 *v16;
    int64_t v17;
    struct s_143168fe0_33 *v23;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint8_t local_a8[32];
    uint8_t local_88[40];

    if (a1->f0x8c_32 == 0) {
        return;
    }
    v1 = a1->f0x88_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x90_64;
    v3 = 0x61e986;
    for (;;) {
        v4 = v3 & (v1 - 1);
        v5 = v2 + (uint64_t)v4 * 400;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, u128(0x606060606060606, 0x606060606060606)));
        if (v7 != 0) {
            v8 = (uint16_t)v7;
            do {
                v9 = ctz32(v8);
                if (*(uint32_u *)(v5 + 16 + (uint64_t)v9 * 24) != 2) goto continue_143169071;
                v10 = (v4 << 4) | v9;
                if (v10 == -1) {
                    return;
                }
                local_b8 = (uint64_t)a1;
                sub_140644b10(local_b0, 2);
                v11 = (uint64_t)v2 + (uint64_t)(v10 >> 4) * 400 + (uint64_t)(v9 & 0xf) * 24;
                v12 = (void *)(v11 + 28);
                v13 = *(uint32_u *)v12;
                v14 = v13 - 1;
                if (v14 < 0) {
                    v15 = v13;
                    v16 = (void *)a1 + 136;
                } else {
                    local_c0 = (uint64_t)&a1->f0x88_32;
                    v17 = (uint64_t)(uint32_t)v14 + 1;
                    v18 = ~(uint64_t)(uint32_t)v14 << 3;
                    for (;;) {
                        v19 = (void *)(*(uint64_u *)(v11 + 32) + (v17 << 3));
                        v20 = v19 - 8;
                        v21 = *(uint64_u *)v20;
                        if (v21 == 0) {
                            memmove(v20, v19, v18 + ((uint64_t)*(uint32_u *)v12 << 3));
                            *(uint32_u *)v12 = *(uint32_u *)v12 - 1;
                        } else {
                            *(uint128_t *)local_88 = *(uint128_t *)a2;
                            v22 = *(uint128_t *)a3;
                            *(ptr_u *)local_a8 = local_88;
                            *(uint128_t *)&local_88[16] = v22;
                            *(uint64_u *)&local_88[32] = v21;
                            *(ptr_u *)&local_a8[8] = (void *)sub_143169230;
                            *(ptr_u *)&local_a8[16] = (void *)sub_1405591b0;
                            *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                            sub_140242550(local_a8);
                        }
                        if (v17 > 1) {
                            v17 = v17 - 1;
                            v18 = v18 + 8;
                        } else {
                            break;
                        }
                    }
                    v15 = *(uint32_u *)v12;
                    v16 = (struct s_143168fe0_32 *)local_c0;
                }
                v23 = (struct s_143168fe0_33 *)local_b8;
                if (v15 != 0) {
                    sub_140644920(local_b0);
                    return;
                }
                v24 = v16->f0x0_32;
                if (v24 == 0) {
                    sub_140644920(local_b0);
                    return;
                }
                v25 = (void *)v23->f0x90_64;
                v26 = 0x61e986;
                for (;;) {
                    v27 = v26 & (v24 - 1);
                    v28 = v25 + (uint64_t)v27 * 400;
                    v29 = *(uint128_t *)v28;
                    v30 = movemask8x16(v_eq8x16(v29, u128(0x606060606060606, 0x606060606060606)));
                    if (v30 != 0) {
                        v31 = (uint16_t)v30;
                        do {
                            v32 = ctz32(v31);
                            if (*(uint32_u *)(v28 + 16 + (uint64_t)v32 * 24) != 2) goto continue_1431691dd;
                            v33 = v32 | (v27 << 4);
                            if (v33 == -1) {
                                sub_140644920(local_b0);
                                return;
                            }
                            sub_14084bd50(v16, v33);
                            sub_140644920(local_b0);
                            return;
                        continue_1431691dd:
                            v34 = (v31 - 1) & v31;
                            v31 = v34;
                        } while (v31 != 0);
                    }
                    if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) break;
                    v26 = v27 + 1;
                }
                sub_140644920(local_b0);
                return;
            continue_143169071:
                v35 = (v8 - 1) & v8;
                v8 = v35;
            } while (v8 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return;
}
