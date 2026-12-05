#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452b0ec0.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140040120.h"
#include "unsorted/140049600.h"
#include "unsorted/140428a80.h"
#include "unsorted/1404a07e0.h"
#include "unsorted/1404a0820.h"
#include "unsorted/1404a09b0.h"
#include "unsorted/1404a0bf0.h"
#include "unsorted/1404a4970.h"
#include "unsorted/14063af30.h"
#include "unsorted/1411ccdd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144defd30.h"
#include "unsorted/144e929d0.h"
#include "unsorted/144f52410.h"
#include "unsorted/1452af620.h"
#include "unsorted/1452b1490.h"

uint64_t sub_1452b0ec0(struct s_1452b0ec0_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v3, v4, v9, v12, v17, v18, v20, v21, v27, v31, v33, v36, v51;
    struct s_1452b0ec0_32 *v2;
    uint32_t v5, v6, v7, v8, v13, v14, v15, v25, v30, v32, v34, v35, v37, v38, v39, v45, v50;
    uint16_t v10, v29;
    struct s_1452b0ec0_36 *v11;
    struct s_1452b0ec0_38 *v16;
    struct s_1452b0ec0_34 *v19, *v57;
    int32_t v22, v23, v24, v46, v48, v49;
    struct s_1452b0ec0_33 *v26;
    struct s_1452b0ec0_35 *v28;
    uint128_t v40, v41, v47, v52, v53, v54;
    float v42, v43, v55;
    void *v44, *v56;
    uint8_t local_238[44];
    uint8_t local_20c[36];
    uint8_t local_1e8[8];
    uint8_t local_1e0[64];
    uint8_t local_1a0[8];
    uint8_t local_198[256];

    a1->f0x250_64 = 0xffffffffffffffff;
    a1->f0x2d8_32 = a1->f0x2d8_32 - a1->f0x2cc_32;
    a1->f0x2cc_32 = 0;
    v1 = a1->f0x2d0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    a1->f0x2d0_64 = 0;
    a1->f0x2c8_32 = 0;
    if ((~a1->f0x2b4_32 & 0x3fffff) != 0) {
        a1->f0x2d8_32 = a1->f0x2d8_32 - 1;
    }
    a1->f0x2b4_32 = 0x3fffff;
    a1->f0x4f4_64 = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 1252) = 0x3fffff;
    *(uint64_u *)((void *)a1 + 1260) = 0xffffffff00004000;
    *(v256_u *)((void *)a1 + 1308) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1276) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1321) = v256(0, 0, 0, 0);
    a1->f0x54c_32 = 0xffffffff;
    *(uint32_u *)a2 = 0x3fffff;
    if ((~(uint32_t)a3 & 0x3fffff) == 0) {
        return 0x3fffff;
    }
    if ((a1->f0x13_8 & 8) == 0) {
        return 0x3fffff;
    }
    if (*(uint8_t *)&g_147f0ded5 != 1) {
        return 0x3fffff;
    }
    v2 = (struct s_1452b0ec0_32 *)a6;
    if (v2->f0x52_8 != 0) {
        return 0x3fffff;
    }
    *(ptr_u *)&local_238[32] = a1;
    *(ptr_u *)&local_20c[28] = a2;
    v3 = sub_144e929d0((uint32_t)a3);
    if (v3 == 0) {
        return v3;
    }
    *(uint64_u *)local_1a0 = 64;
    v4 = sub_1452b1490((uint32_t)a3, v2, local_1a0, 0);
    v5 = *(uint32_u *)&local_1a0[4];
    if (v5 == 0) {
        return v4;
    }
    v6 = v2->f0x4c_32;
    if (v6 == 0) {
        v7 = a5;
        if (v7 == 0x4000) {
            if ((int32_t)a4 >= 0) {
                sub_1404a07e0(local_1e8, 0, (uint32_t)a4);
                v8 = *(uint32_u *)local_1e8;
                if (v8 != 0) {
                    v9 = v8;
                    goto L_b13;
                }
                v10 = *(uint16_u *)&g_14a1e8a20;
                v11 = *(ptr_u *)&g_14a1e89d8;
                if (v11->f0x8_16 > v10) {
                    v12 = v11->f0x0_64 + (uint64_t)v10 * 24;
                    v13 = *(uint32_u *)(v12 + 12);
                    if (v13 != 0) {
                        v14 = *(uint32_u *)&g_14a1e8a24 * 12 + *(uint32_u *)&g_14a1e8a28;
                        v15 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec8e0 + 144) + ((uint64_t)(uint32_t)a4 << 3)) + 8);
                        v16 = *(ptr_u *)(v12 + 16);
                        v17 = v13;
                        do {
                            if ((uint8_t)sub_1452afec0(v16, v14) == 0 || v16->f0x44_8 == 0) goto continue_1452b130f;
                            if ((uint8_t)sub_1404a0bf0(v16->f0xc_32, v16->f0x10_64, v15) != 0) {
                                v9 = v16->f0x40_32;
                                goto L_b44;
                            }
                        continue_1452b130f:
                            v16 = (void *)v16 + 88;
                            v17 = v17 - 1;
                        } while (v17 != 0);
                    }
                }
            }
            *(uint32_u *)&local_1e8[4] = 0;
            v18 = v5;
            goto L_b47;
        }
        sub_1411ccf60(local_1e8, v7, (uint32_t)a4);
        v9 = *(uint32_u *)local_1e8;
    L_b44:
        *(uint32_u *)&local_1e8[4] = 0;
        if ((uint32_t)v9 != 0) goto L_b13;
        v18 = *(uint32_u *)&local_1a0[4];
    L_b47:
        if ((int32_t)v18 < 17) {
            if ((uint32_t)v18 == 0) {
                v19 = *(ptr_u *)&local_238[32];
                v3 = sub_1404a09b0(v19);
                return v3;
            }
            memcpy(local_1e0, local_198, (uint64_t)(uint32_t)v18 << 2);
            *(uint32_u *)&local_1e8[4] = v18;
        } else {
            v20 = *(uint64_u *)&g_146df5b88;
            v21 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
            *(uint64_u *)&g_146df5b88 = v21;
            v22 = f32_to_i32_trunc((float)(int32_t)v18 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v21 & 0x7fff));
            v23 = v22 + 16;
            v18 = (int32_t)(v23 < (int32_t)v18 ? (uint32_t)v23 : (uint32_t)v18) - (int64_t)v22;
            if ((uint32_t)v18 != 0) {
                memcpy(local_1e0, local_198 + ((int64_t)v22 << 2), v18 << 2);
                *(uint32_u *)&local_1e8[4] = v18;
            }
            v24 = 16 - (uint32_t)v18;
            if (v24 >= 1) {
                memcpy(local_1e0 + ((uint64_t)(uint32_t)v18 << 2), local_198, (uint64_t)(uint32_t)v24 << 2);
                v18 = v24 + *(uint32_u *)&local_1e8[4];
                *(uint32_u *)&local_1e8[4] = v18;
                v25 = 0xffffffff;
                v19 = *(ptr_u *)&local_238[32];
                goto L_b25;
            }
        }
        v25 = 0xffffffff;
        v19 = *(ptr_u *)&local_238[32];
        goto L_b25;
    }
    v9 = v6;
