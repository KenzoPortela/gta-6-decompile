#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14141e820.h"
#include "unsorted/140001000.h"
#include "unsorted/140040120.h"
#include "unsorted/140ae9bb0.h"
#include "unsorted/1455db8cc.h"

void *sub_14141e820(struct s_14141e9c0_0 *a1, struct s_14141e9c0_1 *a2, struct s_14141e820_2 *a3, uint128_t a4, uint64_t a5)
{
    void *v1;
    uint16_t v2;
    uint64_t v3;
    float v4;
    struct s_14141e940_3 *v5;
    uint128_t v6;
    uint32_t v7, v8;
    uint8_t local_108[76];
    uint8_t local_b8[76];

    v1 = (void *)a5;
    *(uint32_u *)v1 = 0xffffffff;
    v2 = a3->f0x8_16;
    if (v2 != 1) {
        if (v2 == 0) {
            return NULL;
        }
        v3 = 0;
        v4 = 0.0f;
        do {
            v5 = *(ptr_u *)(a3->f0x0_64 + (v3 << 3));
            if (v5 == NULL) goto continue_b9;
            *(v256_u *)&local_b8[44] = v256(0, 0, 0, 0);
            *(v256_u *)&local_108[44] = v256(0, 0, 0, 0);
            *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_b8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_108 = v256(0, 0, 0, 0);
            ((void (*)(FD_ANYARGS))sub_14141e940)(a1, a2, a4, v5, local_b8, local_108,   &v6);
            if (as_f32((uint32_t)v6) > v4) {
                *(uint32_u *)v1 = v3;
                v4 = as_f32((uint32_t)v6);
            }
        continue_b9:
            v3 = v3 + 1;
        } while (v2 != v3);
        v7 = *(uint32_u *)v1;
        if (v7 == -1) {
            return NULL;
        }
        v8 = v7;
    } else {
        *(uint32_u *)v1 = 0;
        v8 = 0;
    }
    return *(ptr_u *)(a3->f0x0_64 + ((uint64_t)v8 << 3));
}

void sub_14141e940(struct s_14141e9c0_0 *a1, struct s_14141e9c0_1 *a2, uint128_t a3, struct s_14141e940_3 *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1;
    uint64_t v2;
    struct s_14141e9c0_3 *v3;
    uint128_t local_60;

    v1 = ((uint128_t)a6 << 64) | a5;
    v2 = sub_140aea7f0(a4->f0x30_32, a4->f0x34_32);
    v3 = (struct s_14141e9c0_3 *)sub_140aea7f0(a4->f0x28_32, a4->f0x2c_32);
    local_60 = v1;
    sub_14141e9c0(a1, a2, a3, v3, v2, __unset(stack_30), __unset(stack_38));
    return;
}

