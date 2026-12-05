#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454bd4d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140004380.h"
#include "unsorted/14005aef0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14038d530.h"
#include "unsorted/140d5c0f0.h"
#include "unsorted/140d5c120.h"
#include "unsorted/140d5c160.h"
#include "unsorted/140d5c1b0.h"
#include "unsorted/140d5c350.h"
#include "unsorted/142424670.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144da3250.h"
#include "unsorted/144dece10.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/145647140.h"

void sub_1454bd4d0(struct s_1454bd4d0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1454bd4d0_32 *v1;
    float v2, v7, v8, v44, v45, v46, v47, v51, v52, v53;
    struct s_144e40a00_0 *v3;
    uint128_t v4, v5, v6, v36, v38, v39, v40, v41, v42, v43, v48, v49, v50;
    uint64_t v9, v10, v20, v32, v33, v34, v55;
    void *v11, *v30, *v35, *v37;
    uint8_t v12, v13, v14, v15, v16, v17, v18;
    struct s_1454bd4d0_33 *v19;
    uint32_t v21, v22, v23, v24, v27, v29, v31, v54, v56;
    uint16_t v25, v26;
    struct s_1454bd4d0_34 *v28;
    uint8_t local_158[16];
    uint64_t local_148;
    uint8_t local_140[20];
    uint8_t local_128[32];
    uint32_t local_108;
    uint8_t local_e0[32];
    uint32_t local_c0;
    uint8_t local_bc[4];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    v1 = (struct s_1454bd4d0_32 *)sub_144da3250(a1->f0x40_64);
    if (v1 == NULL) {
        return;
    }
    sub_144dece10(local_bc, v1);
    if (v1->f0x30_8 != 3) {
        v2 = 0.0f;
    } else {
        v3 = (struct s_144e40a00_0 *)sub_144e63d10(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0.0f;
        } else {
            sub_144e40a00(v3, local_128);
            v4 = *(uint128_t *)local_128;
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            v8 = as_f32(rsqrtss(as_u32(v7)));
            v2 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7));
        }
    }
    v9 = sub_144d9fa40(v1->f0x9c_32);
    if (v9 == 0) {
        return;
    }
    v10 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v11 = (void *)(v9 + v10);
    v12 = *(uint8_t *)(v11 + 24);
    if (v12 == 30) {
        v13 = *(uint8_t *)(v11 + 25);
        if (v13 != 30) {
            v14 = v13;
        } else {
            v15 = *(uint8_t *)(v11 + 26);
            if (v15 != 30) {
                v14 = v15;
            } else {
                v16 = *(uint8_t *)(v11 + 27);
                if (v16 != 30) {
                    v14 = v16;
                } else {
                    v17 = *(uint8_t *)(v11 + 28);
                    if (v17 != 30) {
                        v14 = v17;
                    } else {
                        v18 = *(uint8_t *)(v11 + 29);
                        if (v18 == 30) {
                            return;
                        }
                        v14 = v18;
                    }
                }
            }
        }
    } else {
        v14 = v12;
    }
    v19 = *(ptr_u *)(v9 + ((uint64_t)v14 << 3) + 160);
    if (v19 == NULL) {
        return;
    }
    v20 = sub_140d5c350(v19->f0x8_64);
    __chkstk();
    v21 = a1->f0x1394_32;
    local_148 = (uint64_t)a1 + 5016;
    local_c0 = v21;
    sub_140d5c0f0(local_140, local_158 - (((uint64_t)(uint32_t)v20 + 15) & 0xfffffffffffffff0), (uint32_t)v20);
    *(ptr_u *)local_128 = local_e0;
    *(ptr_u *)&local_128[8] = (void *)sub_142424670;
    *(ptr_u *)&local_158[8] = &local_108;
    *(ptr_u *)&local_128[16] = (void *)sub_1401167b0;
    *(uint64_u *)local_158 = 4;
    *(ptr_u *)local_e0 = local_158;
    *(ptr_u *)&local_128[24] = (void *)sub_140004380;
    sub_14005aef0(v19->f0x8_64, 255, local_128);
    *(ptr_u *)local_e0 = local_158;
    *(ptr_u *)&local_e0[8] = &local_c0;
    *(ptr_u *)&local_e0[16] = &local_148;
    *(ptr_u *)&local_e0[24] = local_140;
    sub_140d5c1b0(local_e0, 0xbfffe9f1);
    v22 = *(uint32_u *)&local_140[16];
    if (v22 == 0) {
        sub_140d5c1b0(local_e0, 0x89ddc1f5);
        v23 = *(uint32_u *)&local_140[16];
        if (v23 == 0) {
            return;
        }
        v24 = v23;
    } else {
        v24 = v22;
    }
    v25 = *(uint16_u *)local_bc;
    v26 = *(uint16_u *)&local_bc[2];
    v27 = 0;
    do {
        local_108 = 0;
        sub_140d5c120(local_140, local_e0, v27, &local_108);
        v28 = (struct s_1454bd4d0_34 *)sub_140d5c160(a1, local_108);
        if (v28 == NULL) goto continue_b24;
        if (*(uint8_t *)(v28->f0x110_64 + 24) != 0) {
            if ((uint8_t)sub_144d9d7a0(v25, v26) != 0) goto continue_b24;
        }
        v28->f0x12c_8 = 1;
        v29 = *(uint32_u *)&local_e0[8];
        if (v29 == 0) goto continue_b24;
        v30 = *(ptr_u *)local_e0;
        v31 = v28->f0x4_32;
        v32 = 0;
        v33 = 16;
        do {
            v34 = v31;
            if (v32 < v34) {
                v35 = v30 + v33;
                v36 = *(uint128_t *)v35;
                v37 = (void *)v28 + (v33 << 1);
                v38 = *(uint128_t *)(v37 + 16);
                v39 = v_shuffle32x4(v_fmul32x4(v38, v36), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)))) {
                    v41 = v_fsub32x4(v38, v36);
                    v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                    v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
                    v45 = as_f32(rsqrtss(as_u32(v44)));
                    v46 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v44) & as_u32(f32_fma(f32_fma(-0.5f, v45 * v45 * v44, 0.5f), v45, v45) * v44));
                    v47 = f32_max_x86(as_f32(as_u32(v46) ^ 0x80000000), v46);
                } else {
                    v47 = 0.0f;
                }
                *(float_u *)(v37 + 36) = v47;
                v48 = *(uint128_t *)v35;
                v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)));
                v52 = as_f32(rsqrtss(as_u32(v51)));
                v53 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v51) & as_u32(f32_fma(f32_fma(-0.5f, v52 * v52 * v51, 0.5f), v52, v52) * v51)) - v2;
                *(float_u *)(v37 + 40) = f32_max_x86(as_f32(as_u32(v53) ^ 0x80000000), v53);
                *(v256_u *)v37 = *(v256_u *)(v35 - 16);
            } else if (v31 != v28->f0x0_32) {
                v54 = v31 + 1;
                *(v256_u *)local_128 = *(v256_u *)(v30 + v33 - 16);
                v28->f0x4_32 = v54;
                v55 = (uint64_t)v28 + 16 + (v34 << 6);
                *(uint128_t *)v55 = 0;
                *(v256_u *)(v55 + 16) = *(v256_u *)local_128;
                *(uint64_u *)(v55 + 48) = 0x4cbebc20;
                *(uint32_u *)(v55 + 56) = 0;
                v31 = v54;
            }
            v32 = v32 + 1;
            v33 = v33 + 32;
        } while (v29 != v32);
    continue_b24:
        v56 = v27 + 1;
        v27 = v56;
    } while (v27 != v24);
    return;
}
