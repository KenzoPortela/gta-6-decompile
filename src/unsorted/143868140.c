#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143868140.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004380.h"
#include "unsorted/140007d30.h"
#include "unsorted/140014c20.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002e3c0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14005b720.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006d010.h"
#include "unsorted/14006e9a0.h"
#include "unsorted/140076c60.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1401c0190.h"
#include "unsorted/140203c40.h"
#include "unsorted/140233970.h"
#include "unsorted/140266500.h"
#include "unsorted/1402713e0.h"
#include "unsorted/140289570.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1404550b0.h"
#include "unsorted/14068e240.h"
#include "unsorted/1406c2730.h"
#include "unsorted/140931060.h"
#include "unsorted/140bdb960.h"
#include "unsorted/140f26870.h"
#include "unsorted/140fd9ad0.h"
#include "unsorted/140fda0c0.h"
#include "unsorted/141196c20.h"
#include "unsorted/1411c68f0.h"
#include "unsorted/141235fd0.h"
#include "unsorted/1415372d0.h"
#include "unsorted/1415a2c20.h"
#include "unsorted/1417bbfe0.h"
#include "unsorted/1418927b0.h"
#include "unsorted/141892950.h"
#include "unsorted/141b2b700.h"
#include "unsorted/14205fe30.h"
#include "unsorted/1424e9b50.h"
#include "unsorted/143867f90.h"
#include "unsorted/144118d10.h"
#include "unsorted/1445565e0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e4f2e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144f9f790.h"
#include "unsorted/144fe1540.h"
#include "unsorted/144fe4920.h"
#include "unsorted/145038590.h"
#include "unsorted/145082fa0.h"
#include "unsorted/14515d910.h"
#include "unsorted/14517eba0.h"
#include "unsorted/14522be80.h"
#include "unsorted/145285440.h"
#include "unsorted/145299b70.h"

void sub_143868140(struct s_143868140_0 *a1, void *a2, void *a3)
{
    struct s_143868140_32 *v1;
    struct s_143868140_33 *v2;
    struct s_143868140_34 *v3;
    struct s_143868140_35 *v4;
    struct s_143868140_36 *v5;
    uint128_t v6;
    void *v7, *v11;
    struct s_143868140_39 *v8;
    struct s_143868140_40 *v9;
    float v10;
    uint8_t local_50[18];

    v1 = (struct s_143868140_32 *)sub_144e4f2e0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143868140_33 *)v1->f0x88_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143868140_34 *)v2->f0x108_64;
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x30_8 != 2) {
        return;
    }
    v4 = (struct s_143868140_35 *)v3->f0x38_64;
    if (v4 == NULL) {
        return;
    }
    if (a1->f0x38_64 == 0) {
        return;
    }
    v5 = (struct s_143868140_36 *)v4->f0x20_64;
    if (v5 == NULL) {
        if ((v4->f0x1c_8 & 8) != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v4->f0x38_64 + 168) + 128);
        }
        if (v4->f0x156_8 != 2) {
            v6 = 0x7f7fffff;
        } else {
            *(uint64_u *)local_50 = 0;
            *(uint64_u *)&local_50[8] = 0xffffffff00000000;
            *(uint16_u *)&local_50[16] = 1;
            if ((v4->f0x18_8 & 0x20) != 0) {
                v6 = 0x7f7fffff;
            } else if ((uint8_t)VCALL(v4, 97)(v4, local_50)   == 0) {
                v6 = 0x7f7fffff;
            } else {
                v7 = (void *)v4->f0x8_64;
                v6 = VCALL(v7, 6)(v7);
            }
        }
    } else {
        v6 = v5->f0x28_32;
    }
    v8 = (struct s_143868140_39 *)a1->f0x38_64;
    v9 = (struct s_143868140_40 *)v8->f0x20_64;
    if (v9 == NULL) {
        if ((v8->f0x1c_8 & 8) != 0) {
            v8 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v8->f0x38_64 + 168) + 128);
        }
        if (v8->f0x156_8 != 2) {
            v10 = 3.4028235e38f;
            sub_143868320(v2, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v10), insert128(v6, as_u32(as_f32((uint32_t)v6) / v10), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000)), a2, a3);
            return;
        }
        *(uint64_u *)local_50 = 0;
        *(uint64_u *)&local_50[8] = 0xffffffff00000000;
        *(uint16_u *)&local_50[16] = 1;
        if ((v8->f0x18_8 & 0x20) != 0) {
            v10 = 3.4028235e38f;
            sub_143868320(v2, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v10), insert128(v6, as_u32(as_f32((uint32_t)v6) / v10), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000)), a2, a3);
            return;
        }
        if ((uint8_t)VCALL(v8, 97)(v8, local_50)   == 0) {
            v10 = 3.4028235e38f;
        } else {
            v11 = (void *)v8->f0x8_64;
            v10 = as_f32((uint32_t)VCALL(v11, 6)(v11));
        }
        sub_143868320(v2, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v10), insert128(v6, as_u32(as_f32((uint32_t)v6) / v10), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000)), a2, a3);
        return;
    }
    v10 = v9->f0x28_f32;
    sub_143868320(v2, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v10), insert128(v6, as_u32(as_f32((uint32_t)v6) / v10), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000)), a2, a3);
    return;
}

uint128_t sub_143868320(struct s_143868320_0 *a1, float a2, void *a3, void *a4)
{
    uint128_t v1, v4;
    uint32_t v2;
    float v3;

    if (!(a1->f0x1d0_f32 > 0.0f)) {
        v1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < a2), insert128(0x3e4ccccd, as_u32(0.2f / a2), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v2 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.1f), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32));
    } else {
        v2 = 0x3f800000;
    }
    *(uint32_u *)a3 = v2;
    v3 = a1->f0x1d0_f32;
    v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), (uint128_t)as_u32(v3), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint32_u *)a4 = v4;
    return v4;
}

int8_t sub_1438683b0(void *a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    float v1, v4;
    uint128_t v2, v3;
    bool v5;

    v1 = as_f32(a5);
    v2 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a3, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = *(float_u *)(a1 + ((uint64_t)a4 << 6) + 20);
    v5 = as_f32((uint32_t)as_u128(cosf(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < v4), (uint128_t)as_u32(v4 + v1), (uint128_t)as_u32(v4))) * 0.017453292f))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    return v5;
}

