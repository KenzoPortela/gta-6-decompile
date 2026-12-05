#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429233b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400044d0.h"
#include "unsorted/14006dc20.h"
#include "unsorted/14007a980.h"
#include "unsorted/1401f4640.h"
#include "unsorted/140500e50.h"
#include "unsorted/1410bcfb0.h"
#include "unsorted/1419e3e00.h"
#include "unsorted/142493550.h"
#include "unsorted/1425c41f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e93230.h"
#include "unsorted/144faf600.h"
#include "unsorted/145086680.h"
#include "unsorted/145132790.h"
#include "unsorted/1455b3070.h"
#include "unsorted/1455b30a0.h"
#include "unsorted/1455b30d0.h"
#include "unsorted/1455b31f0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1458dda40.h"
#include "unsorted/145b24990.h"

int8_t sub_1429233b0(struct s_1429233b0_0 *a1, struct s_1429233b0_1 *a2, struct s_1429233b0_2 *a3, void *a4)
{
    uint128_t xmm5;
    float v1, v2, v3, v5;
    uint128_t v4, v6, v7, v8;
    uint8_t v9, v10;

    v1 = a1->f0x38_f32;
    v2 = v1 - a2->f0x8_f32;
    v3 = v1 - a3->f0x8_f32;
    if (v3 * v2 >= 0.0f) {
        return 0;
    }
    v4 = *(uint128_t *)a2;
    v5 = as_f32(as_u32(v2) & 0x7fffffff);
    v6 = (uint128_t)as_u32(v5 / (as_f32(as_u32(v3) & 0x7fffffff) + v5));
    v7 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)a3, v4), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v4);
    if (as_f32((uint32_t)v7) >= (float)(int32_t)a1->f0x0_32) {
        v8 = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
        v9 = ((float)(int32_t)a1->f0xc_32 >= as_f32((uint32_t)v8)) & (uint8_t)((uint32_t)v_fcmp_ole32x4(insert128(xmm5, as_u32((float)(int32_t)a1->f0x4_32), 0, 32), v8) & (uint32_t)v_fcmp_ole32x4(v7, insert128(xmm5, as_u32((float)(int32_t)a1->f0x8_32), 0, 32)));
        v10 = v9;
        if (a4 == NULL || v9 == 0) {
            return v10;
        }
        *(uint128_t *)a4 = v7;
        return 1;
    }
    return 0;
}

