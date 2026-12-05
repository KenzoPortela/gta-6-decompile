#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412f0ce0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401272f0.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140d767e0.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/14179ded0.h"
#include "unsorted/141feacf0.h"
#include "unsorted/142f539a0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/1451ad2b0.h"
#include "unsorted/1454382e0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_1412f0ce0(void)
{
    sub_1412f0cf0();
    return 1;
}

void sub_1412f0cf0(void)
{
    struct s_1412f0cf0_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v7;
    void *v4, *v6;

    v1 = *(ptr_u *)&g_14a02ceb8;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b3;
        v6 = v4 + v5 * v1->f0x8_32;
        if (*(uint32_u *)(v6 + 0x2b58) == 1) {
            sub_1412f0d60(v6);
        }
    continue_b3:
        v7 = v3 + 1;
        v3 = v7;
    } while ((uint32_t)v2 != v3);
    return;
}

void sub_1412f0d60(struct s_1412f0d60_0 *a1)
{
    uint32_t v1, v4, v6, v7, v8, v11, v13, v14, v18, v19, v21, v22, v23, v25, v26, v29, v30, v31, v32,
        v34, v35, v40, v41, v43;
    uint64_t v2, v5, v15, v16, v33;
    uint16_t v3, v42;
    float v9;
    struct s_1412f0d60_33 *v10;
    struct s_1412f0d60_34 *v12;
    int64_t v17;
    void *v20, *v27;
    uint128_t v24, v28, v36, v37, v38, v39;
    struct s_142f54150_1 *v44;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x3214_32;
    if (v1 == 0) {
        return;
    }
    v2 = sub_1451ad2b0(a1->f0x2a78_32);
    local_c8 = v2;
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x20_16;
    if (v3 == 0) {
        return;
    }
    local_d8 = 0;
    v4 = 0;
    v5 = v3;
    v6 = v1 - 1;
    v7 = 0;
    v8 = 0x7f7fffff;
    v9 = 1.1754944e-38f;
    do {
        v10 = (struct s_1412f0d60_33 *)sub_1454382e0(a1->f0x18_64, v5, v4);
        if (v10 != NULL) {
            if ((uint8_t)VCALL(v10, 3)(v10, v5, v4)   != 0) {
                v11 = v10->f0x58_32;
                if (v11 != 0x1ffff) {
                    v12 = *(ptr_u *)&g_14abb6918;
                    v13 = v11 & 0x1ffff;
                    v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                    if ((~v14 & v12->f0x30_32) == 0 && (v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                        v15 = v12->f0x0_64;
                        local_c0 = v15;
                        if (v15 != 0) {
                            v16 = v13 * v12->f0x8_32;
                            if ((uint8_t)sub_141feacf0(v11) != 0 && (int32_t)v6 >= 0) {
                                local_d0 = v16;
                                v17 = 0;
                                for (;;) {
                                    v18 = *(uint32_u *)((void *)a1 + (v17 << 2) + 0x3218);
                                    if (v10->f0x330_32 >= *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)v18 << 2) + 0xad08)) {
                                        v19 = *(uint32_u *)&g_147f035b8;
                                        if (v19 != 0) {
                                            v20 = *(ptr_u *)&g_147f035c0;
                                            v21 = ((v18 >> 16) ^ v18) * 0x85ebca6b;
                                            v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
                                            v23 = (v22 >> 16) ^ v22;
                                            v24 = (uint8_t)v23 & 0x7f;
                                            v25 = v23 >> 7;
                                            for (;;) {
                                                v26 = v25 & (v19 - 1);
                                                v27 = v20 + (uint64_t)v26 * 1360;
                                                v28 = *(uint128_t *)v27;
                                                v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v29 != 0) {
                                                    v30 = (uint16_t)v29;
                                                    do {
                                                        v31 = ctz32(v30);
                                                        if (*(uint32_u *)(v27 + 16 + (uint64_t)v31 * 84) != v18) goto continue_1412f0f3c;
                                                        v32 = (v26 << 4) | v31;
                                                        v33 = (uint64_t)(v31 & 0xf) * 84 + ((uint64_t)v20 + (uint64_t)(v32 >> 4) * 1360);
                                                        if (v32 == -1) goto break_b28;
                                                        if ((uint8_t)sub_14179ded0(v10, v18) == 0) goto break_b28;
                                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                            sub_1455db994();
                                                        }
                                                        v34 = *(uint32_u *)((v32 != -1 ? v33 + 16 : 0) + 60);
                                                        v35 = popcnt32(*(uint32_u *)(v33 + 56) & v10->f0x33c_32);
                                                        local_a8 = *(uint128_t *)(local_c8 + 112);
                                                        sub_144dc3790(&local_a8, &local_88);
                                                        local_b8 = *(uint128_t *)(local_c0 + local_d0 + 112);
                                                        sub_144dc3790(&local_b8, &local_98);
                                                        v36 = v_fsub32x4(local_98, local_88);
                                                        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                                                        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                                                        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                                                        if ((uint64_t)v17 == v6) {
                                                            if (v35 < v7) goto break_b28;
                                                            if (v35 > v7) {
                                                                if (v34 == 1) {
                                                                    v9 = as_f32((uint32_t)v39);
                                                                    v39 = v8;
                                                                    goto L_b39;
                                                                }
                                                                goto L_b39;
                                                            }
                                                            if ((uint8_t)(v34 == 1 ? (uint32_t)(as_f32((uint32_t)v39) > v9) : (uint32_t)(as_f32(v8) > as_f32((uint32_t)v39))) != 1) goto break_b28;
                                                        }
                                                        if (v34 == 1) {
                                                            v9 = as_f32((uint32_t)v39);
                                                            v39 = v8;
                                                        }
                                                        v6 = v17;
                                                    L_b39:
                                                        local_d8 = (uint64_t)v10;
                                                        v40 = v35;
                                                        v8 = v39;
                                                        goto continue_b29;
                                                    continue_1412f0f3c:
                                                        v41 = (v30 - 1) & v30;
                                                        v30 = v41;
                                                    } while (v30 != 0);
                                                }
                                                if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
                                                v25 = v26 + 1;
                                            }
                                        }
                                    }
                                break_b28:
                                    v40 = v7;
                                continue_b29:
                                    if (v17 < (int32_t)v6) {
                                        v17 = v17 + 1;
                                        v7 = v40;
                                    } else {
                                        break;
                                    }
                                }
                                goto continue_b42;
                            }
                        }
                    }
                }
            }
        }
        v40 = v7;
    continue_b42:
        v42 = a1->f0x20_16;
        v43 = v4 + 1;
        v4 = v43;
        v5 = v42;
        v7 = v40;
    } while (v4 < v42);
    v44 = (struct s_142f54150_1 *)local_d8;
    if (v44 != NULL) {
        sub_142f54150(a1, v44, *(uint32_u *)((void *)a1 + ((uint64_t)v6 << 2) + 0x3218)); return;
    }
    return;
}