void sub_143868420(struct s_143868420_0 *a1)
{
    struct s_143868420_32 *v1;
    struct s_143868420_33 *v2;
    uint32_t v3, v8, v17;
    void *v4, *v6, *v18;
    struct s_144fe4920_0 *v5;
    struct s_144e40a00_0 *v7;
    uint128_t v9, v11, v12, v13, v14, v15, v16, v19, v20, v21;
    uint64_t v10, v23;
    uint8_t v22;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_143868420_32 *)a1->f0x88_64;
    if (((v1 != NULL) & a1->f0x121_8) != 1) {
        return;
    }
    v2 = (struct s_143868420_33 *)v1->f0x108_64;
    if (v2 == NULL || v2->f0x30_8 != 2) {
        return;
    }
    v3 = v2->f0x9c_32;
    if ((uint32_t)sub_144e2a3b0(v3) == 3) {
        return;
    }
    v4 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v5 = (struct s_144fe4920_0 *)sub_144db7a10(v3);
    v6 = v4 + 156;
    v7 = (struct s_144e40a00_0 *)sub_144db7a10(*(uint32_u *)v6);
    v8 = v1->f0x180_32;
    if ((int32_t)v8 < 0 || v8 >= v1->f0xb8_16) {
        return;
    }
    if (v5 != NULL && v7 != NULL) {
        v9 = *(uint128_t *)((void *)v2 + 96);
        v10 = ((int64_t)(int32_t)v8 << 6) + v1->f0xb0_64;
        sub_144fe4920(v5, &local_78);
        v11 = v_shuffle32x4(v_fmul32x4(v9, local_78), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (*(float_u *)(v10 + 56) > f32_max_x86(as_f32((uint32_t)(v13 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v13))) {
            v14 = *(uint128_t *)(v4 + 80);
            sub_144e40a00(v7, &local_88);
            v15 = v_shuffle32x4(v_fmul32x4(v14, local_88), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > as_f32(*(uint32_u *)(v10 + 52) ^ 0x80000000)) {
                return;
            }
        }
    }
    if (v1->f0x110_8 == 0) {
        v17 = v1->f0x180_32;
        v18 = (void *)v1->f0xb0_64;
        v19 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)((void *)v2 + 96), *(uint128_u *)(v4 + 96)), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = *(uint128_t *)(v4 + 80);
        local_a8 = *(uint128_t *)((void *)v2 + 80);
        local_98 = v21;
        v22 = (uint8_t)sub_1438683b0(v18, &local_98, &local_a8, v17, 0xbf800000) ^ 1;
        v23 = sub_140931060(v2);
        if ((!(-0.35f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) & v22) == 0 && (uint8_t)v23 == 0) {
            sub_1445567d0(v4, v2, 0xf3805b5);
            sub_143867f90(*(uint32_u *)v6);
        }
    }
    return;
}