L_b13:
    v26 = *(ptr_u *)&g_14a9ec8e0;
    v27 = sub_1452afef0(v26, 2, v9);
    v19 = *(ptr_u *)&local_238[32];
    if ((int32_t)v27 < 0) {
        v3 = sub_1404a09b0(v19);
        return v3;
    }
    v28 = *(ptr_u *)(v26->f0x90_64 + ((uint64_t)(uint32_t)v27 << 3));
    if (v28 == NULL) {
        v3 = sub_1404a09b0(v19);
        return v3;
    }
    v29 = v28->f0x18_16;
    if (v29 == 0) {
        v3 = sub_1404a09b0(v19);
        return v3;
    }
    v30 = *(uint32_u *)&local_1a0[4];
    *(uint32_u *)&local_238[40] = v27;
    v31 = v28->f0x10_64;
    *(uint64_u *)&local_20c[12] = v3;
    *(uint64_u *)&local_20c[20] = v31;
    v32 = 0;
    v33 = 0;
    v18 = 0;
    do {
        sub_144f52410(*(uint64_u *)&local_20c[20], local_20c, v32);
        if (v30 == 0) {
            v19 = *(ptr_u *)&local_238[32];
        } else {
            v34 = *(uint32_u *)local_20c;
            v19 = *(ptr_u *)&local_238[32];
            v35 = v34 & 0x3fffff;
            v36 = 0;
            while ((v37 = *(uint32_u *)(local_238 + v36 + 160) & 0x3fffff, (uint8_t)(v37 == 0x3fffff ? (uint32_t)(v35 == 0x3fffff) : (uint32_t)((v35 == v37) & (v35 != 0x3fffff))) != 1)) {
                v36 = v36 + 4;
                if ((uint64_t)v30 << 2 == v36) goto continue_b23;
            }
            v38 = v33 + 1;
            *(uint32_u *)&local_1e8[4] = v38;
            *(uint32_u *)(local_238 + ((uint64_t)(uint32_t)v33 << 2) + 88) = v34;
            v33 = v38;
            v18 = v38;
        }
    continue_b23:
        v39 = v32 + 1;
        v32 = v39;
    } while (v32 != v29);
    v3 = *(uint64_u *)&local_20c[12];
    v25 = *(uint32_u *)&local_238[40];
