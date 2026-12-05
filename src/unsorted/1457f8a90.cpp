#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457f8a90.h"
#include "unsorted/140007d70.h"
#include "unsorted/140014c20.h"
#include "unsorted/140283720.h"
#include "unsorted/140890e50.h"
#include "unsorted/140b4c230.h"
#include "unsorted/140cd7670.h"
#include "unsorted/141326ec0.h"
#include "unsorted/141691570.h"
#include "unsorted/141818560.h"
#include "unsorted/1419c1280.h"
#include "unsorted/141ab6140.h"
#include "unsorted/141ac2e00.h"
#include "unsorted/144ebbf10.h"
#include "unsorted/1450563d0.h"
#include "unsorted/1451a38f0.h"
#include "unsorted/1453758b0.h"
#include "unsorted/1453c08a0.h"
#include "unsorted/145529730.h"

void class_14662f2f0::vf29()
{
    struct s_1457f8a90_32 *v1;
    uint128_t v2, v5, v6, v9, v10, v13, v14, v17, v18, v21, v22;
    void *v3, *v4, *v7, *v8, *v11, *v12, *v15, *v16, *v19, *v20;
    uint32_t v23, v25, v26;
    struct s_1457f8a90_34 *v24;
    uint64_t v27;
    uint128_t local_38;

    sub_1457f9160(this);
    v1 = (struct s_1457f8a90_32 *)this->f0x40_64;
    VCALL(v1, 62)(v1,   &v2);
    sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)this)) + 672)), as_f32((uint32_t)v2) * 0.001f, 0.00020000001f, 1);
    sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)this)) + 1092)), 0.0008f, 0.0007f, 0);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 264)), *(uint32_u *)(g_149e2fab8 + ((uint64_t)*(uint8_t *)&g_149e2fac4 << 2)), 0);
    v3 = (void *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    this->f0x120_32 = 0xffffffff;
    this->f0x124_8 = 0;
    v4 = ((char *)((void *)this)) + 304;
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    VCALL(v3, 39)(v3, &local_38);
    v5 = *(uint128_t *)v4;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 0) {
        v6 = *(uint32_u *)&g_14abbef54;
        *(uint128_t *)(((char *)((void *)this)) + 320) = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fsub32x4(local_38, v5));
    }
    *(uint128_t *)v4 = local_38;
    v7 = (void *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    this->f0x150_32 = 0xffffffff;
    this->f0x154_8 = 0;
    v8 = ((char *)((void *)this)) + 352;
    *(v256_u *)v8 = v256(0, 0, 0, 0);
    VCALL(v7, 39)(v7, &local_38);
    v9 = *(uint128_t *)v8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) != 0) {
        v10 = *(uint32_u *)&g_14abbef54;
        *(uint128_t *)(((char *)((void *)this)) + 368) = v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fsub32x4(local_38, v9));
    }
    *(uint128_t *)v8 = local_38;
    v11 = (void *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    this->f0x180_32 = 0xffffffff;
    this->f0x184_8 = 0;
    v12 = ((char *)((void *)this)) + 400;
    *(v256_u *)v12 = v256(0, 0, 0, 0);
    VCALL(v11, 39)(v11, &local_38);
    v13 = *(uint128_t *)v12;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, 0)) & 7) != 0) {
        v14 = *(uint32_u *)&g_14abbef54;
        *(uint128_t *)(((char *)((void *)this)) + 416) = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fsub32x4(local_38, v13));
    }
    *(uint128_t *)v12 = local_38;
    v15 = (void *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    this->f0x1b0_32 = 0xffffffff;
    this->f0x1b4_8 = 0;
    v16 = ((char *)((void *)this)) + 448;
    *(v256_u *)v16 = v256(0, 0, 0, 0);
    VCALL(v15, 39)(v15, &local_38);
    v17 = *(uint128_t *)v16;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v17, 0)) & 7) != 0) {
        v18 = *(uint32_u *)&g_14abbef54;
        *(uint128_t *)(((char *)((void *)this)) + 464) = v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fsub32x4(local_38, v17));
    }
    *(uint128_t *)v16 = local_38;
    v19 = (void *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    this->f0x1e0_32 = 0xffffffff;
    this->f0x1e4_8 = 0;
    v20 = ((char *)((void *)this)) + 496;
    *(v256_u *)v20 = v256(0, 0, 0, 0);
    VCALL(v19, 39)(v19, &local_38);
    v21 = *(uint128_t *)v20;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v21, 0)) & 7) != 0) {
        v22 = *(uint32_u *)&g_14abbef54;
        *(uint128_t *)(((char *)((void *)this)) + 512) = v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fsub32x4(local_38, v21));
    }
    *(uint128_t *)v20 = local_38;
    sub_1457f8e90(((struct s_1457f8e90_0 *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))))), ((char *)((void *)this)) + 176);
    v23 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v24 = (struct s_1457f8a90_34 *)sub_1416934b0(v23);
    if (v24 == NULL) {
        v25 = 0;
        v26 = 0;
    } else {
        v25 = v24->f0x444_32;
        v26 = v24->f0x3a4_32;
    }
    this->f0xf8_32 = v25;
    this->f0xf4_32 = v25;
    this->f0xfc_32 = v26;
    v27 = this->f0x48_64 + 30;
    *(uint16_u *)v27 = *(uint16_u *)v27 | 0x200;
    return;
}

