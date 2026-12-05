#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14353f980.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140007210.h"
#include "unsorted/140007b80.h"
#include "unsorted/140014c20.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14005c700.h"
#include "unsorted/140066af0.h"
#include "unsorted/140280e60.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140341340.h"
#include "unsorted/14047ee80.h"
#include "unsorted/140513ef0.h"
#include "unsorted/1405288e0.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/1405cbca0.h"
#include "unsorted/140610760.h"
#include "unsorted/140901c60.h"
#include "unsorted/14092d890.h"
#include "unsorted/1409c8630.h"
#include "unsorted/140a69160.h"
#include "unsorted/140aef580.h"
#include "unsorted/140c4ec50.h"
#include "unsorted/140d47ec0.h"
#include "unsorted/141094af0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/1414c57d0.h"
#include "unsorted/141810d40.h"
#include "unsorted/1424a7ee0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db6760.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144ed25d0.h"
#include "unsorted/144edc710.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f7b090.h"
#include "unsorted/1450af8d0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1451f7a90.h"
#include "unsorted/1452df830.h"
#include "unsorted/1452e51f0.h"
#include "unsorted/1453110b0.h"
#include "unsorted/145315b90.h"
#include "unsorted/145418bc0.h"
#include "unsorted/145418ed0.h"
#include "unsorted/14541b5a0.h"

void sub_14353f980(struct s_14353f980_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    a1->f0x8_64 = ((uint64_t)(a4 & 0x10000) << 30) | (((uint64_t)(a4 & 0x40) << 33) | ((a3 >> 8) & 0x40000)) | ((a3 & 0x100) | ((((a3 & 0x20) << 7) | (((a2 >> 5) & 1) | (a1->f0x8_64 & 0xffffbf7ffffbec7e))) + ((uint64_t)(a3 & 0x80) << 2) + ((uint64_t)(a3 & 0x40) << 1))) | 0x2000;
    return;
}

void sub_14353fa00(struct s_14353fa00_0 *a1)
{
    a1->f0x9_8 = a1->f0x9_8 | 0x20;
    return;
}

void sub_14353fa10(struct s_14353fa10_0 *a1, uint32_t a2, void *a3)
{
    a1->f0x2aa0_64 = *(uint64_u *)a3;
    a1->f0x2a90_32 = a2;
    a1->f0x2aac_32 = *(uint32_u *)&g_14abbef40;
    return;
}

float sub_14353fa30(void *a1, float a2, uint32_t a3)
{
    void *v1;

    if (a1 == NULL) {
        return 0.0f;
    }
    v1 = ((char *)(a1)) + ((uint64_t)a3 << 6);
    return a2 * 0.0625f * ((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v1)) + 79) + (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v1)) + 78));
}

void sub_14353fa70(struct s_14353fa70_0 *a1)
{
    float v1, v12, v13;
    uint8_t v2, v3;
    uint128_t v4, v5, v9, v10, v11;
    v256_t v6;
    struct s_1450cb0e0_0 *v7;
    struct s_144e40a00_0 *v8;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[48];
    uint8_t local_1a8[340];
    uint8_t local_40[16];

    if ((a1->f0x28e5_8 & 4) != 0) {
        if (a1->f0x110_8 != 0) {
            v1 = as_f32(a1->f0x90_32);
        } else {
            v1 = -1.0f;
        }
        if (v1 >= 0.0f) {
            if (a1->f0x111_8 == 1 && 2.2f > a1->f0xa0_f32) {
                if (a1->f0x2a70_8 != 1) {
                    return;
                }
                goto L_b17;
            }
            if (0.05f > v1) {
                v2 = a1->f0x2a70_8;
                if (v2 == 1 && ((int32_t)a1->f0x2a20_32 < 0 || a1->f0x2a28_8 == 1)) {
                    if (((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 0x2a30))) & 7) == 0 || (int32_t)a1->f0x2a4c_32 < 0 || (int32_t)a1->f0x2a44_32 < 0 || a1->f0x2a50_8 == 1) && a1->f0x2a85_8 != 0) {
                        v3 = v2;
                        goto L_b35;
                    }
                }
                ((struct class_1466e16d8 *)((struct class_1466e16d8 *)local_1a8))->ctor_4();
                v4 = *(uint128_t *)(((char *)((void *)a1)) + 0x27a0);
                local_1f8 = *(uint128_t *)(a1->f0x0_64 + 112);
                sub_144dc3790(&local_1f8, &local_1e8);
                v5 = v_fsub32x4(v4, local_1e8);
                sub_1411f2b40(((struct class_1466e16d8 *)(local_1a8)), sub_144f7b090(v5, v_shuffle32x4(v5, v5, 1, 1, 3, 3)));
                *(uint32_u *)&local_1a8[336] = 0xffffffff;
                sub_140af0db0(((struct s_140513ef0_0 *)(((char *)((void *)a1)) + 2400)), ((struct s_140af0db0_1 *)(local_1d8)), 1.4f);
                v6 = *(v256_u *)local_1d8;
                *(v256_u *)&local_1a8[304] = *(v256_u *)&local_1d8[16];
                *(v256_u *)&local_1a8[288] = v6;
                *(uint8_t *)&local_1a8[321] = 1;
                *(uint8_t *)&local_40[13] = 1;
                *(uint8_t *)&local_40[15] = 1;
                sub_141095310(a1, ((struct s_141095310_1 *)(local_1a8)));
                v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_40));
                if (v7 != NULL) {
                    sub_1450cb0e0(v7, local_40);
                }
                v3 = a1->f0x2a70_8;
            L_b35:
                if ((v3 & 1) == 0) {
                    return;
                }
                if ((int32_t)a1->f0x2a20_32 >= 0 && a1->f0x2a28_8 != 1) {
                    return;
                }
                if (((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 0x2a30))) & 7) != 0 && (int32_t)a1->f0x2a4c_32 >= 0 && (int32_t)a1->f0x2a44_32 >= 0 && a1->f0x2a50_8 != 1) || a1->f0x2a85_8 != 1) {
                    return;
                }
                v8 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(a1->f0x0_64 + 156));
                if (v8 == NULL) goto L_14353fe1e;
                sub_144e40a00(v8, local_1a8);
                v9 = *(uint128_t *)local_1a8;
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
                v13 = as_f32(rsqrtss(as_u32(v12)));
                if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32))) > 0.05f)) goto L_14353fe1e;
                return;
            }
        }
        if (a1->f0x2a70_8 != 1) {
            return;
        }
        if ((int32_t)a1->f0x2a20_32 > -1 && a1->f0x2a28_8 != 1) {
            return;
        }
        if (((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 0x2a30))) & 7) == 0 || (int32_t)a1->f0x2a4c_32 < 0 || (int32_t)a1->f0x2a44_32 <= -1 || a1->f0x2a50_8 == 1) && a1->f0x2a85_8 == 1) goto L_14353fe1e;
        return;
    }
    if (a1->f0x2a70_8 != 1) {
        return;
    }