void sub_143868650(struct s_143868650_0 *a1)
{
    struct s_143868650_32 *v1;
    struct s_143868650_33 *v2;
    uint32_t v3, v10, v17, v18, v20, v21, v24, v25, v28, v30, v48, v50, v51, v83, v85, v87, v89;
    uint64_t v4, v11, v22, v27, v31, v49;
    void *v5, *v7, *v13, *v19, *v69, *v73, *v81;
    struct s_143868650_34 *v6;
    bool v8;
    struct s_140fda0c0_1 *v9;
    struct s_145299b70_0 *v12;
    struct s_143868650_36 *v14;
    struct s_143868650_37 *v15;
    struct s_143868650_39 *v16;
    uint8_t v23, v26, v65;
    struct s_143868650_41 *v29;
    struct s_143868650_43 *v32;
    struct s_143868650_44 *v33;
    uint128_t v34, v35, v36, v39, v40, v41, v42, v43, v44, v45, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v68;
    v256_t v37, v38, v78, v79, v80;
    float v46, v47, v72, v76, v77;
    struct s_143868650_46 *v52;
    struct s_140266500_0 *v53;
    struct s_143868650_47 *v66;
    struct s_143868650_48 *v67;
    struct s_143868650_51 *v70;
    struct s_143868650_52 *v71;
    struct s_143868650_55 *v74;
    struct s_143868650_56 *v75;
    struct s_143868650_58 *v82;
    struct s_143868650_59 *v84;
    struct s_143868650_60 *v86;
    struct s_143868650_61 *v88;
    uint8_t local_268[8];
    uint8_t local_25c[12];
    uint8_t local_24c[36];
    uint8_t local_228[64];
    uint8_t local_1e8[80];
    uint8_t local_198[64];
    uint8_t local_158[64];
    uint8_t local_118[32];
    uint8_t local_f8[64];
    uint8_t local_b8[64];

    v1 = (struct s_143868650_32 *)a1->f0x88_64;
    if (((v1 != NULL) & a1->f0x121_8) != 1) {
        return;
    }
    v2 = (struct s_143868650_33 *)v1->f0x108_64;
    if (v2 == NULL) {
        sub_14205fe30(v1); return;
    }
    if (v2->f0x30_8 != 2) {
        return;
    }
    v3 = v2->f0x9c_32;
    v4 = a1->f0x8_64;
    if ((uint8_t)sub_144f9f790(v3) == 0) {
        return;
    }
    v5 = (void *)(v4 & 0xfffffffffffffff0);
    v6 = (struct s_143868650_34 *)sub_144dc3fe0(v3);
    v7 = v5 + 32;
    v8 = *(uint64_u *)v7 == 0;
    v9 = (struct s_140fda0c0_1 *)VCALL(v5, 18)(v5);
    if (((v9 == NULL) | v8) != 0) {
        return;
    }
    *(uint64_u *)local_158 = 0x3f800000;
    *(uint64_u *)&local_158[8] = 0;
    *(uint64_u *)&local_158[16] = 0x3f80000000000000;
    *(uint64_u *)&local_158[24] = 0;
    *(uint64_u *)&local_158[32] = 0;
    *(uint64_u *)&local_158[40] = 0x3f800000;
    *(uint128_t *)&local_158[48] = 0;
    if ((uint8_t)sub_140fda0c0(v1, v9, local_158, 0) == 0) {
        return;
    }
    v10 = v2->f0x9c_32;
    v11 = *(uint64_u *)(sub_144e25990(v10) + 24);
    v12 = (struct s_145299b70_0 *)sub_144ec2d10(v10);
    if (v12 != NULL) {
        sub_145299b70(v12, sub_144ec2f00(sub_144ec2d10(*(uint32_u *)(v5 + 156))), 0);
    }
    v13 = v5 + 156;
    v14 = (struct s_143868650_36 *)sub_144dc3fe0(*(uint32_u *)v13);
    if (v14 != NULL) {
        v15 = (struct s_143868650_37 *)v14->f0x40_64;
        if (v15 != NULL) {
            v16 = *(ptr_u *)(sub_144e4f2e0(v15->f0x9c_32) + 136);
            if (v16 != NULL && v16->f0x110_8 != 0) {
                return;
            }
        }
    }
    v17 = v1->f0x38_32;
    v18 = v6->f0x18_32;
    v19 = (void *)v6->f0x20_64;
    *(uint64_u *)&local_25c[4] = v11;
    sub_1418927b0(v18, v19, local_24c, v17, 0);
    v20 = *(uint32_u *)local_24c;
    *(uint64_u *)local_198 = 0x3f800000;
    *(uint64_u *)&local_198[8] = 0;
    *(uint64_u *)&local_198[16] = 0x3f80000000000000;
    *(uint64_u *)&local_198[24] = 0;
    *(uint64_u *)&local_198[32] = 0;
    *(uint64_u *)&local_198[40] = 0x3f800000;
    *(uint128_t *)&local_198[48] = 0;
    if ((uint8_t)sub_141892950(v6, local_198, v20, 0) == 0) {
        return;
    }
    if ((*(uint8_t *)(sub_144db7a10(*(uint32_u *)v13) + 553) & 2) != 0) {
        v1->f0x110_8 = 1;
        v21 = v2->f0x9c_32;
        v22 = sub_144e2a3b0(v21);
        v23 = (uint32_t)v22 == 3;
        v24 = v21;
    } else {
        v25 = v2->f0x9c_32;
        v26 = v1->f0x110_8;
        v27 = sub_144e2a3b0(v25);
        v23 = (uint32_t)v27 == 3;
        if ((v26 & 1) == 0) goto L_b21;
        v24 = v25;
    }
    v28 = *(uint32_u *)v13;
    *(uint8_t *)local_268 = v23;
    v29 = (struct s_143868650_41 *)sub_14068e420(v28);
    if (v29 == NULL) {
        v30 = v28;
    } else {
        v31 = sub_141537730(v29->f0x8_32, *(uint32_u *)(*(uint64_u *)v7 + 92), v28);
        if ((uint8_t)v31 != 0) {
            v23 = *(uint8_t *)local_268;
            v1->f0x110_8 = 0;
            goto L_b21;
        }
        v24 = v2->f0x9c_32;
        v30 = *(uint32_u *)v13;
    }
    v32 = (struct s_143868650_43 *)sub_144eb34d0(v24);
    v33 = (struct s_143868650_44 *)sub_14522be80(v30);
    if (*(uint8_t *)local_268 != 0) {
        if (v32 == NULL) {
            if (v33 == NULL) goto L_143868a5b;
        } else if (v33 == NULL || (v32->f0x10_32 & 2) != 0) goto L_143868a5b;
        if ((int32_t)v33->f0x15f0_32 >= 1) {
            sub_14205fe30(v1);
            return;
        }
    }
L_143868a5b:
    *(uint64_u *)local_228 = 0x3f800000;
    *(uint64_u *)&local_228[8] = 0;
    *(uint64_u *)&local_228[16] = 0x3f80000000000000;
    *(uint64_u *)&local_228[24] = 0;
    *(uint64_u *)&local_228[32] = 0;
    *(uint64_u *)&local_228[40] = 0x3f800000;
    *(uint128_t *)&local_228[48] = 0;
    sub_1404550b0(local_158, local_198, v1->f0x108_64 + 64, local_228, v1->f0x18c_32);
    v34 = *(uint128_t *)local_228;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_228[16] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_228[32] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v35 = *(uint128_t *)&local_228[48];
    v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v35) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v34, 0)) & 7) == 0) {
        return;
    }
    v37 = *(v256_u *)local_228;
    v38 = *(v256_u *)&local_228[32];
    *(ptr_u *)local_118 = local_1e8;
    *(ptr_u *)local_1e8 = (void *)v1 + 192;
    *(ptr_u *)&local_118[8] = (void *)sub_143869070;
    *(ptr_u *)&local_118[16] = (void *)sub_1424eb140;
    *(ptr_u *)&local_118[24] = (void *)sub_140004380;
    *(v256_u *)&local_1e8[16] = v37;
    *(v256_u *)&local_1e8[48] = v38;
    sub_1402e5b80(6, local_118);
    if (*(uint8_t *)local_268 != 0) {
        sub_14205fe30(v1);
        return;
    L_b21:
        v39 = *(uint128_t *)&local_158[48];
        v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v41 = *(uint128_t *)&local_198[48];
        v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v43 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v40, v40, 1, 3), v39), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v42, v42, 1, 3), v_fneg32x4(v41)));
        v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
        v47 = as_f32(rsqrtss(as_u32(v46)));
        v1->f0x188_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v46), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v47 * v47 * v46, -0.5f, 0.5f), v47, v47) * v46), 0, 32);
        if (v23 != 0) {
            sub_14205fe30(v1);
            return;
        }
    }
    v48 = v1->f0x180_32;
    if ((int32_t)v48 < 0) {
        return;
    }
    if (v48 >= v1->f0xb8_16) {
        return;
    }
    v49 = v1->f0xb0_64;
    *(uint32_u *)local_25c = 0xffffffff;
    v50 = v1->f0x80_32;
    *(uint64_u *)local_268 = v49;
    if (v50 == 0) {
        v51 = 0xffffffff;
    } else {
        sub_140289570(v5, v50, local_25c);
        v51 = *(uint32_u *)local_25c;
    }
    sub_1415a2c20(local_228, *(uint64_u *)(sub_144e25990(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) + 24), v51);
    v52 = *(ptr_u *)&local_25c[4];
    v53 = (struct s_140266500_0 *)sub_144e25940(v52->f0x170_64, v52->f0x1a0_64);
    sub_1415a2c20(local_118, v52, (uint32_t)sub_144118d10(v6->f0x18_32, v6->f0x20_64, v53, v20, 0));
    if (v6->f0x90_8 == 1) {
        v54 = *(uint128_t *)&local_158[48];
        v55 = v_shuffle32x4(v54, (uint128_t)*(uint32_u *)(*(uint64_u *)local_268 + ((int64_t)(int32_t)v48 << 6) + 24), -1, -1, 4, -1);
        *(uint128_t *)&local_24c[20] = v54;
        v56 = v_shuffle32x4(v_fadd32x4(v55, v54), *(uint128_u *)&local_24c[20], 0, 1, 2, 7);
        v57 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v58 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v57, v57);
        v59 = v_fround_rtz32x4(v_fmul32x4(v58, v56));
        v60 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v59));
        *(uint128_t *)&local_158[48] = v_shuffle32x4(v_shuffle32x4(v56, v_fmuladd32x4(v_fneg32x4(v59), u128(0x4200000042000000, 0x4200000042000000), v56), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v56), 0, 1, 2, 7);
        v61 = *(uint128_t *)&local_198[48];
        *(uint128_t *)&local_24c[4] = v61;
        v62 = v_shuffle32x4(v_fadd32x4(v55, v61), *(uint128_u *)&local_24c[4], 0, 1, 2, 7);
        v63 = v_fround_rtz32x4(v_fmul32x4(v62, v58));
        v64 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v63));
        *(uint128_t *)&local_198[48] = v_shuffle32x4(v_shuffle32x4(v62, v_fmuladd32x4(v_fneg32x4(v63), u128(0x4200000042000000, 0x4200000042000000), v62), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v62), 0, 1, 2, 7);
    }
    v65 = v1->f0x190_8;
    v1->f0x190_8 = 0;
    v66 = (struct s_143868650_47 *)v2->f0x38_64;
    v67 = (struct s_143868650_48 *)v66->f0x20_64;
    if (v67 == NULL) {
        if ((v66->f0x1c_8 & 8) != 0) {
            v66 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v66->f0x38_64 + 168) + 128);
        }
        if (v66->f0x156_8 != 2) {
            v68 = 0x7f7fffff;
        } else {
            *(uint64_u *)local_1e8 = 0;
            *(uint64_u *)&local_1e8[8] = 0xffffffff00000000;
            *(uint16_u *)&local_1e8[16] = 1;
            if ((v66->f0x18_8 & 0x20) != 0) {
                v68 = 0x7f7fffff;
            } else if ((uint8_t)VCALL(v66, 97)(v66, local_1e8)   == 0) {
                v68 = 0x7f7fffff;
            } else {
                v69 = (void *)v66->f0x8_64;
                v68 = VCALL(v69, 6)(v69);
            }
        }
    } else {
        v68 = v67->f0x28_32;
    }
    v70 = *(ptr_u *)(v5 + 56);
    v71 = (struct s_143868650_52 *)v70->f0x20_64;
    if (v71 == NULL) {
        if ((v70->f0x1c_8 & 8) != 0) {
            v70 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v70->f0x38_64 + 168) + 128);
        }
        if (v70->f0x156_8 != 2) {
            v72 = 3.4028235e38f;
        } else {
            *(uint64_u *)local_1e8 = 0;
            *(uint64_u *)&local_1e8[8] = 0xffffffff00000000;
            *(uint16_u *)&local_1e8[16] = 1;
            if ((v70->f0x18_8 & 0x20) != 0) {
                v72 = 3.4028235e38f;
            } else if ((uint8_t)VCALL(v70, 97)(v70, local_1e8)   == 0) {
                v72 = 3.4028235e38f;
            } else {
                v73 = (void *)v70->f0x8_64;
                v72 = as_f32((uint32_t)VCALL(v73, 6)(v73));
            }
        }
    } else {
        v72 = v71->f0x28_f32;
    }
    v74 = (struct s_143868650_55 *)sub_14515d910(*(uint32_u *)v13);
    v75 = (struct s_143868650_56 *)sub_14515d910(v2->f0x9c_32);
    if (v74 == NULL) {
        v76 = 1.0f;
    } else {
        v76 = v74->f0x110_f32;
        if (!(v76 >= 0.0f)) {
            v76 = 1.0f;
        }
    }
    if (v75 == NULL) {
        v77 = 1.0f;
    } else {
        v77 = v75->f0x110_f32;
        if (!(v77 >= 0.0f)) {
            v77 = 1.0f;
        }
    }
    v78 = *(v256_u *)local_198;
    v79 = *(v256_u *)local_158;
    *(v256_u *)&local_b8[32] = *(v256_u *)&local_198[32];
    v80 = *(v256_u *)&local_158[32];
    *(v256_u *)local_b8 = v78;
    *(v256_u *)local_f8 = v79;
    *(v256_u *)&local_f8[32] = v80;
    if ((uint8_t)sub_1438691d0(v1, local_f8, local_b8, local_228, local_118, v65, (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v72), insert128(v68, as_u32(as_f32((uint32_t)v68) / v72), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000)), f32_min_x86(v76, v77)) == 0) {
        return;
    }
    v81 = *(ptr_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0);
    v82 = (struct s_143868650_58 *)sub_14517ef70(v81, v1->f0x1e0_32);
    if (v82 == NULL) {
        v83 = 0;
    } else {
        v83 = ((uint32_t)v82->f0x15_8 >> 6) & 1;
    }
    v84 = (struct s_143868650_59 *)sub_14517ef70(v81, v1->f0x1e4_32);
    if (v84 == NULL) {
        v85 = 0;
    } else {
        v85 = ((uint32_t)v84->f0x15_8 >> 6) & 1;
    }
    v86 = (struct s_143868650_60 *)sub_14517ef70(v81, v1->f0x1e8_32);
    if (v86 == NULL) {
        v87 = 0;
    } else {
        v87 = ((uint32_t)v86->f0x15_8 >> 6) & 1;
    }
    v88 = (struct s_143868650_61 *)sub_14517ef70(v81, v1->f0x1ec_32);
    if (v88 == NULL) {
        v89 = 0;
    } else {
        v89 = ((uint32_t)v88->f0x15_8 >> 6) & 1;
    }
    if ((v85 | v83 | v87 | v89) != 0) {
        sub_143867f90(*(uint32_u *)v13);
        sub_1445567d0(v5, v2, 0x431375e1);
    }
    return;
}

