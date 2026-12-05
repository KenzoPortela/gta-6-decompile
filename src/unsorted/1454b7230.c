#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454b7230.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140091fc0.h"
#include "unsorted/140253860.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14032cf30.h"
#include "unsorted/140ce4b20.h"
#include "unsorted/14150cd60.h"
#include "unsorted/141806640.h"
#include "unsorted/144e24670.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb6c10.h"
#include "unsorted/144eb7050.h"
#include "unsorted/144f4a090.h"

uint64_t sub_1454b7230(struct class_1466cd1d0 *a1)
{
    struct s_1454b7230_33 *v1;
    uint32_t v2, v5, v10, v23, v28, v29, v41;
    int32_t v3, v4, v15, v37;
    uint64_t v6, v16, v19, v24, v26, v30, v40;
    struct s_1454b7230_35 *v7;
    uint8_t v8;
    struct s_1454b7230_34 *v9;
    struct s_1454b7230_32 *v11, *v32, *v33;
    struct s_1454b7230_36 *v12;
    struct s_1454b7230_37 *v13;
    uint128_t v14, v17, v34, v35, v36, v38;
    struct s_1454b7230_38 *v18, *v22;
    void *v20, *v21, *v25, *v42, *v43;
    struct s_1454b7230_39 *v27;
    struct s_1454b7230_40 *v31;
    bool v39;
    uint64_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[28];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];

    a1->f0x12c_8 = 0;
    v1 = (struct s_1454b7230_33 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    if ((uint8_t)sub_144eb5740(v1->f0x5d0_16, v1->f0x5d8_16) == 0) {
        return sub_140ce4de0(a1);
    }
    v2 = v1->f0x6e8_32;
    v3 = (uint32_t)sub_144eb6c10((void *)v1 + 1488);
    v4 = (uint16_t)((int16_t)v2 > 1 ? v2 : 1);
    if (v3 < v4) {
        local_130 = 0;
        v5 = 0xffffffff;
    } else {
        v6 = (uint32_t)(v4 - 1);
        for (;;) {
            v7 = (struct s_1454b7230_35 *)sub_144eb7050((void *)v1 + 1488, (uint32_t)v6);
            if (v7 == NULL) goto continue_b7;
            v8 = v7->f0x10_32;
            if ((int32_t)v6 < v3 - 1 && (v7->f0xf_8 & 0x30) != 0) {
                if (v7->f0x2b_8 >= 5) {
                    local_130 = (uint64_t)v7;
                    v9 = (struct s_1454b7230_34 *)sub_144eb7050((void *)v1 + 1488, (uint32_t)(v6 + 1));
                    v7 = (struct s_1454b7230_35 *)local_130;
                    if (v9 != NULL && v9->f0x2c_8 >= 3) {
                        if (v9->f0x2b_8 < 5) break;
                    }
                }
            }
            if ((v8 & 1) != 0) {
                local_130 = (uint64_t)v7;
                break;
            }
        continue_b7:
            v10 = (uint32_t)v6 + 1;
            if ((uint32_t)v3 == v10) {
                local_130 = 0;
                v5 = 0xffffffff;
                goto L_b15;
            }
            v6 = v10;
        }
        v5 = v6;
    }
L_b15:
    v11 = (struct s_1454b7230_32 *)a1->f0x8_64;
    v12 = (struct s_1454b7230_36 *)sub_140ce5940(v11->f0x30_8, v11->f0x9c_32);
    if (v12 != NULL) {
        v13 = (struct s_1454b7230_37 *)((void * (*)(FD_ANYARGS))sub_144f4a770)(v12,   &v14);
        if (v13 == NULL) {
            v12 = (struct s_1454b7230_36 *)v13;
        } else {
            if (v13->f0x6c_32 != 0) {
                v15 = (int16_t)v1->f0x6e8_16;
                local_124 = v5;
                local_128 = 0xffffffff;
                v16 = 0;
                v17 = 0x7f7fffff;
                v18 = NULL;
                do {
                    v19 = sub_144f4a7f0(v12->f0x1c_32);
                    v20 = *(ptr_u *)&g_14ab7f678;
                    v21 = (void *)(v19 + (uint64_t)*(uint32_u *)(v13->f0x70_64 + (v16 << 2)) * 20);
                    v22 = v21 + 2272;
                    v23 = v22->f0x0_32;
                    v24 = (uint64_t)v23 & 0xffff;
                    if (v24 == 0xffff || (uint32_t)v24 > 4799) {
                        v25 = (void *)local_130;
                        v26 = 0;
                    } else {
                        v27 = *(ptr_u *)(v20 + (v24 << 3) + 32);
                        v25 = (void *)local_130;
                        if (v27 == NULL) {
                            v26 = 0;
                        } else {
                            v28 = v23 >> 16;
                            if (v28 >= v27->f0x8_16) {
                                v26 = 0;
                            } else {
                                v26 = (v28 << 6) + v27->f0x0_64;
                            }
                        }
                    }
                    v29 = *(uint32_u *)(v21 + 2276);
                    v30 = (uint64_t)v29 & 0xffff;
                    if (v30 == 0xffff || (uint32_t)v30 > 4799) goto continue_b36;
                    v31 = *(ptr_u *)(v20 + (v30 << 3) + 32);
                    if (v31 == NULL || v29 >> 16 >= v31->f0x8_16 || v26 == 0) goto continue_b36;
                    if (v31->f0x0_64 != 0) {
                        sub_140ce58e0(v23, v29, local_118);
                        v32 = (struct s_1454b7230_32 *)a1->f0x8_64;
                        VCALL(v32, 138)(v32, &local_d8, 0);
                        v33 = (struct s_1454b7230_32 *)a1->f0x8_64;
                        v34 = v_fsub32x4(*(uint128_t *)local_118, local_d8);
                        VCALL(v33, 142)(v33, &local_e8, 0);
                        v35 = v_shuffle32x4(v_fmul32x4(v34, local_e8), 0, 0, 1, 2, 7);
                        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            local_f8 = *(uint128_t *)local_118;
                            if ((uint8_t)sub_140ce5ac0((void *)v1 + 1488, &local_f8, local_98, &local_11c, &local_120, 0, 34, 0x7f7fffff) != 0) {
                                v37 = local_11c;
                                v38 = insert128(__clobbered_xmm3, as_u32((float)v37 + as_f32(local_120)), 0, 32);
                                v39 = ((uint8_t)((uint32_t)v_fcmp_olt32x4(insert128(v14, as_u32((float)v15 + -1.0f), 0, 32), v38) & (uint32_t)v_fcmp_olt32x4(v38, v17)) & 1) != 0;
                                if (!v39) {
                                    v38 = v17;
                                }
                                local_128 = v39 ? (uint32_t)v37 : local_128;
                                v17 = v38;
                                v18 = v39 ? v22 : v18;
                            }
                        }
                    }
                    v25 = (void *)local_130;
                continue_b36:
                    v40 = v13->f0x6c_32;
                    v16 = v16 + 1;
                } while (v16 < v40);
                if (v25 == NULL || v18 == NULL) {
                    if (v25 != NULL) goto L_b48;
                    if (v18 == NULL) {
                        return v40;
                    }
                } else if ((int32_t)local_124 <= (int32_t)local_128) goto L_b48;
                sub_140ce59e0(a1, v18->f0x4_32);
                a1->f0x124_32 = v18->f0x0_32;
                v41 = v18->f0x4_32;
                a1->f0x128_32 = v41;
                return v41;
            }
            v12 = (struct s_1454b7230_36 *)v13;
        }
    }
    v25 = (void *)local_130;
    if (v25 == NULL) {
        return (uint64_t)v12;
    }
L_b48:
    v42 = *(ptr_u *)&g_14ab7f678;
    *(uint128_t *)local_118 = 0;
    *(uint64_u *)&local_118[16] = 0;
    *(uint32_u *)&local_118[24] = 0xffffffff;
    *(uint32_u *)&local_118[8] = 12;
    local_a8 = 0;
    local_b8 = *(uint128_u *)v25;
    v40 = sub_14032dad0(v42, &local_b8, &local_a8, 0.1f, local_118, 0xbf800000, 0xbf800000, 0x3f800000);
    if (v40 == 0) {
        v43 = *(ptr_u *)&g_14ab7f678;
        local_c8 = *(uint128_u *)local_130;
        v40 = sub_14150d210(v43, &local_c8, 10.0f, local_118, 0xbf800000, 0);
        if (v40 == 0) {
            return v40;
        }
    }
    v40 = sub_140ce59e0(a1, *(uint32_u *)v40);
    return v40;
}