L_b17:
    if ((int32_t)a1->f0x2a20_32 > -1 && a1->f0x2a28_8 != 1) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 0x2a30))) & 7) != 0) {
        if ((int32_t)a1->f0x2a4c_32 >= 0 && (int32_t)a1->f0x2a44_32 >= 0 && a1->f0x2a50_8 != 1) {
            return;
        }
    }
    if (a1->f0x2a85_8 == 0) {
        return;
    }
L_14353fe1e:
    a1->f0x2a70_16 = 256;
    *(uint128_t *)(((char *)((void *)a1)) + 0x2a30) = 0;
    a1->f0x2a40_64 = 0xffffffff00000000;
    a1->f0x2a48_64 = 0xffffffffffffffff;
    a1->f0x2a50_16 = 1;
    return;
}

float sub_14353fe60(struct s_14353fe60_0 *a1)
{
    uint32_t v1;

    if ((a1->f0x28e0_8 & 8) == 0) {
        v1 = *(uint32_u *)&g_14a94f99c;
    } else {
        v1 = 0x3dcccccd;
    }
    a1->f0x28d0_32 = v1;
    return as_f32(v1);
}

uint64_t sub_14353fe90(struct s_14353fe90_0 *a1, struct s_14353fe90_1 *a2)
{
    uint64_t v1, v3, v4, v27, v28, v38, v72, v75;
    struct s_14353fe90_33 *v2;
    struct s_14353fe90_32 *v5, *v36;
    uint128_t v6, v8, v11, v15, v16, v17, v18, v19, v22, v29, v31, v33, v37, v42, v43, v44, v45, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v61, v68, v74, v79, v80, v81, v85, v88, v94;
    float v7, v9, v10, v34, v35, v46, v47, v48, v59, v60, v62, v63, v64, v65, v66, v76, v82, v83, v84,
        v86, v87, v89, v90, v91, v92, v95, v96, v97;
    bool v12, v32, v41;
    struct s_14353fe90_34 *v13;
    uint32_t v14, v21, v24, v26, v30, v69, v70, v77, v98, v99;
    struct s_14353fe90_35 *v20;
    struct s_14353fe90_36 *v23;
    struct s_14353fe90_37 *v25;
    uint8_t v39, v40, v73, v78, v93;
    void *v67;
    struct s_1435408e0_2 *v71;
    uint8_t local_1a5;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint8_t local_19c[12];
    uint8_t local_18c[4];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    v1 = sub_1451f7a90(*(uint32_u *)(a1->f0x0_64 + 156));
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_14353fe90_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
    v3 = sub_14047fab0(v2, 1);
    v4 = sub_1450b0320(a1, 0);
    v5 = (struct s_14353fe90_32 *)a1->f0x0_64;
    v6 = *(uint128_t *)(((char *)(sub_144f12500(v5->f0x9c_32))) + 1616);
    if ((uint8_t)sub_144db68c0(v2->f0x1708_32) == 0) {
        v7 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3));
    } else {
        v8 = v_fmul32x4(v6, v6);
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        v10 = as_f32(rsqrtss(as_u32(v9)));
        v7 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32)));
    }
    v1 = ((uint64_t)(((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(v5,   &v11)).reg[0])));
    if ((uint8_t)v3 != 0) {
        return v1;
    }
    v12 = (uint8_t)v4 == 0;
    if (v12) {
        v13 = (struct s_14353fe90_34 *)sub_144edcb10(v2);
    } else {
        v13 = (struct s_14353fe90_34 *)sub_144e2c880(v2);
    }
    v14 = v13->f0x10_32;
    local_128 = *(uint128_t *)v13;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_128, v14, 1,   &v15);
    v16 = cosf(v15);
    v17 = sinf(v15);
    ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(a1->f0x0_64, a2,   &v18);
    sub_1435406d0(*(uint32_u *)(a1->f0x0_64 + 156), a2, v18, &local_1a0, ((uint64_t)(local_19c)));
    v19 = *(uint128_t *)(a1->f0x2af0_32 == 2 ? (uint64_t)a1 + 0x27a0 : (uint64_t)a1 + 5680);
    local_138 = *(uint128_t *)(a1->f0x0_64 + 112);
    sub_144dc3790(&local_138, &local_188);
    v20 = (struct s_14353fe90_35 *)sub_144ecfea0(v2);
    v21 = v20->f0x10_32;
    local_148 = *(uint128_t *)v20;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_148, v21, 1,   &v22);
    if ((uint8_t)sub_144db68c0(v2->f0x1708_32) != 0) {
        v23 = (struct s_14353fe90_36 *)sub_144edcb10(v2);
        v24 = v23->f0x10_32;
        local_158 = *(uint128_t *)v23;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_158, v24, 1,   &v22);
    }
    if (!v12) {
        v25 = (struct s_14353fe90_37 *)sub_144e2c880(v2);
        v26 = v25->f0x10_32;
        local_168 = *(uint128_t *)v25;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_168, v26, 1,   &v22);
    }
    v27 = sub_1452df830(a1);
    v28 = sub_1450b0320(a1, 0);
    local_1a5 = v27;
    if ((uint8_t)v27 != 0) {
        v29 = 0x3fc00000;
    } else {
        v29 = 0x3f800000;
    }
    v30 = a1->f0x278c_32;
    if ((uint8_t)v28 != 0) {
        v31 = 0x40200000;
    } else {
        v31 = 0x3ecccccd;
    }
    v32 = v30 == 1;
    if (v32) {
        v33 = v31;
    } else {
        v33 = v29;
    }
    v34 = f32_max_x86(as_f32((uint32_t)v11), f32_max_x86(v7, 1.0f));
    if (!v32) {
        v35 = a1->f0x16f0_f32;
        v31 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) < v35), 0, 32), v29, (uint128_t)as_u32(v35));
    }
    v36 = (struct s_14353fe90_32 *)a1->f0x0_64;
    v37 = insert128(v11, as_u32(f32_max_x86(v34, 0.1f)), 0, 32);
    v38 = sub_144ead9e0(*(uint32_u *)(v36->f0x20_64 + 612));
    v39 = (uint8_t)v38 ^ 1;
    v40 = v39;
    v41 = ((uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, 0)) & 7) == 7;
    if (v41) {
        v42 = v18;
    } else {
        v43 = local_188;
        v44 = v_fsub32x4(v43, v19);
        v45 = v_fmul32x4(v44, v44);
        v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
        v47 = as_f32(rsqrtss(as_u32(v46)));
        v48 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v46) & as_u32(f32_fma(f32_fma(v47 * v47 * v46, -0.5f, 0.5f), v47, v47) * v46));
        if (!(v48 > 1e-6f)) {
            v42 = v18;
        } else {
            v49 = v_fsub32x4(v19, v43);
            v50 = atan2f(v44, v_shuffle32x4(v49, v49, 1, 1, 3, 3));
            v51 = cosf(v50);
            v52 = v_shuffle32x4(as_u128(sinf(v50)) ^ u128(0x8000000080000000, 0x8000000080000000), v51, 0, 4, -1, -1);
            v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = rsqrtps(v55);
            v57 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v17 ^ u128(0x8000000080000000, 0x8000000080000000), v16, 0, 4, -1, -1), v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0)), v52), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56));
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v37 = v_select32x4(insert128(v58, (uint32_t)-(int32_t)(as_f32((uint32_t)v58) < 0.0f), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v37);
            v59 = as_f32((uint32_t)v50) - as_f32((uint32_t)v22);
            v60 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v59), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v61 = fmodf(v60 + v59, 6.2831855f);
            v62 = as_f32((uint32_t)v61) - v60;
            v63 = as_f32((uint32_t)v_select32x4(insert128(v61, (uint32_t)-(int32_t)(v62 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v61, as_u32(v62), 0, 32)));
            v64 = f32_max_x86(as_f32(as_u32(v63) ^ 0x80000000), v63);
            v65 = v64 / as_f32(local_1a0);
            v66 = f32_max_x86(as_f32((uint32_t)v31), v48 / as_f32((uint32_t)v37));
            v40 = v39 | (v64 >= 0.52f);
            v42 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(v66 * 1e-6f < as_f32((uint32_t)v37) * v65), 0, 32), insert128(v18, as_u32(f32_min_x86(as_f32((uint32_t)v18), v66 / v65)), 0, 32), v18);
        }
    }
    v67 = ((char *)((void *)a1)) + 5712;
    v68 = *(uint128_t *)v67;
    v69 = *(uint32_u *)local_19c;
    v70 = v36->f0x9c_32;
    v71 = ((struct s_14047f840_33 *)(*(ptr_u *)(a1->f0x8_64 + 5040)));
    local_1a4 = v69;
    v72 = sub_1435408e0(v70, v30, v71, v69);
    v73 = (v30 != 1) & (uint8_t)v72;
    if (v73 != 1 || v71 == NULL) {
        v74 = v68;
        v1 = v72;
    } else {
        *(ptr_u *)&local_19c[4] = a2;
        v75 = sub_1452e51f0(((struct s_140513ef0_0 *)(((char *)((void *)a1)) + 2400)));
        local_108 = u128(0x4040000040400000, 0x4040000040400000);
        local_118 = *(uint128_t *)v67;
        v1 = sub_1453110b0(v71, &local_118, &local_108, &local_178, ((uint64_t)(local_f8)), ((uint64_t)(local_18c)), (uint32_t)v75, 0xffffffff, 0, 0, 0, 0, 0, 0);
        if ((uint8_t)v1 != 0) {
            v74 = local_178;
        } else {
            v74 = v68;
        }
        a2 = ((struct s_140341340_1 *)(*(ptr_u *)&local_19c[4]));
    }
    if (v41) {
        v76 = as_f32((uint32_t)v18);
    } else {
        v77 = movemask32x4(v_fcmp_oeq32x4(v74, 0));
        v78 = (uint8_t)v77 & 7;
        v1 = ((uint64_t)v77 & 0xffffffffffffff00) | v78;
        if (v78 == 7) {
            v76 = as_f32((uint32_t)v18);
        } else {
            v79 = local_188;
            v80 = v_fsub32x4(v79, v74);
            v81 = v_fmul32x4(v80, v80);
            v82 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)));
            v83 = as_f32(rsqrtss(as_u32(v82)));
            v84 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v82) & as_u32(f32_fma(f32_fma(v83 * v83 * v82, -0.5f, 0.5f), v83, v83) * v82));
            if (!(v84 > 1e-6f)) {
                v76 = as_f32((uint32_t)v18);
            } else {
                if (v73 == 0) {
                    v68 = v79;
                }
                v85 = v_fsub32x4(v74, v68);
                v86 = as_f32((uint32_t)as_u128(atan2f(as_f32((uint32_t)v68) - as_f32((uint32_t)v74), v_shuffle32x4(v85, v85, 1, 1, 3, 3)))) - as_f32((uint32_t)v22);
                v87 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v86), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v88 = fmodf(v87 + v86, 6.2831855f);
                v89 = as_f32((uint32_t)v88) - v87;
                v90 = as_f32((uint32_t)v_select32x4(insert128(v88, (uint32_t)-(int32_t)(v89 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v88, as_u32(v89), 0, 32)));
                v91 = f32_max_x86(as_f32(as_u32(v90) ^ 0x80000000), v90);
                v92 = v91 / as_f32(local_1a0);
                v93 = v91 >= 0.52f;
                if ((uint8_t)v72 == 0) {
                    if (local_1a5 != 0) {
                        v94 = 0x40000000;
                    } else {
                        v94 = 0x3fa00000;
                    }
                    v31 = insert128(v94, as_u32(f32_max_x86(as_f32((uint32_t)v94), as_f32((uint32_t)v31))), 0, 32);
                }
                v95 = f32_max_x86(as_f32((uint32_t)v31), v84 / as_f32((uint32_t)v37));
                v76 = as_f32((uint32_t)v_select32x4(insert128(v31, (uint32_t)-(int32_t)(v95 * 1e-6f < as_f32((uint32_t)v37) * v92), 0, 32), insert128(v18, as_u32(f32_min_x86(as_f32((uint32_t)v18), v95 / v92)), 0, 32), v18));
                v40 = v40 | v93;
                v1 = (__clobbered_rax & 0xffffffffffffff00) | v93;
            }
        }
    }
    v96 = f32_min_x86(as_f32((uint32_t)v42), v76);
    if (!(as_f32((uint32_t)v18) > v96)) {
        return v1;
    }
    if ((v40 & 1) == 0) {
        if (v2->f0x148c_8 != 0 || v2->f0x1476_8 == 1) {
            sub_14002fc40(v2);
        }
        v97 = *(float_u *)(((char *)((void *)v2)) + (((uint32_t)v2->f0x1474_8 ^ 1) << 4) + 5160);
        v96 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v97 < as_f32((uint32_t)v18)), insert128(v42, as_u32(f32_max_x86(v96, v97)), 0, 32), insert128(v42, as_u32(v96), 0, 32)));
    }
    v98 = local_1a4;
    a2->f0x8_32 = 2;
    a2->f0x0_f32 = v96;
    a2->f0xc_32 = v98;
    if ((void *)&a1->f0x2750_32 == a2) {
        v1 = v98;
    } else {
        a1->f0x2750_f32 = v96;
        v99 = local_1a4;
        a1->f0x2754_32 = a2->f0x4_32;
        a1->f0x275c_32 = v99;
        a1->f0x2758_32 = 2;
        v1 = v99;
    }
    return v1;
}