int8_t sub_142923450(void *a1, void *a2, struct s_142923450_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v22,
        v23, v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v39, v40;
    float v12, v21, v30, v38;

    v1 = a3->f0x8_32;
    v2 = a3->f0xc_32;
    v3 = v_shuffle32x4(0xbf80000000000000, (uint128_t)a3->f0x4_32, 0, 1, 2, 4);
    v4 = v_shuffle32x4(0xbf800000, (uint128_t)a3->f0x0_32, 0, 1, 2, 4);
    v5 = v_shuffle32x4(*(uint128_t *)a1, 0x3f800000, 0, 1, 2, 4);
    v6 = v_shuffle32x4(*(uint128_t *)a2, 0x3f800000, 0, 1, 2, 4);
    v7 = v_fmul32x4(v3, v5);
    v8 = v_fmul32x4(v3, v6);
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    if (0.0f >= v12) {
        if (as_f32((uint32_t)v11) > 0.0f) {
            v13 = (uint128_t)as_u32(v12 / (v12 - as_f32((uint32_t)v11)));
            v6 = v_fmuladd32x4(v_fsub32x4(v6, v5), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v5);
        }
    } else {
        if (!(0.0f >= as_f32((uint32_t)v11))) {
            return 0;
        }
        v14 = (uint128_t)as_u32(as_f32((uint32_t)v11) / (as_f32((uint32_t)v11) - v12));
        v5 = v_fmuladd32x4(v_fsub32x4(v5, v6), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v6);
    }
    v15 = v_shuffle32x4(0x3f800000, v1 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 4);
    v16 = v_fmul32x4(v15, v5);
    v17 = v_fmul32x4(v15, v6);
    v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    if (0.0f >= v21) {
        if (as_f32((uint32_t)v20) > 0.0f) {
            v22 = (uint128_t)as_u32(v21 / (v21 - as_f32((uint32_t)v20)));
            v6 = v_fmuladd32x4(v_fsub32x4(v6, v5), v_shuffle32x4(v22, v22, 0, 0, 0, 0), v5);
        }
    } else {
        if (!(0.0f >= as_f32((uint32_t)v20))) {
            return 0;
        }
        v23 = (uint128_t)as_u32(as_f32((uint32_t)v20) / (as_f32((uint32_t)v20) - v21));
        v5 = v_fmuladd32x4(v_fsub32x4(v5, v6), v_shuffle32x4(v23, v23, 0, 0, 0, 0), v6);
    }
    v24 = v_shuffle32x4(0x3f80000000000000, v2 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 4);
    v25 = v_fmul32x4(v24, v5);
    v26 = v_fmul32x4(v24, v6);
    v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
    if (0.0f >= v30) {
        if (as_f32((uint32_t)v29) > 0.0f) {
            v31 = (uint128_t)as_u32(v30 / (v30 - as_f32((uint32_t)v29)));
            v6 = v_fmuladd32x4(v_fsub32x4(v6, v5), v_shuffle32x4(v31, v31, 0, 0, 0, 0), v5);
        }
    } else {
        if (!(0.0f >= as_f32((uint32_t)v29))) {
            return 0;
        }
        v32 = (uint128_t)as_u32(as_f32((uint32_t)v29) / (as_f32((uint32_t)v29) - v30));
        v5 = v_fmuladd32x4(v_fsub32x4(v5, v6), v_shuffle32x4(v32, v32, 0, 0, 0, 0), v6);
    }
    v33 = v_fmul32x4(v4, v5);
    v34 = v_fmul32x4(v4, v6);
    v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
    if (0.0f >= v38) {
        if (as_f32((uint32_t)v37) > 0.0f) {
            v39 = (uint128_t)as_u32(v38 / (v38 - as_f32((uint32_t)v37)));
            v6 = v_fmuladd32x4(v_fsub32x4(v6, v5), v_shuffle32x4(v39, v39, 0, 0, 0, 0), v5);
        }
    } else {
        if (!(0.0f >= as_f32((uint32_t)v37))) {
            return 0;
        }
        v40 = (uint128_t)as_u32(as_f32((uint32_t)v37) / (as_f32((uint32_t)v37) - v38));
        v5 = v_fmuladd32x4(v_fsub32x4(v5, v6), v_shuffle32x4(v40, v40, 0, 0, 0, 0), v6);
    }
    *(uint128_t *)a1 = v5;
    *(uint128_t *)a2 = v6;
    return 1;
}

