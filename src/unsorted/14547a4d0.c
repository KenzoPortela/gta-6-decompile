#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14547a4d0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140643e70.h"
#include "unsorted/140b44990.h"
#include "unsorted/140b449b0.h"
#include "unsorted/14314a6d0.h"
#include "unsorted/144d9dab0.h"

void sub_14547a4d0(struct s_14547a4d0_0 *a1)
{
    struct s_140004b40_0 *v1;
    uint32_t v2, v4, v5, v6, v10, v12, v15, v16, v19, v20, v21, v22, v26, v29, v30, v31, v32, v33;
    void *v3, *v11, *v13, *v17, *v24, *v27;
    uint64_t v7, v8, v9, v28;
    uint128_t v14, v18;
    bool v23;
    int32_t v25;
    uint32_t local_6c;
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[24];

    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    sub_140644b10(local_60, 2);
    sub_140b44990(local_58);
    v2 = a1->f0x28_32;
    v3 = (void *)a1->f0x30_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 528 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 528;
    v8 = (uint64_t)(v5 >> 4) * 528 + ((v5 & 0xf) << 5);
    if (v8 != v7) {
        local_68 = (uint64_t)v1;
        v9 = v8 + 16;
        for (;;) {
            v10 = a1->f0x38_32;
            if (v10 != 0) {
                v11 = v3 + v9;
                v12 = *(uint32_u *)v11;
                v13 = (void *)a1->f0x40_64;
                v14 = (uint8_t)v12 & 0x7f;
                v15 = v12 >> 7;
                for (;;) {
                    v16 = v15 & (v10 - 1);
                    v17 = v13 + (uint64_t)v16 * 208;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v19 != 0) {
                        v20 = (uint16_t)v19;
                        do {
                            v21 = ctz32(v20);
                            if (*(uint32_u *)(v17 + 16 + (uint64_t)v21 * 12) != v12) goto continue_14547a5e5;
                            v22 = (v16 << 4) | v21;
                            v23 = v22 == -1;
                            if (v23) goto break_b15;
                            v24 = v11 + 12;
                            v25 = *(uint32_u *)v24;
                            if (v25 < 1) goto break_b15;
                            local_6c = v25 - 1;
                            v26 = 1;
                            for (;;) {
                                if (v26 != 0) {
                                    v27 = v11 + 16;
                                    v28 = *(uint64_u *)(v11 + 24) + (uint64_t)*(uint32_u *)v27 * 24;
                                    *(uint64_u *)&local_58[16] = *(uint64_u *)(v28 + 16);
                                    *(uint128_t *)local_58 = *(uint128_u *)v28;
                                    v29 = *(uint32_u *)v27;
                                    v30 = *(uint32_u *)(v11 + 8);
                                    *(uint32_u *)v27 = v29 + (uint64_t)-(v29 + 1 < v30 ? 0 : v30) + 1;
                                    *(uint32_u *)v24 = *(uint32_u *)v24 - 1;
                                }
                                sub_140b449b0(v23 ? 0 : (v23 ? 0 : (uint64_t)v13 + (uint64_t)(v22 >> 4) * 208 + (uint64_t)(v21 & 0xf) * 12 + 16) + 4, local_58);
                                v31 = local_6c;
                                if (v31 == 0) goto break_b15;
                                local_6c = v31 - 1;
                                v26 = *(uint32_u *)v24;
                            }
                        continue_14547a5e5:
                            v32 = (v20 - 1) & v20;
                            v20 = v32;
                        } while (v20 != 0);
                    }
                    if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                    v15 = v16 + 1;
                }
            }
        break_b15:
            v1 = (struct s_140004b40_0 *)local_68;
            if (v5 == v4) {
                v33 = v4;
            } else {
                v33 = v5 + 1;
                for (;;) {
                    if (v33 >= v4) {
                        if (v33 == v4) {
                            v33 = v4;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v33 >> 4) * 528 + (v33 & 0xf)))) break;
                    v33 = v33 + 1;
                }
            }
            v9 = (uint64_t)(v33 >> 4) * 528 + ((v33 & 0xf) << 5) + 16;
            if (v9 == v7 + 16) break;
            v5 = v33;
        }
    }
    sub_140644920(local_60);
    sub_144d9dab0(v1);
    return;
}