void sub_1435406d0(uint32_t a1, struct s_1435406d0_1 *a2, uint128_t a3, void *a4, uint64_t a5)
{
    void *v1, *v5;
    struct s_1435406d0_32 *v2;
    uint8_t v3;
    float v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26;
    uint32_t v27;

    v1 = (void *)a5;
    v2 = (struct s_1435406d0_32 *)sub_144d9f7c0(a1);
    if (v2->f0x148c_8 != 0 || v2->f0x1476_8 == 1) {
        sub_14002fc40(v2);
    }
    if (v2->f0x148d_8 != 0 || v2->f0x1488_8 == 1) {
        sub_140610760(v2);
    }
    v3 = v2->f0x1474_8;
    v4 = *(float_u *)(((char *)((void *)v2)) + (((uint32_t)v3 ^ 1) << 4) + 5168);
    if (!(as_f32((uint32_t)a3) > v4)) {
        v5 = ((char *)((void *)v2)) + ((uint32_t)(v3 ^ 1) << 4);
        v6 = *(float_u *)(((char *)(v5)) + 5164);
        if (!(as_f32((uint32_t)a3) > v6)) {
            v7 = *(float_u *)(((char *)(v5)) + 5160);
            if (!(as_f32((uint32_t)a3) > v7)) {
                if (v3 != 0) {
                    v8 = v2->f0x1424_f32;
                } else {
                    v8 = 0.0f;
                }
                if (!(as_f32((uint32_t)a3) > v8)) {
                    v9 = v2->f0x1478_f32;
                } else {
                    v10 = v7 - v8;
                    if (v10 != 0.0f) {
                        v11 = as_f32((uint32_t)a3) - v8;
                        if (v11 != 0.0f) {
                            v12 = v11 / v10;
                            v13 = as_f32((uint32_t)(~insert128(a3, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32)));
                        } else {
                            v13 = 0.0f;
                        }
                    } else {
                        v13 = 0.0f;
                    }
                    v14 = v2->f0x147c_f32;
                    v15 = v2->f0x1478_f32;
                    v9 = f32_fma(v13, v14 - v15, v15);
                }
            } else {
                v16 = v6 - v7;
                if (v16 != 0.0f) {
                    v17 = as_f32((uint32_t)a3) - v7;
                    if (v17 != 0.0f) {
                        v18 = v17 / v16;
                        v19 = as_f32((uint32_t)~(int32_t)-(int32_t)(v18 < 0.0f) & as_u32(f32_min_x86(1.0f, v18)));
                    } else {
                        v19 = 0.0f;
                    }
                } else {
                    v19 = 0.0f;
                }
                v20 = v2->f0x147c_f32;
                v9 = f32_fma(v19, v2->f0x1480_f32 - v20, v20);
            }
        } else {
            v21 = v4 - v6;
            if (v21 != 0.0f) {
                v22 = as_f32((uint32_t)a3) - v6;
                if (v22 != 0.0f) {
                    v23 = v22 / v21;
                    v24 = as_f32((uint32_t)(~insert128(a3, (uint32_t)-(int32_t)(v23 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v23)), 0, 32)));
                } else {
                    v24 = 0.0f;
                }
            } else {
                v24 = 0.0f;
            }
            v25 = v2->f0x1484_f32;
            v26 = v2->f0x1480_f32;
            v9 = f32_fma(v24, v25 - v26, v26);
        }
    } else {
        v9 = v2->f0x1484_f32;
    }
    v27 = a2->f0xc_32;
    *(float_u *)a4 = v9;
    *(uint32_u *)v1 = v27;
    return;
}