float class_146628c60__vf62(void)
{
    return 20.0f;
}

float class_146628eb0__vf62(void)
{
    return 2.5f;
}

float class_146629a40__vf62(void)
{
    return 0.3f;
}

void sub_1457f8e90(struct s_1457f8e90_0 *a1, void *a2)
{
    uint32_t v1, v8, v12, v13, v14, v15, v16, v17;
    uint64_t v2, v5, v10;
    uint8_t v3, v9;
    struct s_1457f8e90_34 *v4, *v7;
    struct s_1457f8e90_32 *v6;
    uint128_t v11, v18, v19, v20, v21, v22;
    uint8_t local_b8[56];
    uint8_t local_78[64];

    *(uint128_t *)a2 = 0;
    v1 = a1->f0x9c_32;
    v2 = sub_1451a38f0(v1);
    v3 = a1->f0xfa_8;
    *(uint64_u *)&local_b8[48] = 0xffffffffffffffff;
    *(uint64_u *)&local_b8[32] = 0xffffffffffffffff;
    *(uint64_u *)&local_b8[40] = 0xffffffffffffffff;
    if ((uint8_t)v2 != 0) {
        v4 = ((struct s_1457f8e90_34 *)(*(ptr_u *)*(uint64_u *)(a1->f0x20_64 + 248)));
        v5 = (uint32_t)(int16_t)v4->f0x484_16;
        *(uint64_u *)&local_b8[36] = v_sext16to32x4((uint64_t)v4->f0x486_32);
        *(uint32_u *)&local_b8[44] = (int16_t)v4->f0x48a_16;
    } else if ((uint8_t)(v3 - 9) > 2) {
        v5 = 0xffffffffffffffff;
    } else {
        v6 = (struct s_1457f8e90_32 *)sub_144ebbf10(v1);
        if (v6 == NULL) {
            v7 = ((struct s_1457f8e90_34 *)(*(ptr_u *)*(uint64_u *)(a1->f0x20_64 + 248)));
            v5 = (uint32_t)(int16_t)v7->f0x468_16;
            *(uint32_u *)&local_b8[36] = (int16_t)v7->f0x46c_16;
        } else {
            v8 = v6->f0x2c4_32;
            if (v8 == 0) {
                v5 = 0xffffffffffffffff;
            } else {
                v9 = v6->f0x2f1_8;
                v10 = 0;
                do {
                    if ((uint8_t)sub_145056800(v8, v9, (uint32_t)v10) == 0) {
                        *(uint32_u *)(local_b8 + (v10 << 2) + 32) = (uint32_t)sub_140cd8110(v8, ((void *)(v6->f0x2c8_64)), (uint32_t)v10);
                    }
                    v10 = v10 + 1;
                } while ((v8 < 6 ? v8 : 6) != v10);
                v5 = *(uint32_u *)&local_b8[32];
            }
        }
    }
    if ((uint32_t)v5 != -1) {
        VCALL(a1, 27)(a1, v5, local_78);
        v11 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)&local_78[48]);
        *(uint128_t *)a2 = v11;
        v12 = 1;
    } else {
        v11 = 0;
        v12 = 0;
    }
    v13 = *(uint32_u *)&local_b8[36];
    if (v13 != -1) {
        VCALL(a1, 27)(a1, v13, local_78);
        v11 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)&local_78[48]);
        *(uint128_t *)a2 = v11;
        v12 = v12 + 1;
    }
    v14 = *(uint32_u *)&local_b8[40];
    if (v14 != -1) {
        VCALL(a1, 27)(a1, v14, local_78);
        v11 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)&local_78[48]);
        *(uint128_t *)a2 = v11;
        v12 = v12 + 1;
    }
    v15 = *(uint32_u *)&local_b8[44];
    if (v15 != -1) {
        VCALL(a1, 27)(a1, v15, local_78);
        v11 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)&local_78[48]);
        *(uint128_t *)a2 = v11;
        v12 = v12 + 1;
    }
    v16 = *(uint32_u *)&local_b8[48];
    if (v16 != -1) {
        VCALL(a1, 27)(a1, v16, local_78);
        v11 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)&local_78[48]);
        *(uint128_t *)a2 = v11;
        v12 = v12 + 1;
    }
    v17 = *(uint32_u *)&local_b8[52];
    if (v17 != -1) {
        VCALL(a1, 27)(a1, v17, local_78);
        v11 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)&local_78[48]);
        *(uint128_t *)a2 = v11;
        v12 = v12 + 1;
    }
    if (v12 > 1) {
        v18 = (uint128_t)as_u32((float)(int32_t)v12);
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = rcpps(v19);
        v21 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20), v11);
    } else {
        if (v12 != 0) {
            return;
        }
        v22 = *(uint128_t *)(a1->f0x20_64 + 48);
        v21 = v_shuffle32x4(v22, v_fmul32x4(v22, u128(0x3f0000003f000000, 0x3f0000003f000000)), -1, 1, 6, 3);
    }
    *(uint128_t *)a2 = v21;
    return;
}