void sub_143869070(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_143869070_33 *v1, *v3;
    struct s_143869070_32 *v2;
    uint32_t v4, v5, v6, v7;
    struct s_140f26ba0_1 *v8;
    uint8_t local_118[140];
    uint8_t local_88[88];

    v1 = *(ptr_u *)(*(uint64_u *)a1 + 72);
    VCALL(v1, 46)(v1, a1 + 16, 1, 1, 1);
    v2 = *(ptr_u *)a1;
    v3 = (struct s_143869070_33 *)v2->f0x48_64;
    if (v3->f0x30_8 != 2) {
        v2->f0x50_8 = 0;
        return;
    }
    v4 = v3->f0x9c_32;
    if ((uint32_t)sub_145082fa0(v4) == 0) {
        v5 = v4;
    } else {
        v5 = v4;
        v6 = 0;
        for (;;) {
            if (sub_1401c0190(v5, v6) != 0) {
                sub_143869d40(v5, v6);
                v5 = v3->f0x9c_32;
            }
            v7 = v6 + 1;
            if (v7 < (uint32_t)sub_145082fa0(v5)) {
                v6 = v7;
            } else {
                break;
            }
        }
    }
    v8 = (struct s_140f26ba0_1 *)sub_145038590(v5);
    *(uint64_u *)local_118 = 0x3f800000;
    *(uint64_u *)&local_118[8] = 0;
    *(uint64_u *)&local_118[16] = 0x3f80000000000000;
    *(uint64_u *)&local_118[24] = 0;
    *(uint64_u *)&local_118[32] = 0;
    *(uint64_u *)&local_118[40] = 0x3f800000;
    *(uint128_t *)&local_118[48] = 0;
    *(uint8_t *)&local_118[64] = 0;
    *(uint32_u *)&local_118[68] = 0x3fffff;
    *(uint64_u *)&local_118[72] = 0;
    *(uint8_t *)&local_118[80] = 0;
    *(uint128_u *)&local_118[88] = 0;
    *(uint32_u *)&local_118[104] = 0;
    *(uint64_u *)&local_118[108] = 0x3f8000003f800000;
    *(uint32_u *)&local_118[116] = 0;
    *(uint16_u *)&local_118[120] = 256;
    *(uint32_u *)&local_118[122] = 0;
    *(uint32_u *)&local_118[128] = 0xffffffff;
    *(uint8_t *)&local_118[132] = 0;
    *(uint32_u *)&local_118[136] = 0;
    *(uint64_u *)local_88 = 0x3f800000;
    *(uint64_u *)&local_88[8] = 0;
    *(uint64_u *)&local_88[16] = 0x3f80000000000000;
    *(uint64_u *)&local_88[24] = 0;
    *(uint64_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[40] = 0x3f800000;
    *(uint64_u *)&local_88[80] = 0;
    *(uint64_u *)&local_88[64] = 0;
    *(uint128_t *)&local_88[48] = 0;
    sub_140f26ba0(local_118, v8);
    sub_140f26870(v3, local_118);
    sub_1452858a0(local_88);
    v2 = *(ptr_u *)a1;
    v2->f0x50_8 = 0;
    return;
}

int8_t sub_1438691d0(struct s_1438691d0_0 *a1, void *a2, void *a3, struct s_1438691d0_3 *a4, uint64_t a5, uint8_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v10, v28, v35, v36, v37, v47, v70, v88, v106;
    float v3, v9, v18, v19, v20, v21, v31, v34, v73, v74, v91, v92, v109, v110;
    struct s_1438691d0_32 *v4;
    void *v5, *v6, *v8, *v12, *v27, *v33, *v57, *v59, *v75, *v77, *v93, *v95;
    uint128_t v7, v11, v13, v14, v15, v16, v17, v23, v24, v25, v26, v32, v39, v40, v41, v49, v50, v51,
        v58, v60, v61, v62, v63, v64, v65, v66, v67, v68, v76, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v94, v96, v97, v98, v99, v100, v101, v102, v103, v104;
    uint8_t v22;
    uint64_t v29, v38, v46, v48, v56, v71, v89, v107;
    struct s_1438691d0_34 *v30;
    struct s_1438691d0_36 *v42;
    struct s_1438691d0_38 *v43;
    uint16_t v44, v45, v54, v55;
    struct s_1438691d0_40 *v52;
    struct s_1438691d0_42 *v53;
    v256_t v69, v87, v105;
    struct s_1438691d0_44 *v72;
    struct s_1438691d0_46 *v90;
    struct s_1438691d0_48 *v108;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint8_t local_1c8[210];

    v1 = a1->f0x180_32;
    if ((int32_t)v1 < 0) {
        return 0;
    }
    if (v1 >= a1->f0xb8_16) {
        return 0;
    }
    v2 = a7;
    v3 = as_f32(a8);
    v4 = (struct s_1438691d0_32 *)a5;
    v5 = (void *)a1->f0xb0_64;
    local_1cc = 0x3f800000;
    local_1d0 = 0x3f800000;
    sub_143868320(a1, v2, &local_1cc, &local_1d0);
    v6 = a3 + 48;
    v7 = *(uint128_t *)v6;
    v8 = v5 + ((int64_t)(int32_t)v1 << 6);
    v9 = *(float_u *)(v8 + 4);
    v10 = *(uint32_u *)(v8 + 8);
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = a2 + 48;
    v13 = *(uint128_t *)v12;
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v15 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v11, v11, 1, 3), v7), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v14, v14, 1, 3), v_fneg32x4(v13)));
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    v19 = as_f32(rsqrtss(as_u32(v18)));
    v20 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v18), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18), 0, 32)));
    v21 = f32_fma(v3, v9 - v20, v20);
    if ((uint8_t)sub_1417bc1a0((void *)a1 + 480, 4) == 0) {
        v22 = a6;
        *(uint32_u *)local_1c8 = 4;
        *(uint16_u *)&local_1c8[4] = 257;
        *(uint8_t *)&local_1c8[6] = 0;
        *(uint8_t *)&local_1c8[42] = 0;
        *(uint16_u *)&local_1c8[40] = 256;
        *(uint64_u *)&local_1c8[24] = 0x3f8000003f800000;
        *(uint64_u *)&local_1c8[32] = 0x3f80000000000000;
        *(uint8_t *)&local_1c8[44] = 0;
        *(uint64_u *)&local_1c8[48] = 0x461c4000;
        *(uint8_t *)&local_1c8[128] = 0;
        *(v256_u *)&local_1c8[96] = v256(0, 0, 0, 0);
        v23 = *(uint128_t *)v12;
        v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_1c8[64] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v24, v24, 1, 3), v23);
        v25 = *(uint128_t *)v6;
        v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_1c8[80] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v26, v26, 1, 3), v25);
        *(uint64_u *)&local_1c8[8] = a4->f0x0_64;
        *(uint64_u *)&local_1c8[16] = v4->f0x0_64;
        v27 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
        *(uint32_u *)&local_1c8[132] = 0;
        *(float_u *)&local_1c8[136] = v21;
        *(uint32_u *)&local_1c8[144] = v10;
        *(uint8_t *)&local_1c8[148] = v22;
        *(uint32_u *)&local_1c8[140] = 0x3d4ccccd;
        sub_141236280(v27, &local_1d4, local_1c8);
        v28 = local_1d4;
        a1->f0x1e0_32 = v28;
        v29 = v28;
    } else {
        v29 = a1->f0x1e0_32;
    }
    v30 = (struct s_1438691d0_34 *)sub_14517ef70(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0), v29);
    if (v30 == NULL) {
        return 0;
    }
    v31 = v30->f0xb8_f32;
    v32 = (uint128_t)as_u32(f32_min_x86(v21, v31));
    sub_141196c20(v30, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 == 0.0f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v31 == v9), (uint128_t)as_u32(v21), v32), v32));
    v33 = v8 + 60;
    v34 = *(float_u *)v33;
    VCALL(v30, 17)(v30, v34 >= 0.0f, v34);
    v35 = local_1d0;
    v36 = local_1cc;
    v30->f0x34_32 = v36;
    v30->f0x38_32 = v35;
    v30->f0x44_8 = 1;
    v37 = a4->f0x0_32;
    v38 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v37 << 4);
    if (*(uint16_u *)(v38 + 8) != (uint16_t)(v37 >> 16)) {
        v39 = 0x3f800000;
        v40 = u128(0x3f800000, 0x0);
        v41 = 0x3f80000000000000;
    } else {
        v42 = *(ptr_u *)v38;
        if (v42 == NULL) {
            v39 = 0x3f800000;
            v40 = u128(0x3f800000, 0x0);
            v41 = 0x3f80000000000000;
        } else {
            v43 = *(ptr_u *)(v42->f0x8_64 + 32);
            if (v43 == NULL) {
                v39 = 0x3f800000;
                v40 = u128(0x3f800000, 0x0);
                v41 = 0x3f80000000000000;
            } else if (v43->f0x10_8 != 6) {
                v39 = 0x3f800000;
                v40 = u128(0x3f800000, 0x0);
                v41 = 0x3f80000000000000;
            } else {
                v44 = a4->f0x4_16;
                if (v44 == 0xfffe) {
                    v39 = 0x3f800000;
                    v40 = u128(0x3f800000, 0x0);
                    v41 = 0x3f80000000000000;
                } else {
                    v45 = (uint16_t)sub_1403dc2f0(v42, v44);
                    if (v45 == 0xffff || v45 >= v43->f0x9a_16) {
                        v39 = 0x3f800000;
                        v40 = u128(0x3f800000, 0x0);
                        v41 = 0x3f80000000000000;
                    } else {
                        v46 = v43->f0x78_64 + ((uint32_t)v45 << 6);
                        v39 = *(uint128_t *)v46;
                        v40 = *(uint128_t *)(v46 + 32);
                        v41 = *(uint128_t *)(v46 + 16);
                    }
                }
            }
        }
    }
    v47 = v4->f0x0_32;
    v48 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v47 << 4);
    if (*(uint16_u *)(v48 + 8) != (uint16_t)(v47 >> 16)) {
        v49 = 0x3f800000;
        v50 = u128(0x3f800000, 0x0);
        v51 = 0x3f80000000000000;
    } else {
        v52 = *(ptr_u *)v48;
        if (v52 == NULL) {
            v49 = 0x3f800000;
            v50 = u128(0x3f800000, 0x0);
            v51 = 0x3f80000000000000;
        } else {
            v53 = *(ptr_u *)(v52->f0x8_64 + 32);
            if (v53 == NULL) {
                v49 = 0x3f800000;
                v50 = u128(0x3f800000, 0x0);
                v51 = 0x3f80000000000000;
            } else if (v53->f0x10_8 != 6) {
                v49 = 0x3f800000;
                v50 = u128(0x3f800000, 0x0);
                v51 = 0x3f80000000000000;
            } else {
                v54 = v4->f0x4_16;
                if (v54 == 0xfffe) {
                    v49 = 0x3f800000;
                    v50 = u128(0x3f800000, 0x0);
                    v51 = 0x3f80000000000000;
                } else {
                    v55 = (uint16_t)sub_1403dc2f0(v52, v54);
                    if (v55 == 0xffff || v55 >= v53->f0x9a_16) {
                        v49 = 0x3f800000;
                        v50 = u128(0x3f800000, 0x0);
                        v51 = 0x3f80000000000000;
                    } else {
                        v56 = v53->f0x78_64 + ((uint32_t)v55 << 6);
                        v49 = *(uint128_t *)v56;
                        v50 = *(uint128_t *)(v56 + 32);
                        v51 = *(uint128_t *)(v56 + 16);
                    }
                }
            }
        }
    }
    v57 = v8 + 20;
    if (*(float_u *)v57 >= 0.0f) {
        if ((uint8_t)sub_1417bc1a0((void *)a1 + 492, 15) == 0) {
            v58 = v_shuffle32x4(v39, v40, 0, 4, 1, 5);
            v59 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
            v60 = v_shuffle32x4(v41, 0, 0, 4, 1, 5);
            *(uint32_u *)local_1c8 = 15;
            *(uint16_u *)&local_1c8[4] = 257;
            *(uint8_t *)&local_1c8[6] = 0;
            *(uint8_t *)&local_1c8[42] = 0;
            *(uint16_u *)&local_1c8[40] = 256;
            v61 = v_shuffle32x4(v_shuffle32x4(v39, v40, 2, 6, 3, 7), v_shuffle32x4(v41, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v62 = v_shuffle32x4(v58, v60, 2, 6, 3, 7);
            v63 = v_shuffle32x4(v_shuffle32x4(v49, v50, 2, 6, 3, 7), v_shuffle32x4(v51, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v64 = v_fmul32x4(v_shuffle32x4(v58, v60, 0, 4, 1, 5), 0);
            v65 = v_shuffle32x4(v51, 0, 0, 4, 1, 5);
            v66 = v_shuffle32x4(v49, v50, 0, 4, 1, 5);
            v67 = v_shuffle32x4(v66, v65, 2, 6, 3, 7);
            v68 = v_fmul32x4(v_shuffle32x4(v66, v65, 0, 4, 1, 5), 0);
            *(uint64_u *)&local_1c8[24] = 0x3f8000003f800000;
            *(uint64_u *)&local_1c8[32] = 0x3f80000000000000;
            *(uint8_t *)&local_1c8[44] = 0;
            *(uint64_u *)&local_1c8[48] = 0x461c4000;
            v69 = *(v256_t *)&g_146174240;
            *(uint64_u *)&local_1c8[64] = 0;
            *(uint64_u *)&local_1c8[72] = 0x3f800000;
            *(v256_u *)&local_1c8[80] = v69;
            *(uint64_u *)&local_1c8[112] = 0x7f7fffff00000000;
            *(uint64_u *)&local_1c8[120] = 0;
            *(uint32_u *)&local_1c8[128] = 0x7f7fffff;
            *(uint16_u *)&local_1c8[208] = 1;
            *(uint128_t *)&local_1c8[144] = v_fadd32x4(v_fmuladd32x4(v62, 0, v64), v61);
            *(uint128_t *)&local_1c8[160] = v_fmuladd32x4(0, v61, v_fadd32x4(v64, v62));
            *(uint128_t *)&local_1c8[176] = v_fadd32x4(v_fmuladd32x4(v67, 0, v68), v63);
            *(uint128_t *)&local_1c8[192] = v_fmuladd32x4(v63, 0, v_fadd32x4(v68, v67));
            *(uint64_u *)&local_1c8[8] = a4->f0x0_64;
            *(uint64_u *)&local_1c8[16] = v4->f0x0_64;
            sub_141236280(v59, &local_1d4, local_1c8);
            v70 = local_1d4;
            a1->f0x1ec_32 = v70;
            v71 = v70;
        } else {
            v71 = a1->f0x1ec_32;
        }
        v72 = (struct s_1438691d0_44 *)sub_14517ef70(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0), v71);
        if (v72 == NULL) {
            return 0;
        }
        v73 = *(float_u *)v57;
        v72->f0xf0_f32 = f32_fma(-v73, 0.017453292f, -0.0f);
        VCALL(v72, 0)(v72, v71);
        v72->f0xf4_f32 = v73 * 0.017453292f;
        VCALL(v72, 0)(v72);
        v74 = *(float_u *)v33;
        VCALL(v72, 17)(v72, v74 >= 0.0f, v74);
        v72->f0x34_32 = v36;
        v72->f0x38_32 = v35;
        v72->f0x44_8 = 1;
    } else {
        sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0x1ec_32);
    }
    v75 = v8 + 12;
    if (*(float_u *)v75 >= 0.0f) {
        if ((uint8_t)sub_1417bc1a0((void *)a1 + 484, 15) == 0) {
            v76 = v_shuffle32x4(v39, v40, 0, 4, 1, 5);
            v77 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
            v78 = v_shuffle32x4(v41, 0, 0, 4, 1, 5);
            v79 = v_shuffle32x4(v51, 0, 0, 4, 1, 5);
            *(uint32_u *)local_1c8 = 15;
            *(uint16_u *)&local_1c8[4] = 257;
            *(uint8_t *)&local_1c8[6] = 0;
            *(uint8_t *)&local_1c8[42] = 0;
            *(uint16_u *)&local_1c8[40] = 256;
            v80 = v_shuffle32x4(v_shuffle32x4(v39, v40, 2, 6, 3, 7), v_shuffle32x4(v41, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v81 = v_shuffle32x4(v76, v78, 0, 4, 1, 5);
            v82 = v_shuffle32x4(v76, v78, 2, 6, 3, 7);
            v83 = v_shuffle32x4(v49, v50, 0, 4, 1, 5);
            v84 = v_shuffle32x4(v_shuffle32x4(v49, v50, 2, 6, 3, 7), v_shuffle32x4(v51, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v85 = v_shuffle32x4(v83, v79, 0, 4, 1, 5);
            v86 = v_shuffle32x4(v83, v79, 2, 6, 3, 7);
            *(uint64_u *)&local_1c8[24] = 0x3f8000003f800000;
            *(uint64_u *)&local_1c8[32] = 0x3f80000000000000;
            *(uint8_t *)&local_1c8[44] = 0;
            *(uint64_u *)&local_1c8[48] = 0x461c4000;
            v87 = *(v256_t *)&g_146174240;
            *(uint64_u *)&local_1c8[64] = 0;
            *(uint64_u *)&local_1c8[72] = 0x3f800000;
            *(v256_u *)&local_1c8[80] = v87;
            *(uint64_u *)&local_1c8[112] = 0x7f7fffff00000000;
            *(uint64_u *)&local_1c8[120] = 0;
            *(uint32_u *)&local_1c8[128] = 0x7f7fffff;
            *(uint16_u *)&local_1c8[208] = 1;
            *(uint128_t *)&local_1c8[144] = v_fmuladd32x4(v80, 0, v_fmuladd32x4(v82, 0, v81));
            *(uint128_t *)&local_1c8[160] = v_fmuladd32x4(0, v82, v_fmuladd32x4(0, v81, v80));
            *(uint128_t *)&local_1c8[176] = v_fmuladd32x4(v84, 0, v_fmuladd32x4(v86, 0, v85));
            *(uint128_t *)&local_1c8[192] = v_fmuladd32x4(v86, 0, v_fmuladd32x4(0, v85, v84));
            *(uint64_u *)&local_1c8[8] = a4->f0x0_64;
            *(uint64_u *)&local_1c8[16] = v4->f0x0_64;
            sub_141236280(v77, &local_1d4, local_1c8);
            v88 = local_1d4;
            a1->f0x1e4_32 = v88;
            v89 = v88;
        } else {
            v89 = a1->f0x1e4_32;
        }
        v90 = (struct s_1438691d0_46 *)sub_14517ef70(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0), v89);
        if (v90 == NULL) {
            return 0;
        }
        v91 = *(float_u *)v75;
        v90->f0xf0_f32 = f32_fma(-v91, 0.017453292f, -0.0f);
        VCALL(v90, 0)(v90, v89);
        v90->f0xf4_f32 = v91 * 0.017453292f;
        VCALL(v90, 0)(v90);
        v92 = *(float_u *)v33;
        VCALL(v90, 17)(v90, v92 >= 0.0f, v92);
        v90->f0x34_32 = v36;
        v90->f0x38_32 = v35;
        v90->f0x44_8 = 1;
    } else {
        sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0x1e4_32);
    }
    v93 = v8 + 16;
    if (*(float_u *)v93 >= 0.0f) {
        if ((uint8_t)sub_1417bc1a0((void *)a1 + 488, 15) == 0) {
            v94 = v_shuffle32x4(v39, v40, 0, 4, 1, 5);
            v95 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
            v96 = v_shuffle32x4(v41, 0, 0, 4, 1, 5);
            *(uint32_u *)local_1c8 = 15;
            *(uint16_u *)&local_1c8[4] = 257;
            *(uint8_t *)&local_1c8[6] = 0;
            *(uint8_t *)&local_1c8[42] = 0;
            *(uint16_u *)&local_1c8[40] = 256;
            v97 = v_shuffle32x4(v_shuffle32x4(v39, v40, 2, 6, 3, 7), v_shuffle32x4(v41, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v98 = v_shuffle32x4(v94, v96, 0, 4, 1, 5);
            v99 = v_shuffle32x4(v94, v96, 2, 6, 3, 7);
            v100 = v_shuffle32x4(v51, 0, 0, 4, 1, 5);
            v101 = v_shuffle32x4(v_shuffle32x4(v49, v50, 2, 6, 3, 7), v_shuffle32x4(v51, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v102 = v_shuffle32x4(v49, v50, 0, 4, 1, 5);
            v103 = v_shuffle32x4(v102, v100, 0, 4, 1, 5);
            v104 = v_shuffle32x4(v102, v100, 2, 6, 3, 7);
            *(uint64_u *)&local_1c8[24] = 0x3f8000003f800000;
            *(uint64_u *)&local_1c8[32] = 0x3f80000000000000;
            *(uint8_t *)&local_1c8[44] = 0;
            v105 = *(v256_t *)&g_146174240;
            *(uint64_u *)&local_1c8[48] = 0x461c4000;
            *(uint64_u *)&local_1c8[64] = 0;
            *(uint64_u *)&local_1c8[72] = 0x3f800000;
            *(v256_u *)&local_1c8[80] = v105;
            *(uint64_u *)&local_1c8[112] = 0x7f7fffff00000000;
            *(uint64_u *)&local_1c8[120] = 0;
            *(uint32_u *)&local_1c8[128] = 0x7f7fffff;
            *(uint16_u *)&local_1c8[208] = 1;
            *(uint128_t *)&local_1c8[144] = v_fmuladd32x4(v97, 0, v_fmuladd32x4(v98, 0, v99));
            *(uint128_t *)&local_1c8[160] = v_fmuladd32x4(0, v97, v_fmuladd32x4(0, v99, v98));
            *(uint128_t *)&local_1c8[176] = v_fmuladd32x4(v101, 0, v_fmuladd32x4(v103, 0, v104));
            *(uint128_t *)&local_1c8[192] = v_fmuladd32x4(v101, 0, v_fmuladd32x4(0, v104, v103));
            *(uint64_u *)&local_1c8[8] = a4->f0x0_64;
            *(uint64_u *)&local_1c8[16] = v4->f0x0_64;
            sub_141236280(v95, &local_1d4, local_1c8);
            v106 = local_1d4;
            a1->f0x1e8_32 = v106;
            v107 = v106;
        } else {
            v107 = a1->f0x1e8_32;
        }
        v108 = (struct s_1438691d0_48 *)sub_14517ef70(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0), v107);
        if (v108 == NULL) {
            return 0;
        }
        v109 = *(float_u *)v93;
        v108->f0xf0_f32 = f32_fma(-v109, 0.017453292f, -0.0f);
        VCALL(v108, 0)(v108, v107);
        v108->f0xf4_f32 = v109 * 0.017453292f;
        VCALL(v108, 0)(v108);
        v110 = *(float_u *)v33;
        VCALL(v108, 17)(v108, v110 >= 0.0f, v110);
        v108->f0x34_32 = v36;
        v108->f0x38_32 = v35;
        v108->f0x44_8 = 1;
    } else {
        sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0x1e8_32);
    }
    return 1;
}

void sub_143869d40(uint32_t a1, uint32_t a2)
{
    struct s_143869d40_32 *v1;
    struct s_143869d40_33 *v2;

    v1 = (struct s_143869d40_32 *)sub_144e4f2e0(a1);
    if (v1 != NULL) {
        v2 = (struct s_143869d40_33 *)v1->f0xb0_64;
        if (((v2 != NULL) & (v1->f0x121_8 >> 4)) == 1) {
            if (v2->f0xd00_32 > a2) {
                *(uint8_t *)(*(uint64_u *)(v1->f0x118_64 + ((uint64_t)a2 << 3)) + 80) = 1;
            }
        }
    }
    return;
}