int8_t sub_1435408e0(uint32_t a1, uint32_t a2, struct s_1435408e0_2 *a3, uint32_t a4)
{
    uint64_t v1;
    uint8_t v2, v3;
    uint32_t v4;

    v1 = sub_144ed25d0(a1);
    v2 = (uint8_t)v1 ^ 1;
    if (((a3 == NULL) | v2) != 0) {
        v3 = v2;
    } else {
        v4 = a3->f0x2030_32;
        if (((uint8_t)v4 & 2) == 0) {
            v3 = v4;
        } else {
            v3 = 1;
            if (((a4 < 3) & (((uint8_t)v4 & 8) == 0)) != 0) {
                return v3;
            }
        }
    }
    return a2 == 1;
}

uint64_t sub_143540930(struct s_143540930_0 *a1)
{
    uint128_t v1;
    uint32_t v2;

    v1 = sub_145418bc0((uint8_t)a1->f0x2dc_32, a1->f0x4d8_32);
    v2 = v_fcmp_ugt32x4(0, v1) & v_fcmp_ugt32x4(0, (uint128_t)a1->f0x2a94_32);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

uint64_t sub_143540980(struct s_143540980_0 *a1, struct s_14091fee0_1 *a2, struct s_143540980_2 *a3)
{
    uint32_t v1, v8, v10, v12;
    void *v2;
    uint64_t v3, v6, v13, v22, v25;
    int32_t v4, v5, v7, v14, v15, v17, v18, v19, v20, v24;
    uint8_t v9, v16;
    uint128_t v11, v23, v26, v27, v28, v29;
    float v21, v30, v31;
    uint8_t local_26d;
    uint32_t local_26c;
    uint32_t local_268;
    uint32_t local_264;
    uint8_t local_260[4];
    uint32_t local_25c;
    uint8_t local_258[16];
    uint8_t local_248[112];
    uint8_t local_178[12];
    uint8_t local_128[7];

    if (a1->f0xbb0_32 != 2) {
        v1 = 0;
    } else {
        v1 = *(int32_u *)(a1->f0xda0_64 + 4) > 0;
    }
    v2 = ((char *)((void *)a1)) + 3008;
    local_26c = 0;
    local_25c = 0xffffffff;
    local_26d = 0;
    v3 = sub_14091fee0(a1, a2, ((struct s_140014c20_0 *)(v2)), &local_26c, ((uint64_t)(&local_25c)), ((uint64_t)(local_258)), ((uint64_t)(local_260)), ((uint64_t)(&local_26d)));
    v4 = local_25c;
    if (v4 < 0) {
        a1->f0x0_64 = 32;
        return v3;
    }
    v5 = a3->f0x14_32;
    if (v4 >= v5) {
        v3 = (uint32_t)v5;
        a1->f0x0_64 = 32;
        return v3;
    }
    v6 = (uint64_t)(uint32_t)v5 << 6;
    v7 = v1 + v4;
    a1->f0xbbe_8 = local_26d;
    *(uint128_t *)(((char *)((void *)a1)) + 3040) = *(uint128_t *)(((char *)((void *)a3)) + v6 - 32);
    a1->f0x0_64 = 32;
    v8 = a3->f0x14_32;
    v9 = (a1->f0xbb0_32 == 1) & a1->f0xb6c_8;
    if (((v4 < (int32_t)(v8 - 2)) & v9) != 1) {
        v10 = v8;
        v3 = (v6 & 0xffffffffffffff00) | v9;
    } else {
        sub_14091f310(a1, ((struct s_14091f310_1 *)(local_248)));
        *(uint32_u *)&local_248[16] = v4;
        v11 = *(uint128_t *)v2;
        *(uint8_t *)&local_128[1] = 0;
        *(uint16_u *)&local_128[4] = 0;
        *(uint8_t *)&local_128[6] = 0;
        *(uint128_t *)&local_248[96] = v11;
        sub_14541b5a0(a2, a3, ((struct s_140920dd0_0 *)(local_248)), ((uint64_t)(local_128)));
        v12 = local_26c;
        *(uint32_u *)&local_178[8] = 0;
        v13 = sub_14091eeb0(((struct s_14091eeb0_0 *)(local_128)), v12, ((struct s_14091eeb0_2 *)(local_178)));
        v14 = *(uint32_u *)&local_178[8];
        v15 = a3->f0x14_32;
        v16 = v14 > 0;
        if (((v14 < v15) & v16) != 1) {
            v10 = v15;
            v3 = (v13 & 0xffffffffffffff00) | v16;
        } else {
            sub_140916960(a3, (uint32_t)v4, a1->f0xb98_32, &local_264, ((uint64_t)(&local_268)), *(uint32_u *)&g_14a94fcc8);
            v17 = v15 - 1;
            v18 = (as_f32(local_268) > 0.5f) + local_264;
            v19 = v18 < 0 ? 0 : (v18 < v17 ? v18 : v17);
            v10 = v15;
            v7 = v14 < v19 ? v14 : v19;
            v3 = (uint32_t)v18;
        }
    }
    v20 = v10 - 1;
    v21 = 0.0f;
    v22 = 0;
    v23 = *(uint128_t *)v2;
    for (;;) {
        if (!(a1->f0xb8c_f32 > v21)) {
            if (a1->f0x4_32 > 1 || (uint32_t)v22 > 31) {
                return v3;
            }
        } else if ((uint32_t)v22 >= 32) {
            return v3;
        }
        v24 = (uint32_t)(v20 >= v7 ? v7 : v20) + v22;
        if (v24 >= (int32_t)a3->f0x14_32) {
            return (uint32_t)v24;
        }
        *(uint8_t *)&local_248[1] = 1;
        *(uint16_u *)&local_248[3] = 0;
        *(uint64_u *)&local_248[12] = 0;
        *(uint128_t *)&local_248[64] = 0;
        v25 = (uint64_t)a3 + 32 + ((uint64_t)(uint32_t)v24 << 6);
        v26 = *(uint128_t *)v25;
        *(uint128_t *)&local_248[32] = v26;
        *(uint128_t *)&local_248[48] = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(v25 + 50) << 4));
        *(uint8_t *)&local_248[2] = 1;
        *(uint8_t *)local_248 = 0;
        *(uint32_u *)&local_248[8] = v24;
        v3 = sub_14091ebe0(a1, local_248, 1);
        if ((uint8_t)v3 == 0) {
            return v3;
        }
        v27 = v_fsub32x4(v26, v23);
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
        v31 = as_f32(rsqrtss(as_u32(v30)));
        v21 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v30) & as_u32(f32_fma(f32_fma(-0.5f, v31 * v31 * v30, 0.5f), v31, v31) * v30)) + v21;
        v22 = (uint32_t)v22 + 1;
        v23 = v26;
    }
}