void sub_1457f9160(struct class_14662f2f0 *a1)
{
    struct s_1457f9160_33 *v1;
    struct s_1457f9160_34 *v2, *v5, *v8, *v11, *v14, *v17, *v20, *v23, *v26, *v29, *v32, *v35, *v38, *v41,
        *v44;
    uint32_t v3, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45;
    uint64_t v4, v10, v16, v22, v28, v34, v40, v46;
    uint8_t v7, v13, v19, v25, v31, v37, v43;

    v1 = ((struct s_141691c40_33 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    sub_1453c08a0(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 104)), v1->f0xc_64);
    sub_140b4ce50(((struct s_140b4ce50_0 *)(((char *)((void *)a1)) + 128)), (uint64_t)v1->f0x14_32 | 0xffffffff00000000);
    sub_14132ae80(((struct s_140b4ce50_0 *)(((char *)((void *)a1)) + 152)), (uint64_t)v1->f0x18_32 | 0xffffffff00000000);
    v2 = (struct s_1457f9160_34 *)a1->f0x98_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (uint32_t)sub_1419c1280(v2, 0x88bc8fe2);
    if ((int32_t)v3 < 0 || v2->f0x8_32 <= v3) {
        v4 = 0xffffffff;
    } else {
        v4 = *(uint32_u *)(((char *)((void *)v2)) + ((uint64_t)v3 << 3) + 16);
    }
    sub_141ab6140(v4, ((char *)((void *)a1)) + 768);
    v5 = (struct s_1457f9160_34 *)a1->f0x98_64;
    v6 = (uint32_t)sub_1419c1280(v5, 0xdef6f59e);
    if ((int32_t)v6 < 0 || v5 == NULL || v5->f0x8_32 <= v6) {
        v7 = 255;
    } else {
        v7 = *(uint32_u *)(((char *)((void *)v5)) + ((uint64_t)v6 << 3) + 16);
    }
    sub_141ab6140(v7, ((char *)((void *)a1)) + 1080);
    v8 = (struct s_1457f9160_34 *)a1->f0x98_64;
    v9 = (uint32_t)sub_1419c1280(v8, 0x85caba48);
    if ((int32_t)v9 < 0 || v8 == NULL || v8->f0x8_32 <= v9) {
        v10 = 0xffffffff;
    } else {
        v10 = *(uint32_u *)(((char *)((void *)v8)) + ((uint64_t)v9 << 3) + 16);
    }
    sub_141ab6140(v10, ((char *)((void *)a1)) + 772);
    v11 = (struct s_1457f9160_34 *)a1->f0x98_64;
    v12 = (uint32_t)sub_1419c1280(v11, 0x1a9ee132);
    if ((int32_t)v12 < 0 || v11 == NULL || v11->f0x8_32 <= v12) {
        v13 = 255;
    } else {
        v13 = *(uint32_u *)(((char *)((void *)v11)) + ((uint64_t)v12 << 3) + 16);
    }
    sub_141ab6140(v13, ((char *)((void *)a1)) + 224);
    v14 = (struct s_1457f9160_34 *)a1->f0x98_64;
    v15 = (uint32_t)sub_1419c1280(v14, 0x4b27ef6b);
    if ((int32_t)v15 < 0 || v14 == NULL || v14->f0x8_32 <= v15) {
        v16 = 0xffffffff;
    } else {
        v16 = *(uint32_u *)(((char *)((void *)v14)) + ((uint64_t)v15 << 3) + 16);
    }
    sub_141ab6140(v16, ((char *)((void *)a1)) + 228);
    v17 = (struct s_1457f9160_34 *)a1->f0x98_64;
    v18 = (uint32_t)sub_1419c1280(v17, 0x7f19ba7e);
    if ((int32_t)v18 < 0 || v17 == NULL || v17->f0x8_32 <= v18) {
        v19 = 255;
    } else {
        v19 = *(uint32_u *)(((char *)((void *)v17)) + ((uint64_t)v18 << 3) + 16);
    }
    sub_141ab6140(v19, ((char *)((void *)a1)) + 528);
    v20 = (struct s_1457f9160_34 *)a1->f0x98_64;
    v21 = (uint32_t)sub_1419c1280(v20, 0x66ca355f);
    if ((int32_t)v21 < 0 || v20 == NULL || v20->f0x8_32 <= v21) {
        v22 = 0xffffffff;
    } else {
        v22 = *(uint32_u *)(((char *)((void *)v20)) + ((uint64_t)v21 << 3) + 16);
    }
    sub_141ab6140(v22, ((char *)((void *)a1)) + 212);
    v23 = (struct s_1457f9160_34 *)a1->f0x98_64;
    v24 = (uint32_t)sub_1419c1280(v23, 0x3d1947e3);
    if ((int32_t)v24 < 0 || v23 == NULL || v23->f0x8_32 <= v24) {
        v25 = 255;
    } else {
        v25 = *(uint32_u *)(((char *)((void *)v23)) + ((uint64_t)v24 << 3) + 16);
    }
    sub_141ab6140(v25, ((char *)((void *)a1)) + 216);
    v26 = (struct s_1457f9160_34 *)a1->f0x98_64;
    v27 = (uint32_t)sub_1419c1280(v26, 0x54dec706);
    if ((int32_t)v27 < 0 || v26 == NULL || v26->f0x8_32 <= v27) {
        v28 = 0xffffffff;
    } else {
        v28 = *(uint32_u *)(((char *)((void *)v26)) + ((uint64_t)v27 << 3) + 16);
    }
    sub_141ab6140(v28, ((char *)((void *)a1)) + 1152);
    v29 = (struct s_1457f9160_34 *)a1->f0x98_64;
    v30 = (uint32_t)sub_1419c1280(v29, 0xc9d6d442);
    if ((int32_t)v30 < 0 || v29 == NULL || v29->f0x8_32 <= v30) {
        v31 = 255;
    } else {
        v31 = *(uint32_u *)(((char *)((void *)v29)) + ((uint64_t)v30 << 3) + 16);
    }
    sub_141ab6140(v31, ((char *)((void *)a1)) + 1156);
    v32 = (struct s_1457f9160_34 *)a1->f0x98_64;
    v33 = (uint32_t)sub_1419c1280(v32, 0xbd9427c4);
    if ((int32_t)v33 < 0 || v32 == NULL || v32->f0x8_32 <= v33) {
        v34 = 0xffffffff;
    } else {
        v34 = *(uint32_u *)(((char *)((void *)v32)) + ((uint64_t)v33 << 3) + 16);
    }
    sub_141ab6140(v34, ((char *)((void *)a1)) + 1164);
    v35 = (struct s_1457f9160_34 *)a1->f0x98_64;
    v36 = (uint32_t)sub_1419c1280(v35, 0x2cae034f);
    if ((int32_t)v36 < 0 || v35 == NULL || v35->f0x8_32 <= v36) {
        v37 = 255;
    } else {
        v37 = *(uint32_u *)(((char *)((void *)v35)) + ((uint64_t)v36 << 3) + 16);
    }
    sub_141ab6140(v37, ((char *)((void *)a1)) + 1168);
    v38 = (struct s_1457f9160_34 *)a1->f0x98_64;
    v39 = (uint32_t)sub_1419c1280(v38, 0x53c9a9b5);
    if (((v38 == NULL) | ((int32_t)v39 < 0)) != 0 || v38->f0x8_32 <= v39) {
        v40 = 0xffffffff;
    } else {
        v40 = *(uint32_u *)(((char *)((void *)v38)) + ((uint64_t)v39 << 3) + 16);
    }
    sub_141ab6140(v40, ((char *)((void *)a1)) + 1232);
    v41 = (struct s_1457f9160_34 *)a1->f0x98_64;
    v42 = (uint32_t)sub_1419c1280(v41, 0x374f97c);
    if (((v41 == NULL) | ((int32_t)v42 < 0)) != 0 || v41->f0x8_32 <= v42) {
        v43 = 255;
    } else {
        v43 = *(uint32_u *)(((char *)((void *)v41)) + ((uint64_t)v42 << 3) + 16);
    }
    sub_141ab6140(v43, ((char *)((void *)a1)) + 1236);
    v44 = (struct s_1457f9160_34 *)a1->f0x98_64;
    v45 = (uint32_t)sub_1419c1280(v44, 0x2fd41e63);
    if (((v44 == NULL) | ((int32_t)v45 < 0)) != 0 || v44->f0x8_32 <= v45) {
        v46 = 0xffffffff;
    } else {
        v46 = *(uint32_u *)(((char *)((void *)v44)) + ((uint64_t)v45 << 3) + 16);
    }
    sub_141ab6140(v46, ((char *)((void *)a1)) + 1240); return;
}