L_b25:
    if ((uint32_t)v18 != 0) {
        v40 = *(uint128_t *)(v3 + 48);
        v41 = *(uint128_t *)(v3 + 64);
        sub_144defd30(local_20c, (uint32_t)v18, 0);
        v19 = *(ptr_u *)&local_238[32];
        if ((int32_t)v18 < 1) {
            v3 = sub_1404a09b0(v19);
            return v3;
        }
        v42 = v19->f0x5b0_f32;
        v43 = v19->f0x5b4_f32;
        v44 = (void *)a7;
        v45 = *(uint32_u *)&local_20c[8];
        v46 = *(uint32_u *)&local_20c[4];
        v47 = v_fsub32x4(v41, v40);
        v48 = *(uint32_u *)local_20c;
        for (;;) {
            v49 = v48 % v46;
            v50 = *(uint32_u *)(local_238 + ((uint64_t)(uint32_t)(((v49 >> 31) & v46) + v49) << 2) + 88);
            v51 = sub_144e929d0(v50);
            if (v51 == 0) goto continue_1452b1262;
            v52 = *(uint128_t *)(v51 + 48);
            v53 = *(uint128_t *)(v51 + 64);
            v54 = v_fadd32x4(v_fsub32x4(v41, v_fadd32x4(v40, v52)), v53);
            if (v43 >= as_f32((uint32_t)v_shuffle32x4(v54, v54, 1, 1, 3, 3)) && (v55 = as_f32((uint32_t)v53) - as_f32((uint32_t)v52), v42 >= as_f32((uint32_t)v_select32x4(insert128(v53, (uint32_t)-(int32_t)(v55 < as_f32((uint32_t)v47)), 0, 32), v47, insert128(v53, as_u32(v55), 0, 32))))) {
                sub_1404a0820((void *)v19 + 328, v50);
                v19 = *(ptr_u *)&local_238[32];
                v56 = *(ptr_u *)&local_20c[28];
                v19->f0x250_32 = v25;
                *(uint32_u *)v44 = v25;
                *(uint32_u *)v56 = v50;
                v3 = sub_1404a09b0(v19);
                return v3;
            }
        continue_1452b1262:
            v57 = *(ptr_u *)&local_238[32];
            if ((uint32_t)v18 != 1) {
                v48 = v48 + v45;
                v18 = (uint32_t)v18 - 1;
            } else {
                break;
            }
        }
        v19 = v57;
    }
    v3 = sub_1404a09b0(v19);
    return v3;
}