void sub_143540d30(struct s_143540d30_0 *a1, uint32_t a2, float a3, struct s_143540d30_3 *a4)
{
    a1->f0x10_32 = a2;
    a1->f0x14_32 = as_u32(a3);
    if ((void *)&a1->f0x18_64 != a4) {
        a1->f0x18_64 = a4->f0x0_64;
        a1->f0x20_64 = a4->f0x8_64;
    }
    a1->f0x28_8 = 0;
    a1->f0x2c_8 = a1->f0x2c_8 | 2;
    return;
}

struct s_143540d60_0 *sub_143540d60(struct s_143540d60_0 *a1, struct s_143540d60_1 *a2)
{
    uint64_t v1;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x10_64 = 8;
    v1 = a2->f0x10_64;
    if ((((uint32_t)v1 > 8) | ((uint32_t)(v1 >> 32) == 0)) == 0) {
        if ((uint32_t)(v1 >> 32) >= 9) {
            a1->f0x10_32 = (uint32_t)(v1 >> 32);
        }
        memcpy(((char *)((void *)a1)) + 32, ((char *)((void *)a2)) + 32, (uint64_t)(uint32_t)(v1 >> 32) << 5);
        v1 = a2->f0x10_64;
    }
    a1->f0x10_64 = v1;
    a2->f0x10_64 = 8;
    a1->f0x120_64 = a2->f0x120_64;
    a1->f0x128_32 = a2->f0x128_32;
    a1->f0x12c_64 = a2->f0x12c_64;
    a1->f0x134_64 = a2->f0x134_64;
    return a1;
}