float sub_14141e9c0(struct s_14141e9c0_0 *a1, struct s_14141e9c0_1 *a2, float a3, struct s_14141e9c0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    float v1, v2, v9, v10, v11, v15, v16, v17, v21, v22, v23, v24, v26, v27, v28, v31, v33, v35, v36,
        v37, v38, v45, v46, v47, v49, v50, v51, v52, v54, v55, v56, v57, v65, v66, v67;
    struct s_14141e9c0_33 *v3;
    uint32_t v4, v5, v6, v14, v39, v40, v41, v42;
    struct s_14141e9c0_35 *v7;
    int32_t v8, v44;
    uint128_t v12, v13, v18, v19, v20, v25, v30, v48, v53, v58, v59, v60, v61, v62, v63, v64, v72, v73,
        v76, v77;
    uint64_t v29, v32;
    void *v34;
    struct s_14141e9c0_38 *v43;
    v256_t v68, v69, v70, v71, v74, v75;
    uint8_t local_1d8[240];

    *(v256_u *)&local_1d8[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
    sub_14141f1c0(local_1d8);
    if (a1 == NULL || a2 == NULL || a4 == NULL) {
        v1 = 0.0f;
        v2 = 0.0f;
    } else {
        v3 = (struct s_14141e9c0_33 *)a5;
        if (v3 == NULL) {
            v1 = 0.0f;
            return v1 + 0.0f;
        }
        sub_140aea880();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = ~*(uint32_u *)&g_147c24d50 & a1->f0x30_32;
        v5 = ~*(uint32_u *)&g_147c24d54 & a1->f0x34_32;
        v6 = ~*(uint32_u *)&g_147c24d58 & a1->f0x38_32;
        v7 = (struct s_14141e9c0_35 *)a6;
        if ((~a4->f0x30_32 & v4) != 0 || (~a4->f0x34_32 & v5) != 0 || (~a4->f0x38_32 & v6) != 0) {
            v7->f0x0_32 = 0;
            v7->f0x40_64 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v8 = popcnt32(v6) + (popcnt32(v5) + popcnt32(v4));
            if (v8 == 0) {
                v9 = 0.0f;
            } else {
                v9 = (float)(int32_t)(popcnt32(v6 & a4->f0x38_32) + (popcnt32(v5 & a4->f0x34_32) + popcnt32(v4 & a4->f0x30_32))) / (float)v8;
            }
            v7->f0x44_f32 = v9;
        } else {
            v7->f0x0_32 = 0x3f800000;
            v7->f0x40_64 = 0x3f800000;
        }
        v10 = 0.017453292f * a1->f0x10_f32;
        v11 = 0.017453292f * a1->f0x14_f32;
        v12 = v_fmul32x4((uint128_t)a4->f0x10_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        v13 = v_shuffle32x4(v12, v12, 1, 1, 3, 3);
        if (as_f32((uint32_t)v12) > v10) {
            if (v11 > as_f32((uint32_t)v12)) {
                v14 = 0x3f800000;
                goto L_b20;
            }
        }
        if (as_f32((uint32_t)v13) > v10) {
            if (v11 > as_f32((uint32_t)v13)) {
                v14 = 0x3f800000;
                goto L_b20;
            }
        }
        if (((uint8_t)v_fcmp_ole32x4(v12, insert128(0x3c8efa35, as_u32(v10), 0, 32)) & (uint8_t)v_fcmp_ole32x4(insert128(0x3c8efa35, as_u32(v11), 0, 32), v13) & 1) != 0) {
            v14 = 0x3f800000;
        } else {
            v14 = 0;
        }
    L_b20:
        v7->f0x4_32 = v14;
        v15 = f32_fma(as_f32((uint32_t)v13) - as_f32((uint32_t)v12), 0.5f, as_f32((uint32_t)v12) - a3);
        if (v15 != 0.0f) {
            v16 = f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15) * 0.31830987f;
            v17 = as_f32((uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(f32_min_x86(1.0f, v16)));
        } else {
            v17 = 0.0f;
        }
        v7->f0x8_f32 = 1.0f - v17;
        v18 = (uint128_t)as_u32(a3);
        v19 = v_fsub32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v12);
        v20 = v_fmax_x86_32x4(v19 ^ u128(0x8000000080000000, 0x8000000080000000), v19);
        v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
        if (v21 != 0.0f) {
            v22 = v21 * 0.15915494f;
            v23 = as_f32((uint32_t)~(int32_t)-(int32_t)(v22 < 0.0f) & as_u32(f32_min_x86(1.0f, v22)));
        } else {
            v23 = 0.0f;
        }
        v7->f0xc_f32 = 1.0f - v23;
        sub_140aeaaf0(a1->f0x40_64, a4->f0x40_64, v7);
        sub_140aeaf20(a1, a4, v7);
        v24 = *(float_u *)local_1d8;
        v25 = *(uint128_u *)&local_1d8[8];
        v26 = v7->f0x8_f32;
        v27 = v7->f0xc_f32;
        v28 = *(float_u *)&local_1d8[24];
        v29 = *(uint64_u *)&local_1d8[28];
        v30 = *(uint128_u *)&local_1d8[36];
        v31 = v7->f0x2c_f32;
        v32 = *(uint64_u *)&local_1d8[52];
        v33 = *(float_u *)&local_1d8[68];
        v34 = (void *)*(uint64_t __seg_gs *)0x58;
        *(v256_u *)&local_1d8[208] = zext256_32(as_u32(v24));
        v35 = v24 * v7->f0x0_f32;
        *(v256_u *)&local_1d8[176] = zext256_128(v30);
        v36 = f32_fma(as_f32((uint32_t)v32), v7->f0x30_f32, f32_fma(v31, *(float_u *)&local_1d8[48], f32_fma(v7->f0x28_f32, *(float_u *)&local_1d8[44], f32_fma(v7->f0x24_f32, *(float_u *)&local_1d8[40], f32_fma(as_f32((uint32_t)v30), v7->f0x20_f32, f32_fma(as_f32((uint32_t)(v29 >> 32)), v7->f0x1c_f32, f32_fma(as_f32((uint32_t)v29), v7->f0x18_f32, f32_fma(v28, v7->f0x14_f32, f32_fma(v7->f0x10_f32, *(float_u *)&local_1d8[20], f32_fma(v27, *(float_u *)&local_1d8[16], f32_fma(v26, *(float_u *)&local_1d8[12], f32_fma(as_f32((uint32_t)v25), v7->f0x4_f32, v35))))))))))));
        v37 = *(float_u *)&local_1d8[72];
        v38 = f32_fma(v33, v7->f0x40_f32, f32_fma(as_f32((uint32_t)(v32 >> 32)), v7->f0x34_f32, v36));
        *(uint128_t *)&local_1d8[80] = (uint128_t)as_u32(v37);
        v1 = f32_fma(v37, v7->f0x44_f32, v38);
        if (*(uint8_t *)(*(uint64_u *)(v34 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v39 = ~*(uint32_u *)&g_147c24d50 & a2->f0x30_32;
        v40 = ~*(uint32_u *)&g_147c24d54 & a2->f0x34_32;
        v41 = ~*(uint32_u *)&g_147c24d58 & a2->f0x38_32;
        v42 = v3->f0x30_32;
        v43 = (struct s_14141e9c0_38 *)a7;
        *(uint128_t *)&local_1d8[160] = v25;
        *(uint128_t *)&local_1d8[144] = (uint128_t)as_u32(v28);
        *(uint64_u *)&local_1d8[128] = v29;
        *(uint64_u *)&local_1d8[136] = 0;
        *(uint64_u *)&local_1d8[112] = v32;
        *(uint64_u *)&local_1d8[120] = 0;
        *(uint128_t *)&local_1d8[96] = (uint128_t)as_u32(v33);
        if ((~v42 & v39) != 0 || (~v3->f0x34_32 & v40) != 0 || (~v3->f0x38_32 & v41) != 0) {
            v43->f0x0_32 = 0;
            v43->f0x40_64 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v44 = popcnt32(v41) + (popcnt32(v40) + popcnt32(v39));
            if (v44 == 0) {
                v45 = 0.0f;
            } else {
                v45 = (float)(int32_t)(popcnt32(v41 & v3->f0x38_32) + (popcnt32(v40 & v3->f0x34_32) + popcnt32(v39 & v3->f0x30_32))) / (float)v44;
            }
            v43->f0x44_f32 = v45;
        } else {
            v43->f0x0_32 = 0x3f800000;
            v43->f0x40_64 = 0x3f800000;
        }
        v46 = 0.017453292f * a2->f0x14_f32;
        v47 = 0.017453292f * a2->f0x10_f32;
        v48 = v_fmul32x4((uint128_t)v3->f0x10_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        v49 = v47 - as_f32((uint32_t)v48);
        v50 = as_f32((uint32_t)v_shuffle32x4(v48, v48, 1, 1, 3, 3));
        v43->f0x4_32 = -(int32_t)(as_f32((uint32_t)v48) <= v47) & ((uint32_t)-(int32_t)(v46 <= v50) & 0x3f800000);
        v51 = f32_fma(as_f32((uint32_t)v48) - (v50 + v47) + v46, 0.5f, v49);
        v52 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v51), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v53 = fmodf(v52 + v51, 6.2831855f);
        v54 = as_f32((uint32_t)v53) - v52;
        v55 = as_f32((uint32_t)v_select32x4(insert128(v53, (uint32_t)-(int32_t)(v54 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v53, as_u32(v54), 0, 32)));
        if (v55 != 0.0f) {
            v56 = f32_max_x86(as_f32(as_u32(v55) ^ 0x80000000), v55) * 0.31830987f;
            v57 = as_f32((uint32_t)~(int32_t)-(int32_t)(v56 < 0.0f) & as_u32(f32_min_x86(1.0f, v56)));
        } else {
            v57 = 0.0f;
        }
        v43->f0x8_f32 = 1.0f - v57;
        v58 = v_shuffle32x4(insert128(0x3c8efa35, as_u32(v46 - v50), 0, 32), insert128(0x3c8efa35, as_u32(v49), 0, 32), 0, 4, 2, 3);
        v59 = v_select32x4(v_fcmp_ole32x4(0, v58), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v60 = v_fadd32x4(v59, v58);
        v61 = fmodf(v60, 6.2831855f);
        v62 = v_fsub32x4(v_shuffle32x4(v61, as_u128(fmodf(v_shuffle32x4(v60, v60, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v59);
        v63 = v_select32x4(v_fcmp_ole32x4(v62, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v62);
        v64 = v_fmax_x86_32x4(v63 ^ u128(0x8000000080000000, 0x8000000080000000), v63);
        v65 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)));
        if (v65 != 0.0f) {
            v66 = v65 * 0.15915494f;
            v67 = as_f32((uint32_t)~(int32_t)-(int32_t)(v66 < 0.0f) & as_u32(f32_min_x86(1.0f, v66)));
        } else {
            v67 = 0.0f;
        }
        v43->f0xc_f32 = 1.0f - v67;
        sub_140aeaaf0(a2->f0x40_64, v3->f0x40_64, v43);
        sub_140aeaf20(a2, v3, v43);
        v68 = zext256_32(v43->f0x40_32);
        v69 = zext256_32(*(uint32_u *)&local_1d8[144]);
        v70 = zext256_32(*(uint32_u *)&local_1d8[80]);
        v71 = zext256_32(v43->f0x44_32);
        v72 = *(uint128_u *)&local_1d8[160];
        v73 = v_shuffle32x4(v72, v72, 3, 0, 1, 2);
        v74 = zext256_32(*(uint32_u *)&local_1d8[96]);
        v75 = v_fmuladd32x8(v_shuffle64x4(v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(zext256_128(v73), zext256_128(v73), 0, 1, 0, 3), *(v256_u *)&local_1d8[208], 8, 1, 2, 3, 4, 5, 6, 7), v_shuffle32x8(v69, v69, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), concat256_128(*(uint128_u *)&local_1d8[128], v73), 0, 5, 2, 6), *(v256_u *)v43, v_fmul32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle128x2(zext256_64(v43->f0x30_64), *(v256_u *)((void *)v43 + 32), 2, 0), v_shuffle32x8(v68, v68, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(v71, v71, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15), v_shuffle32x8(v_shuffle32x8(concat256_128(*(uint128_u *)&local_1d8[112], trunc128_256(*(v256_u *)&local_1d8[176])), v_shuffle32x8(v74, v74, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(v70, v70, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15)));
        v76 = v_fadd32x4(trunc128_256(v75), extract128_256(v75, 128));
        v77 = v_fadd32x4(v76, v_shuffle64x2(v76, v76, 1, 2));
        v2 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)));
    }
    return v1 + v2;
}

uint128_t sub_14141f1c0(struct s_14141f1c0_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146182d00;
    *(v256_u *)a1 = v1;
    *(uint64_u *)((void *)a1 + 32) = 0x4020000040200000;
    *(uint64_u *)((void *)a1 + 40) = 0x4000000040200000;
    a1->f0x30_64 = 0x3fc000003fc00000;
    a1->f0x38_32 = 0x3fc00000;
    a1->f0x44_64 = 0x40c0000040c00000;
    return trunc128_256(v1);
}