void sub_142923670(struct s_142923670_0 *a1)
{
    struct s_142923670_32 *v1;
    struct s_142923670_33 *v2;
    struct s_144faf600_0 *v3;
    struct s_144faf600_0 *v4;
    struct s_144faf600_0 *v5;
    uint64_t v6;

    v1 = (struct s_142923670_32 *)a1->f0xc158_64;
    v2 = (struct s_142923670_33 *)v1->f0x0_64;
    if (v2 != NULL) {
        v3 = (struct s_144faf600_0 *)v2->f0x0_64;
        if (v3 != NULL) {
            sub_144faf600(v3);
            v2->f0x0_64 = 0;
        }
        v4 = (struct s_144faf600_0 *)v2->f0x8_64;
        if (v4 != NULL) {
            sub_144faf600(v4);
            v2->f0x8_64 = 0;
        }
        v5 = (struct s_144faf600_0 *)v2->f0x10_64;
        if (v5 != NULL) {
            sub_144faf600(v5);
            v2->f0x10_64 = 0;
        }
        sub_142495980(v2);
        sub_144d9c130(v2);
        v1->f0x0_64 = 0;
        v1 = (struct s_142923670_32 *)a1->f0xc158_64;
        if (v1 == NULL) {
            return;
        }
    }
    if (v1->f0x1a_16 != 0) {
        v6 = v1->f0x10_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    sub_144d9c130(v1);
    a1->f0xc158_64 = 0;
    return;
}

void sub_142923730(struct s_142923730_0 *a1, void *a2, uint128_t a3)
{
    uint64_t rbp;
    uint128_t xmm7;
    uint16_t v1, v2, v25, v34, v35, v46;
    void *v3, *v6, *v7, *v10, *v29, *v31, *v36, *v38, *v47, *v48;
    uint64_t v4, v5, v9, v11, v12, v14, v15, v40, v41, v42, v43, v49, v50;
    v256_t v8;
    uint8_t v13, v23, v27, v28;
    uint128_t v16, v18, v26, v30, v32, v33, v39, v44;
    uint32_t v17, v19, v20, v21, v22, v24, v37, v45;
    uint128_t local_188;
    uint128_t local_178;
    uint64_t local_168;
    uint8_t local_160[244];

    local_168 = (uint64_t)&g_146300e08;
    sub_1458dda40(local_160);
    *(uint64_u *)&local_160[216] = 0;
    *(uint32_u *)&local_160[224] = 0;
    *(uint64_u *)&local_160[232] = 0;
    *(uint32_u *)&local_160[240] = 0;
    if (a2 != NULL) {
        sub_145b24990(a2, &local_168);
        a3 = __clobbered_xmm2;
        v1 = *(uint16_u *)&local_160[224];
    } else {
        v1 = 0;
    }
    if (a1->f0xa_16 <= 7231) {
        v2 = a1->f0x8_16;
        v3 = (void *)a1->f0x0_64;
        v4 = sub_144d9c140(4, 0x4db00);
        if (v2 != 0) {
            v5 = 0;
            do {
                v6 = (void *)(v4 + v5);
                if (v6 != NULL) {
                    v7 = v3 + v5;
                    v8 = *(v256_u *)v7;
                    *(v256_u *)(v6 + 12) = *(v256_u *)(v7 + 12);
                    *(v256_u *)v6 = v8;
                }
                v5 = v5 + 44;
            } while ((uint64_t)v2 * 44 != v5);
            if (v2 == 7232) goto L_b11;
        }
        if (v4 != 0) {
            v9 = (uint64_t)v2 * 44;
            do {
                v10 = (void *)(v4 + v9);
                *(uint128_u *)(v10 + 13) = 0;
                *(uint128_u *)v10 = 0;
                v9 = v9 + 44;
            } while (v9 != 0x4db00);
        }
    L_b11:
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
        a1->f0xa_16 = 7232;
        a1->f0x0_64 = v4;
        a3 = __clobbered_xmm2;
    }
    if (v1 != 0) {
        v11 = v1;
        v12 = 0;
        v13 = v11;
        do {
            v14 = *(uint64_u *)&local_160[216] + v12;
            v15 = *(uint64_u *)v14;
            v16 = pshufb((uint128_t)v15, u128(0x8080808080808080, 0x8080808007060504));
            a3 = v_sext16to64x2((uint32_t)v_sgt16x8(v16, (uint128_t)v15));
            if ((~a3 & v_eq32x4(xmm7, xmm7) & u128(0x8000000000000000, 0x8000000000000000)) != 0) goto continue_b21;
            v17 = *(uint32_u *)(v14 + 8);
            if ((uint8_t)v17 == 0) {
                v18 = *(uint8_t *)&g_1476aa907;
                v19 = v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            } else {
                v19 = v17;
            }
            v20 = *(uint32_u *)(v14 + 12);
            v21 = *(uint32_u *)(v14 + 34);
            v22 = *(uint32_u *)(v14 + 29);
            v23 = *(uint8_t *)(v14 + 28);
            v24 = *(uint32_u *)(v14 + 24);
            v25 = a1->f0x8_16;
            v26 = v_sitof32x4(v_sext16to32x4((uint64_t)v16));
            v27 = *(uint8_t *)(v14 + 38) & 1;
            v28 = ((*(uint8_t *)(v14 + 42) & 1) << 4) | (((*(uint8_t *)(v14 + 41) & 1) << 1) | ((v13 & 0xe5) | ((*(uint8_t *)(v14 + 40) & 1) << 3)));
            rbp = (rbp & 0xffffffffffffff00) | v28;
            v29 = (void *)a1->f0x0_64;
            a1->f0x8_16 = v25 + 1;
            v30 = v_shuffle32x4(v_shuffle32x4(v26, 0x41200000, 0, 1, 4, 3), v26, 0, 2, 5, 4);
            v31 = v29 + (uint64_t)v25 * 44;
            *(uint64_u *)v31 = v15;
            *(uint32_u *)(v31 + 8) = v19;
            *(uint32_u *)(v31 + 12) = v20;
            *(uint64_u *)(v31 + 16) = 0;
            *(uint32_u *)(v31 + 24) = v24;
            *(uint8_t *)(v31 + 28) = v23;
            *(uint32_u *)(v31 + 32) = v22;
            *(uint32_u *)(v31 + 36) = v21;
            *(uint8_t *)(v31 + 40) = v27;
            *(uint8_t *)(v31 + 41) = v28;
            local_178 = v_shuffle32x4(v30, v30, 0, 2, 5, 7);
            v32 = v_sitof32x4(v_sext16to32x4(v15));
            v33 = v_shuffle32x4(v_shuffle32x4(v32, 0xc1200000, 0, 1, 4, 3), v32, 0, 2, 5, 4);
            local_188 = v_shuffle32x4(v33, v33, 0, 2, 5, 7);
            sub_1410bd330(&local_188, &local_178, 1, 0);
            v13 = rbp;
            a3 = __clobbered_xmm2;
        continue_b21:
            v12 = v12 + 44;
        } while (v11 * 44 != v12);
    }
    v34 = *(uint16_u *)&local_160[240];
    if (v34 != 0) {
        v35 = a1->f0x18_16;
        v36 = (void *)a1->f0x10_64;
        v37 = a1->f0x1a_16 + (uint32_t)v34;
        v38 = (void *)sub_144d9c140(16, v37 << 5);
        memcpy(v38, v36, (uint32_t)v35 << 5);
        if (v36 == NULL) {
            v39 = __clobbered_xmm0;
        } else {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v36,   &v39);
        }
        a1->f0x1a_16 = v37;
        a1->f0x10_64 = (uint64_t)v38;
        v40 = 36;
        v41 = v34;
        do {
            v42 = *(uint64_u *)&local_160[232] + v40;
            v43 = *(uint64_u *)(v42 - 36);
            a3 = v_sext16to64x2((uint32_t)v_sgt16x8(v_shuffle32x4((uint128_t)v43, (uint128_t)v43, 1, 1, 1, 1), (uint128_t)v43));
            if ((~a3 & v_eq32x4(v39, v39) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                v44 = *(uint64_u *)v42;
                v45 = *(uint32_u *)(v42 - 4);
                v46 = a1->f0x18_16;
                v47 = (void *)a1->f0x10_64;
                a1->f0x18_16 = v46 + 1;
                v48 = v47 + ((uint32_t)v46 << 5);
                *(uint64_u *)v48 = v43;
                a3 = v_shuffle32x4(v44, v44, 0, 1, 4, 4);
                *(uint32_u *)(v48 + 8) = v45;
                *(uint128_u *)(v48 + 16) = a3;
            }
            v40 = v40 + 48;
            v41 = v41 - 1;
        } while (v41 != 0);
    }
    sub_1455b31f0(a1);
    sub_145132790(a1, __noarg, a3);
    a1->f0xc150_8 = 0;
    local_168 = (uint64_t)&g_146300e08;
    if (*(uint16_u *)&local_160[242] != 0) {
        v49 = *(uint64_u *)&local_160[232];
        if (v49 != 0) {
            sub_144d9c130(v49);
        }
    }
    if (*(uint16_u *)&local_160[226] != 0) {
        v50 = *(uint64_u *)&local_160[216];
        if (v50 != 0) {
            sub_144d9c130(v50);
        }
    }
    return;
}

uint64_t sub_142923b30(void *a1, struct s_142923b30_1 *a2)
{
    uint128_t v1;
    uint64_t v2, v10;
    uint32_t v3, v4, v7, v9;
    void *v5, *v8;
    int16_t v6;
    int32_t v11;
    uint8_t local_5c[4];

    v1 = *(uint128_t *)a2;
    v2 = sub_1455b3070(v1);
    v3 = a2->f0x4_32;
    v4 = (uint32_t)sub_1455b30a0(v3);
    if (((v4 > 67) | ((uint32_t)v2 > 59)) != 0) {
        return 0;
    }
    v5 = a1 + (uint64_t)((uint32_t)(((uint32_t)v2 << 6) + ((uint64_t)(uint32_t)v2 << 2)) + v4) * 12;
    v6 = *(uint16_u *)(v5 + 320);
    if (v6 < 1) {
        return 0;
    }
    v7 = *(int16_u *)(v5 + 322);
    v8 = *(ptr_u *)a1;
    v9 = v7;
    do {
        ((float (*)(FD_ANYARGS))sub_1455b30d0)(v8 + (uint64_t)v9 * 44, v1, v3, v_shuffle64x2(v1, v1, 1, 2), local_5c, 0x40c00000, 0,   &v10);
        if ((uint8_t)v10 != 0) {
            return v10;
        }
        v11 = v9 + 1;
        v9 = v11;
    } while ((int32_t)v9 < (int32_t)(v6 + v7));
    return v10;
}

int8_t sub_142923c10(uint64_t a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v18;
    uint64_t v9, v10, v11, v13, v16, v17, v19, v28, v29, v30, v31, v35, v37;
    v256_t v12;
    void *v14;
    int32_t v15, v20, v21, v22, v23, v24, v26, v27, v36;
    bool v25;
    int16_t v32;
    uint32_t v33, v34;
    uint8_t local_548[104];
    uint64_t local_4e0;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint8_t local_46c[964];

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    *(uint64_u *)&local_548[72] = a1;
    v3 = insert128(v2, as_u32(f32_min_x86(as_f32((uint32_t)v2), as_f32((uint32_t)v1))), 0, 32);
    v4 = v_shuffle32x4(v2, v2, 1, 2, 6, 7);
    v5 = v_shuffle32x4(v1, v1, 1, 2, 6, 7);
    v6 = insert128(v2, as_u32(f32_max_x86(as_f32((uint32_t)v2), as_f32((uint32_t)v1))), 0, 32);
    v7 = v_fmin_x86_32x4(v4, v5);
    v8 = v_fmax_x86_32x4(v4, v5);
    *(uint32_u *)&local_548[48] = (uint32_t)sub_1455b3070(v3);
    v9 = 0;
    do {
        v10 = (uint64_t)local_548 + v9;
        v11 = v10 + 236;
        sub_144e93a10(v11);
        sub_144e93a10(v10 + 244);
        sub_144e93a10(v10 + 252);
        sub_144e93a10(v10 + 260);
        *(uint128_u *)(v10 + 220) = 0;
        sub_144e93a10(&local_4e0);
        v12 = zext256_64(local_4e0);
        *(v256_u *)v11 = v_shuffle64x4(v12, v12, 0, 0, 0, 0);
        *(uint32_u *)(v10 + 276) = 0;
        *(uint64_u *)(v10 + 268) = 0;
        v9 = v9 + 60;
    } while (v9 != 960);
    *(uint32_u *)&local_548[64] = (uint32_t)sub_1455b3070(v6);
    *(uint32_u *)&local_548[56] = (uint32_t)sub_1455b30a0(v7);
    v13 = sub_1455b30a0(v8);
    v14 = *(ptr_u *)&local_548[72];
    *(uint32_u *)&local_46c[960] = 0;
    local_488 = v_shuffle32x4(v_shuffle32x4(insert128(v6, (uint64_t)v8, 64, 64), v8, 0, 2, 5, 7), v6, 0, 1, 2, 4);
    local_498 = v_shuffle32x4(v_shuffle32x4(insert128(v3, (uint64_t)v7, 64, 64), v7, 0, 2, 5, 7), v3, 0, 1, 2, 4);
    sub_145087320(v14 + 0xc07c, &local_498, &local_488, local_46c);
    v15 = *(uint32_u *)&local_46c[960];
    if (v15 >= 1) {
        v16 = (uint64_t)local_46c;
        v17 = v15;
        do {
            v18 = *(uint128_t *)a2;
            local_4d8 = *(uint128_t *)a3;
            local_4c8 = v18;
            v19 = sub_1429233b0(v16, &local_4c8, &local_4d8, a4);
            if ((uint8_t)v19 != 0) {
                return 1;
            }
            v16 = v16 + 60;
            v17 = v17 - 1;
        } while (v17 != 0);
    }
    v20 = *(uint32_u *)&local_548[48];
    v21 = ~(v20 >> 31) & v20;
    v22 = *(uint32_u *)&local_548[64];
    v23 = v22 < 59 ? v22 : 59;
    v24 = (int32_t)v13 < 67 ? (uint32_t)v13 : 67;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0;
    if (v21 > v23) {
        return 0;
    }
    v26 = *(uint32_u *)&local_548[56];
    v27 = ~(v26 >> 31) & v26;
    if (v27 > v24) {
        return 0;
    }
    v28 = *(uint64_u *)&local_548[72];
    *(uint64_u *)&local_548[88] = (uint32_t)v27;
    *(uint64_u *)&local_548[48] = v28 + 312;
    *(uint64_u *)&local_548[56] = (uint32_t)v24;
    *(uint64_u *)&local_548[80] = (uint32_t)v23;
    v29 = (uint32_t)v21;
    v30 = (uint32_t)v27;
    do {
        *(uint64_u *)&local_548[96] = v29;
        *(uint64_u *)&local_548[64] = (v29 << 6) + (v29 << 2);
        for (;;) {
            v31 = (*(uint64_u *)&local_548[64] + v30) * 12;
            v32 = *(uint16_u *)(*(uint64_u *)&local_548[48] + v31 + 8);
            if (v32 < 1) goto continue_b17;
            v33 = *(int16_u *)(*(uint64_u *)&local_548[48] + v31 + 10);
            v34 = v33;
            do {
                v35 = (uint64_t)v34 * 44 + *(uint64_u *)*(uint64_u *)&local_548[72];
                local_4a8 = *(uint128_t *)a3;
                local_4b8 = *(uint128_t *)a2;
                v19 = sub_1419e3e00(g_1476b3f80 + (uint64_t)v25 * 232, &local_4b8, &local_4a8, a4, v35);
                if ((uint8_t)v19 != 0) {
                    return 1;
                }
                v36 = v34 + 1;
                v34 = v36;
            } while ((int32_t)v34 < (int32_t)(v32 + v33));
        continue_b17:
            if (v30 < *(uint64_u *)&local_548[56]) {
                v30 = v30 + 1;
            } else {
                break;
            }
        }
        v37 = *(uint64_u *)&local_548[96];
        v29 = v37 + 1;
        v30 = *(uint64_u *)&local_548[88];
    } while (v37 < *(uint64_u *)&local_548[80]);
    return 0;
}