float sub_143540e10(struct s_143540e10_0 *a1, struct s_143540e10_1 *a2, void *a3, struct s_143540e10_3 *a4)
{
    uint32_t v1, v4;
    float v2, v3;

    v1 = a1->f0xb80_32;
    if (v1 == -1 || !(0.0f >= a1->f0xb84_f32) || a4->f0x8_32 != v1) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a4)) + 32);
    } else {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)(a3)) + ((uint64_t)v1 << 6) + 32);
    }
    v2 = a1->f0xb5c_f32;
    if (v2 != 0.0f) {
        v3 = v2 + a2->f0x8_f32;
        a2->f0x8_f32 = v3;
        v4 = as_u32(v3);
    } else {
        v4 = as_u32(v2);
    }
    return as_f32(v4);
}

int8_t sub_143540e80(void *a1)
{
    void *v1;
    uint128_t v2, v3;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[48];

    *(uint64_u *)local_48 = 0;
    *(v256_u *)&local_48[16] = v256(0, 0, 0, 0);
    if ((uint8_t)sub_140529380(((struct s_1405293b0_0 *)(((char *)(a1)) + 32)), 32, ((struct s_140005030_32 *)(local_48))) != 0) {
        v1 = *(ptr_u *)a1;
        local_68 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_68, &local_58);
        v2 = v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 0x27a0), local_58);
        if (as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2)) > 0.25f) {
            v3 = v_fmul32x4(v2, v2);
            if (0.122499995f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) {
                return 1;
            }
        }
    }
    return 0;
}

