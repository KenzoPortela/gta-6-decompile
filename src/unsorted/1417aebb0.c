#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417aebb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140088c70.h"
#include "unsorted/140a5d040.h"
#include "unsorted/140a5d510.h"
#include "unsorted/14148da30.h"
#include "unsorted/1431a3340.h"
#include "unsorted/1431a34b0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455db8cc.h"

void sub_1417aebb0(struct s_1417aebb0_0 *a1)
{
    struct s_1417aefb0_0 *v1;
    uint64_t v2, v5, v10, v15, v16, v36, v39, v46;
    uint8_t v3, v37;
    uint32_t v4, v7, v8, v9, v11, v13, v18, v19, v20, v22, v24, v25, v28, v29, v30, v31, v32, v33, v34,
        v38, v41, v42, v43, v45;
    struct s_1417aebb0_35 *v6;
    void *v12, *v21, *v26, *v44;
    uint16_t v14, v17;
    uint128_t v23, v27;
    struct s_1417aefb0_0 *v35;
    struct s_1417aebb0_37 *v40;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[17];

    v1 = (struct s_1417aefb0_0 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = a1->f0x48_64;
        v3 = a1->f0x44_8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_60 = 0;
        }
        v4 = a1->f0x3c_32;
        if (v4 == 0x1ffff) {
            v5 = 0;
        } else {
            v6 = *(ptr_u *)&g_14abb6918;
            v7 = v4 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v5 = 0;
            } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v5 = 0;
            } else {
                v5 = v7 * v6->f0x8_32 + v6->f0x0_64;
            }
        }
        sub_1417aefb0(v1, a1->f0x20_32, a1->f0x40_32, v5, &local_60, v3, v2);
    }
    sub_140a5d510((void *)a1 + 8, local_58, (void *)a1 + 32);
    v9 = *(uint32_u *)&local_58[12];
    if (*(uint8_t *)&local_58[16] == 0) {
        v10 = v9 >> 4;
        v11 = v9 & 0xf;
        v12 = *(ptr_u *)local_58;
    } else {
        v12 = *(ptr_u *)local_58;
        v13 = v9 & 0xf;
        v10 = v9 >> 4;
        *(uint32_u *)(v12 + v10 * 272 + (v13 << 4) + 16) = a1->f0x20_32;
        v11 = v13;
    }
    *(ptr_u *)(v12 + v10 * 272 + (v11 << 4) + 24) = v1;
    v14 = a1->f0x30_16;
    if (v14 == 0) {
        return;
    }
    v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v16 = 0;
    v17 = v14;
    do {
        v18 = *(uint32_u *)(a1->f0x28_64 + (v16 << 4) + 8);
        local_60 = v18;
        v19 = a1->f0x8_32;
        if (v19 == 0) {
            v20 = 0;
        } else {
            v21 = (void *)a1->f0x10_64;
            v22 = v19 << 4;
            v23 = (uint8_t)v18 & 0x7f;
            v24 = v18 >> 7;
            for (;;) {
                v25 = v24 & (v19 - 1);
                v26 = v21 + (uint64_t)v25 * 272;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v28 != 0) {
                    v29 = (uint16_t)v28;
                    do {
                        v30 = ctz32(v29);
                        if (*(uint32_u *)(v26 + 16 + (v30 << 4)) != v18) goto continue_1417aed9b;
                        v31 = v30 | (v25 << 4);
                        if (((v31 == v22) | (v31 == -1)) != 0) {
                            v20 = v22;
                            goto break_b20;
                        }
                        v32 = v31;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v32 >> 4) * 272 + (v32 & 0xf)))) {
                                v20 = v32;
                                goto break_b20;
                            }
                            v33 = v32 + 1;
                            v32 = v33;
                        } while (v22 != v32);
                        v20 = v22;
                        goto break_b20;
                    continue_1417aed9b:
                        v34 = (v29 - 1) & v29;
                        v29 = v34;
                    } while (v29 != 0);
                }
                if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) {
                    v20 = v22;
                    break;
                }
                v24 = v25 + 1;
            }
        }
    break_b20:
        if ((uint8_t)(v20 << 4) + (uint64_t)(v20 >> 4) * 272 != (uint64_t)(v19 & 0xfffffff) * 272) goto continue_b33;
        v35 = (struct s_1417aefb0_0 *)sub_144f97130(56);
        if (v35 != NULL) {
            v36 = a1->f0x48_64;
            v37 = a1->f0x44_8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v15 == 0) {
                local_5c = 0;
            }
            v38 = a1->f0x3c_32;
            if (v38 == 0x1ffff) {
                v39 = 0;
            } else {
                v40 = *(ptr_u *)&g_14abb6918;
                v41 = v38 & 0x1ffff;
                v42 = *(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2));
                if ((~v42 & v40->f0x30_32) != 0) {
                    v39 = 0;
                } else if ((v42 & 0x7fe0000) != (v38 & 0xfffe0000)) {
                    v39 = 0;
                } else {
                    v39 = v41 * v40->f0x8_32 + v40->f0x0_64;
                }
            }
            sub_1417aefb0(v35, v18, a1->f0x40_32, v39, &local_5c, v37, v36);
        }
        sub_140a5d510((void *)a1 + 8, local_58, &local_60);
        v43 = *(uint32_u *)&local_58[12];
        v44 = *(ptr_u *)local_58;
        v45 = v43 & 0xf;
        v46 = v43 >> 4;
        if (*(uint8_t *)&local_58[16] == 1) {
            *(uint32_u *)(v44 + v46 * 272 + (v45 << 4) + 16) = v18;
        }
        *(ptr_u *)(v44 + v46 * 272 + (v45 << 4) + 24) = v35;
        v17 = a1->f0x30_16;
    continue_b33:
        v16 = v16 + 1;
    } while (v16 < v17);
    return;
}

struct s_1417aefb0_0 *sub_1417aefb0(struct s_1417aefb0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint8_t a6, uint64_t a7)
{
    uint8_t v1;
    void *v2;
    uint64_t v3;
    uint32_t v4, v6;
    struct s_1417aefb0_32 *v5;
    struct s_1417aefb0_33 *v7;

    v1 = a6;
    v2 = (void *)a5;
    v3 = a7;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    a1->f0x18_32 = a2;
    a1->f0x1c_32 = 0x1ffff;
    if (a4 == 0) {
        v4 = 0x1ffff;
    } else {
        v5 = *(ptr_u *)&g_14abb6918;
        v6 = (uint32_t)((a4 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    a1->f0x1c_32 = v4;
    a1->f0x20_32 = 0;
    a1->f0x28_32 = *(uint32_u *)v2;
    a1->f0x2c_8 = v1;
    a1->f0x2d_8 = 0;
    a1->f0x30_64 = v3;
    v7 = (struct s_1417aefb0_33 *)sub_1431a3340(a2);
    sub_1431a34b0(a1, a2, v7, 1);
    a1->f0x24_32 = a3;
    if (v7 == NULL || (v7->f0x4_8 & 1) == 0) {
        if (a3 != 2) {
            return a1;
        }
    } else {
        a1->f0x24_32 = 2;
    }
    sub_1431a39e0(a1, v7);
    return a1;
}
