#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431694f0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140035fd0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140643e70.h"
#include "unsorted/14084bd50.h"
#include "unsorted/141b7b630.h"
#include "unsorted/143169730.h"

void sub_1431694f0(struct s_1431694f0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1, v3, v4, v7, v8, v9, v10, v13, v15, v23, v25, v26, v29, v30, v31, v32, v33, v34;
    void *v2, *v5, *v12, *v19, *v20, *v24, *v27;
    uint128_t v6, v28;
    uint64_t v11, v18, v21;
    int32_t v14;
    struct s_1431694f0_32 *v16;
    int64_t v17;
    struct s_1431694f0_33 *v22;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint8_t local_90[24];
    uint8_t local_78[32];

    if (a1->f0x8c_32 == 0) {
        return;
    }
    v1 = a1->f0x88_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x90_64;
    v3 = 0x10be168;
    for (;;) {
        v4 = v3 & (v1 - 1);
        v5 = v2 + (uint64_t)v4 * 400;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, u128(0x2727272727272727, 0x2727272727272727)));
        if (v7 != 0) {
            v8 = (uint16_t)v7;
            do {
                v9 = ctz32(v8);
                if (*(uint32_u *)(v5 + 16 + (uint64_t)v9 * 24) != 3) goto continue_14316957e;
                v10 = (v4 << 4) | v9;
                if (v10 == -1) {
                    return;
                }
                local_a0 = (uint64_t)a1;
                sub_140644b10(local_98, 2);
                v11 = (uint64_t)v2 + (uint64_t)(v10 >> 4) * 400 + (uint64_t)(v9 & 0xf) * 24;
                v12 = (void *)(v11 + 28);
                v13 = *(uint32_u *)v12;
                v14 = v13 - 1;
                if (v14 < 0) {
                    v15 = v13;
                    v16 = (void *)a1 + 136;
                } else {
                    local_a8 = (uint64_t)&a1->f0x88_32;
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
                            *(uint64_u *)local_90 = a2;
                            *(uint8_t *)&local_90[8] = a3;
                            *(uint64_u *)&local_90[16] = v21;
                            *(ptr_u *)local_78 = local_90;
                            *(ptr_u *)&local_78[8] = (void *)sub_143169730;
                            *(ptr_u *)&local_78[16] = (void *)sub_141b7b630;
                            *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                            sub_140242550(local_78);
                        }
                        if (v17 > 1) {
                            v17 = v17 - 1;
                            v18 = v18 + 8;
                        } else {
                            break;
                        }
                    }
                    v15 = *(uint32_u *)v12;
                    v16 = (struct s_1431694f0_32 *)local_a8;
                }
                v22 = (struct s_1431694f0_33 *)local_a0;
                if (v15 != 0) {
                    sub_140644920(local_98);
                    return;
                }
                v23 = v16->f0x0_32;
                if (v23 == 0) {
                    sub_140644920(local_98);
                    return;
                }
                v24 = (void *)v22->f0x90_64;
                v25 = 0x10be168;
                for (;;) {
                    v26 = v25 & (v23 - 1);
                    v27 = v24 + (uint64_t)v26 * 400;
                    v28 = *(uint128_t *)v27;
                    v29 = movemask8x16(v_eq8x16(v28, u128(0x2727272727272727, 0x2727272727272727)));
                    if (v29 != 0) {
                        v30 = (uint16_t)v29;
                        do {
                            v31 = ctz32(v30);
                            if (*(uint32_u *)(v27 + 16 + (uint64_t)v31 * 24) != 3) goto continue_1431696da;
                            v32 = v31 | (v26 << 4);
                            if (v32 == -1) {
                                sub_140644920(local_98);
                                return;
                            }
                            sub_14084bd50(v16, v32);
                            sub_140644920(local_98);
                            return;
                        continue_1431696da:
                            v33 = (v30 - 1) & v30;
                            v30 = v33;
                        } while (v30 != 0);
                    }
                    if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
                    v25 = v26 + 1;
                }
                sub_140644920(local_98);
                return;
            continue_14316957e:
                v34 = (v8 - 1) & v8;
                v8 = v34;
            } while (v8 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return;
}