uint64_t sub_143540f10(struct s_143540f10_0 *a1, struct s_143540f10_1 *a2, uint128_t a3)
{
    uint128_t v1, v3;
    uint64_t v2;
    float v4, v5, v6;

    ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(a1->f0x0_64, ((char *)((void *)a1)) + 0x28b0,   &v1);
    v2 = ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(a1->f0x0_64, a2,   &v3);
    v4 = as_f32((uint32_t)v3) - as_f32((uint32_t)v1);
    if (!(f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4) > 1e-6f)) {
        a1->f0x2740_8 = 0;
        a1->f0x274c_8 = 0;
        v2 = 0;
    } else {
        if (a1->f0x274d_8 != 0) {
            v5 = 2.75f;
        } else {
            v5 = 1.25f;
        }
        if (!(as_f32((uint32_t)v3) > as_f32((uint32_t)v1))) {
            if (!(as_f32((uint32_t)v1) > as_f32((uint32_t)v3))) {
                v6 = as_f32((uint32_t)v1);
            } else {
                v6 = f32_fma(-v5, as_f32((uint32_t)a3), as_f32((uint32_t)v1));
                if (as_f32((uint32_t)v3) > v6) {
                    v6 = as_f32((uint32_t)v3);
                }
            }
        } else {
            v6 = f32_fma(v5, as_f32((uint32_t)a3), as_f32((uint32_t)v1));
            if (v6 > as_f32((uint32_t)v3)) {
                v6 = as_f32((uint32_t)v3);
            }
        }
        a2->f0x8_32 = 2;
        a2->f0x0_f32 = v6;
    }
    return v2;
}

void sub_143540fe0(struct s_143540fe0_0 *a1, struct s_143540fe0_1 *a2)
{
    uint64_t v1;
    uint128_t v2;
    uint8_t local_4c[4];
    uint8_t local_48[16];

    sub_1424a8280(((struct s_140007b80_0 *)(local_48)), ((struct s_1400016d0_33 *)(a1->f0x0_64)));
    a2->f0x0_64 = *(uint64_u *)local_48;
    v1 = *(uint64_u *)&local_48[8];
    a2->f0x8_64 = v1;
    if ((uint8_t)sub_1450b03d0(*(uint32_u *)(a1->f0x0_64 + 156)) != 0) {
        return;
    }
    if ((uint32_t)(v1 >> 32) >= 3) {
        if ((uint8_t)sub_143541100(a1) != 0) {
            *(uint64_u *)&local_48[8] = 0x200000001;
            *(uint64_u *)local_48 = 0x3f0000003f800000;
            v2 = sub_144e2d5a0(((struct s_140341340_1 *)(local_48)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), local_4c, 2, 0);
            if (!(as_f32((uint32_t)v2) > as_f32((uint32_t)sub_144e2d5a0(a2, ((struct s_1400016d0_33 *)(a1->f0x0_64)), local_48, 2, 0)))) {
                return;
            }
        }
        a2->f0x8_64 = 0x200000001;
        a2->f0x0_32 = 0x3f800000;
    }
    return;
}

int8_t sub_143541100(struct s_143541100_0 *a1)
{
    struct s_143541100_32 *v1;
    uint64_t v2;
    uint128_t v3;
    uint128_t local_28;

    sub_1409188a0(a1, &local_28);
    if ((v_fcmp_uge32x4(local_28, u128(0x4080000040800000, 0x4080000040800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1450b0320(a1, 1) != 0) {
        return 0;
    }
    v1 = (struct s_143541100_32 *)a1->f0x0_64;
    if ((uint8_t)sub_1414cd7c0(v1->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140d4f4a0(v1) == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_1405cd3b0)(v1, 0,   &v2,   &v3);
        if (1.501f >= as_f32((uint32_t)v3)) {
            v2 = a1->f0x428_32 < 2;
            if (*(float_u *)(g_146171b90 + (v2 << 2)) > a1->f0x95c_f32) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int32_t sub_1435411b0(struct s_1435411b0_0 *a1, uint128_t a2)
{
    struct s_1435411b0_33 *v1;
    uint64_t v2, v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v13;
    int32_t v11, v12;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_140a6a930(a1);
    v1 = ((struct s_14047f840_33 *)(*(ptr_u *)(a1->f0x8_64 + 5040)));
    v2 = sub_140902f00(v1);
    if ((uint8_t)v2 != 0) {
        v3 = sub_14090ce00(a1, v1);
        a1->f0x28fa_16 = v3;
        local_58 = *(uint128_u *)&g_14aaf3f98;
        sub_140903a00(a1, (uint32_t)v3, ((struct s_140341340_1 *)(&local_58)), a2);
        sub_140915cd0(a1, ((struct s_140903910_1 *)(&local_58)));
        v4 = *(uint128_t *)(((char *)((void *)v1)) + ((uint64_t)(v1->f0x14_32 - 1) << 6) + 32);
        local_78 = *(uint128_t *)(a1->f0x0_64 + 112);
        sub_144dc3790(&local_78, &local_68);
        v5 = v_fsub32x4(local_68, v4);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8);
        *(uint128_t *)(((char *)((void *)a1)) + 0x2810) = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        sub_1411f2ab0(a1, v1);
        sub_140c4ec50(a1, v1);
        sub_1409c8630(a1, v1, ((struct s_140903910_1 *)(&local_58)), a2, (uint32_t)v3, 1);
        v11 = (uint32_t)v3 + 1;
        v12 = v1->f0x14_32 - 1;
        v13 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)(v11 >= v12 ? v12 : v11) << 6) + 44);
        *(uint128_t *)(((char *)((void *)a1)) + 0x27f0) = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        sub_140902f30(a1, ((struct s_1409027d0_1 *)(&local_58)));
        a1->f0x28f8_16 = v3;
        sub_14092d890(a1);
        a1->f0x2761_8 = 0;
        a1->f0x2763_8 = 0;
        v2 = 0;
    }
    return v2;
}

void sub_143541360(void *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    sub_14353f980(((struct s_140007210_32 *)(((char *)(a1)) + 0x28d8)), a2, a3, a4); return;
}
