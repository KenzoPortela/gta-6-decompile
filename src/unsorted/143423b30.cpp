#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143423b30.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c20.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401013c0.h"
#include "unsorted/1401416f0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403b4dc0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14040c350.h"
#include "unsorted/140438bd0.h"
#include "unsorted/140466270.h"
#include "unsorted/140548f10.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/1406b89f0.h"
#include "unsorted/140ac4660.h"
#include "unsorted/140b8d6d0.h"
#include "unsorted/140bc7ad0.h"
#include "unsorted/140c010f0.h"
#include "unsorted/140c475e0.h"
#include "unsorted/140cf0be0.h"
#include "unsorted/140d47ec0.h"
#include "unsorted/140dc6740.h"
#include "unsorted/140f2f640.h"
#include "unsorted/140f307d0.h"
#include "unsorted/1410aa2f0.h"
#include "unsorted/1411dd210.h"
#include "unsorted/141444640.h"
#include "unsorted/1414f4cb0.h"
#include "unsorted/141629b10.h"
#include "unsorted/1416aa870.h"
#include "unsorted/14172d6a0.h"
#include "unsorted/141860b30.h"
#include "unsorted/141dfb340.h"
#include "unsorted/141ee5670.h"
#include "unsorted/142022810.h"
#include "unsorted/1420233a0.h"
#include "unsorted/142643f30.h"
#include "unsorted/143411300.h"
#include "unsorted/143420d00.h"
#include "unsorted/143420ea0.h"
#include "unsorted/143a8cdc0.h"
#include "unsorted/143c54bc0.h"
#include "unsorted/1443b4a30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144faa920.h"
#include "unsorted/145072400.h"
#include "unsorted/145252a20.h"
#include "unsorted/145255c10.h"
#include "unsorted/145255c30.h"
#include "unsorted/1452fa390.h"
#include "unsorted/145311e80.h"
#include "unsorted/145362750.h"
#include "unsorted/1457c2690.h"
#include "unsorted/1457f4190.h"
#include "unsorted/1457fffd0.h"
#include "unsorted/145821450.h"
#include "unsorted/1458ce940.h"

void class_146402600::vf5(struct s_1403f8f90_0 *a2)
{
    struct s_143423b30_32 *v1;
    uint32_t v2, v12, v28, v29, v35, v37, v38, v39, v41, v48, v50;
    uint64_t v3, v18, v19, v42, v44, v51, v52;
    uint128_t v4, v5, v6, v7, v8, v9, v22, v23, v24, v25, v26, v27, v45, v46;
    void *v10, *v11, *v13, *v14, *v40, *v47, *v49;
    struct s_1406b8d70_0 *v15;
    float v16, v17, v20, v21;
    v256_t v30, v31, v32;
    struct s_143423b30_33 *v33, *v43;
    struct s_143423b30_36 *v34;
    struct s_143423b30_37 *v36;
    uint8_t local_a18[32];
    uint8_t local_9f8[32];
    uint128_t local_9d8;
    uint128_t local_9c8;
    uint128_t local_9b8;
    uint8_t local_9a8[12];
    uint128_t local_998;
    uint8_t local_988[2320];

    v1 = (struct s_143423b30_32 *)sub_144f1f810(this->f0x320_32);
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x324_32;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v4 = *(uint128_t *)&a2->f0xb0_64;
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v1->f0x88_32;
        v10 = ((char *)((void *)a2)) + 80;
        *(uint128_t *)local_9f8 = v_fmuladd32x4(v_fcmp_olt32x4(0, v7) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000))), v8, v_fneg32x4(v8)), v4), v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)v10);
        local_998 = *(uint128_t *)local_9f8;
        v11 = (void *)v1->f0x18_64;
        if (v11 != NULL) {
            VCALL(v11, 13)(v11, &local_998, local_9f8, v8);
            v8 = __clobbered_xmm3;
        }
        v12 = this->f0x24_32;
        if (v12 != this->f0x20_32) {
            v13 = ((char *)((void *)this)) + ((uint64_t)v12 << 6);
            this->f0x24_32 = v12 + 1;
            v14 = ((char *)(v13)) + 64;
            *(uint128_t *)v14 = 0;
            *(uint64_u *)(((char *)(v13)) + 80) = 0x3f80000000000000;
            *(uint64_u *)(((char *)(v13)) + 88) = 0;
            *(ptr_u *)(((char *)(v13)) + 48) = (void *)&g_14640a7a8;
            v15 = (struct s_1406b8d70_0 *)sub_144fab120(*(uint32_u *)(a2->f0x0_64 + 156));
            if (v15 != NULL) {
                v16 = *(float_u *)(((char *)(sub_1406b8d70(v15))) + 468);
                v17 = *(float_u *)(((char *)(sub_1406b8d70(v15))) + 484);
                v18 = *(uint64_u *)&g_146df5b88;
                v19 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
                *(uint64_u *)&g_146df5b88 = v19;
                v20 = f32_max_x86(0.0f, v16 - v17);
                v21 = f32_fma((float)(int32_t)((uint32_t)v19 & 0x7fff), (v16 + v17 - v20) * 3.051851e-5f, v20);
                v22 = *(uint128_t *)&a2->f0xb0_64;
                v23 = (uint128_t)as_u32(v21 * v21);
                v24 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v8 = rsqrtps(v26);
                *(uint128_t *)local_9f8 = v_fmuladd32x4(v_fneg32x4(v_fcmp_olt32x4(0, v26) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v8, v_fneg32x4(v8)), v22)), v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)local_9f8);
            }
            *(uint128_t *)v14 = *(uint128_t *)local_9f8;
            ((void (*)(FD_ANYARGS))sub_144de4b40)(*(uint32_u *)v14, *(uint32_u *)(((char *)(v13)) + 68), __noarg, v8,   &v27);
            *(uint32_u *)(((char *)(v13)) + 72) = v27;
        }
        *(uint64_u *)local_988 = 0;
        *(uint128_t *)&local_988[16] = *(uint128_t *)v10;
        *(uint32_u *)&local_988[32] = 0x42700000;
        *(uint128_u *)&local_988[36] = 0;
        *(uint32_u *)&local_988[52] = 0xffffffff;
        *(uint16_u *)&local_988[56] = 0xffc7;
        *(uint128_t *)&local_988[64] = 0;
        *(uint64_u *)&local_988[80] = 0;
        *(uint8_t *)&local_988[88] = 1;
        *(uint32_u *)&local_988[140] = 0;
        *(v256_u *)&local_988[108] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_988[144] = 142;
        *(uint8_t *)&local_988[146] = 0;
        *(uint64_u *)&local_988[92] = 0x4330b6ef;
        *(uint64_u *)&local_988[100] = 0xbf80000000000000;
        sub_140402cc0(a2, ((struct s_140402cc0_1 *)(local_988)), 10.0f);
        *(float_u *)&local_988[92] = a2->f0x380_f32 * 0.015625f;
        v28 = (uint32_t)sub_14172d6a0(((struct s_14172d6b0_0 *)(local_988)));
        this->f0x324_32 = v28;
        if (v28 == 0) goto L_b35;
        v3 = v28;
    }
    v29 = (uint32_t)sub_140b8fe70(v3, 3);
    if (v29 == 1) {
        v30 = *(v256_t *)&g_14615d280;
        v31 = *(v256_t *)&g_14615d2a0;
        v32 = *(v256_t *)&g_14615d2c0;
        *(v256_u *)&local_988[1088] = v30;
        *(v256_u *)&local_988[1056] = v31;
        *(v256_u *)&local_988[1024] = v32;
        *(v256_u *)&local_988[1184] = v30;
        *(v256_u *)&local_988[1152] = v31;
        *(v256_u *)&local_988[1120] = v32;
        *(v256_u *)&local_988[1280] = v30;
        *(v256_u *)&local_988[1248] = v31;
        *(v256_u *)&local_988[1216] = v32;
        *(v256_u *)&local_988[1376] = v30;
        *(v256_u *)&local_988[1344] = v31;
        *(v256_u *)&local_988[1312] = v32;
        *(v256_u *)&local_988[1472] = v30;
        *(v256_u *)&local_988[1440] = v31;
        *(v256_u *)&local_988[1408] = v32;
        *(v256_u *)&local_988[1568] = v30;
        *(v256_u *)&local_988[1536] = v31;
        *(v256_u *)&local_988[1504] = v32;
        *(v256_u *)&local_988[1664] = v30;
        *(v256_u *)&local_988[1632] = v31;
        *(v256_u *)&local_988[1600] = v32;
        *(v256_u *)&local_988[1760] = v30;
        *(v256_u *)&local_988[1728] = v31;
        *(v256_u *)&local_988[1696] = v32;
        *(uint64_u *)&local_988[2304] = 0;
        *(uint64_u *)&local_988[2311] = 0;
        *(uint8_t *)&local_988[2319] = 1;
        if ((uint32_t)sub_1414f4cb0(this->f0x324_32, ((struct s_1414f4cc0_1 *)(local_988))) == 0) {
            *(uint128_t *)local_9f8 = 0;
            *(uint32_u *)&local_9f8[28] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            v33 = (struct s_143423b30_33 *)a2->f0x0_64;
            if (v33 != NULL) {
                v34 = (struct s_143423b30_36 *)sub_145252a20(v33->f0x9c_32);
                if (v34 != NULL) {
                    v35 = v34->f0x800_32;
                    if (v35 != 0x1ffff) {
                        v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149099b08));
                        v37 = v35 & 0x1ffff;
                        v38 = *(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2));
                        if ((v35 ^ v38) <= 0x1ffff) {
                            v39 = v36->f0x30_32;
                            if ((v38 & v39) == v39) {
                                v40 = (void *)v36->f0x0_64;
                                if (v40 != NULL) {
                                    sub_142022810(((struct s_140999fc0_0 *)(((char *)(v40)) + v37 * v36->f0x8_32)), ((struct s_140003fc0_0 *)(local_9f8)));
                                    *(uint32_u *)&local_9f8[28] = 0;
                                }
                            }
                        }
                    }
                }
            }
            v41 = *(uint32_u *)&local_988[2304];
            if (v41 != 0) {
                v42 = 0;
                do {
                    v43 = (struct s_143423b30_33 *)a2->f0x0_64;
                    if (v43 != NULL) {
                        local_9c8 = *(uint128_t *)(((char *)((void *)v43)) + 112);
                        sub_144dc3790(&local_9c8, local_9a8);
                        *(uint32_u *)(local_a18 + v42 + 152) = *(uint32_u *)&local_9a8[8];
                    }
                    v44 = (uint64_t)local_a18 + v42 + 144;
                    v45 = *(uint128_t *)v44;
                    v46 = v_fmul32x4(v_fsub32x4(v45, *(uint128_u *)(((char *)((void *)a2)) + 128)), (uint128_t)a2->f0xb0_64);
                    if (!(-2.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))))) goto continue_b31;
                    local_9b8 = *(uint128_t *)v44;
                    v47 = (void *)v1->f0x18_64;
                    if (v47 == NULL) goto continue_b31;
                    if ((uint8_t)VCALL(v47, 8)(v47, &local_9b8)   == 0) goto continue_b31;
                    if (*(uint8_t *)&local_9f8[28] == 0) {
                        v48 = *(uint32_u *)&local_9f8[4];
                        v49 = *(ptr_u *)&local_9f8[8];
                        local_9d8 = v45;
                        if ((uint8_t)sub_14040c350(&local_9d8, v48, v49, 1) != 0) goto continue_b31;
                    }
                    v50 = this->f0x24_32;
                    if (v50 == this->f0x20_32) break;
                    this->f0x24_32 = v50 + 1;
                    v51 = (uint64_t)this + 48 + ((uint64_t)v50 << 6);
                    *(uint64_u *)(v51 + 40) = 0;
                    *(ptr_u *)v51 = (void *)&g_14640a7a8;
                    *(uint64_u *)(v51 + 32) = 0x3f80000000000000;
                    *(uint128_t *)(v51 + 16) = *(uint128_t *)v44;
                continue_b31:
                    v42 = v42 + 16;
                } while ((uint64_t)v41 << 4 != v42);
            }
            *(uint32_u *)&local_9f8[4] = 0;
            v52 = *(uint64_u *)&local_9f8[8];
            if (v52 != 0) {
                sub_144d9c130(v52);
            }
        }
        this->f0x324_32 = 0;
        this->f0x328_8 = 1;
        if (this->f0x24_32 == 0) {
            sub_1403fcd10(((struct class_146402540 *)(this)));
            return;
        }
    } else if (v29 == 2) {
        sub_1403fcd10(((struct class_146402540 *)(this)));
        return;
    }
L_b35:
    if (this->f0x328_8 == 1) {
        if ((uint8_t)sub_143424280(this, a2) != 0) {
            if (this->f0x278_32 == 0) {
                sub_1403fcd10(((struct class_146402540 *)(this)));
            } else {
                sub_1403fa5c0(((struct class_146402540 *)(this)), this->f0x310_32);
            }
        }
    }
    return;
}

int32_t class_146402600::vf8(uint64_t a2, void *a3)
{
    uint64_t rbx;
    uint64_t rax;
    void *v1;
    uint8_t v2, v3;
    uint64_t v4;
    uint128_t local_18;

    v1 = (void *)this->f0x248_64;
    v2 = this->f0x278_32 != 0;
    v3 = (v1 != NULL) & v2;
    if (v3 != 1) {
        v4 = (rax & 0xffffffffffffff00) | v2;
    } else {
        local_18 = *(uint128_t *)(((char *)(v1)) + 16);
        v4 = VCALL(a3, 11)(a3, &local_18);
    }
    return (rbx & 0xffffffffffffff00) | (v3 & (uint8_t)v4);
}

void sub_1434241d0(struct s_1434241d0_0 *a1)
{
    uint32_t v1, v4, v7;
    void *v2, *v5, *v8;
    uint64_t v3, v6;

    v1 = a1->f0x24_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 48;
        v3 = (uint64_t)v1 << 6;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 64;
            v3 = v3 - 64;
        } while (v3 != 0);
    }
    a1->f0x24_32 = 0;
    a1->f0x278_32 = 0;
    v4 = a1->f0x300_32;
    if (v4 != 0) {
        v5 = ((char *)((void *)a1)) + 688;
        v6 = 0;
        v7 = v4;
        do {
            *(uint64_u *)v5 = 0;
            v8 = *(ptr_u *)(((char *)(v5)) - 8);
            if (v8 != NULL) {
                VCALL(v8, 3)(v8);
                v7 = a1->f0x300_32;
            }
            v6 = v6 + 1;
            v5 = ((char *)(v5)) + 64;
        } while (v6 < v7);
    }
    a1->f0x30c_64 = 0xff7fffff00000000;
    a1->f0x314_16 = 0;
    return;
}

uint64_t class_146402600__vf10(void)
{
    return (uint64_t)"Penned";
}

int8_t sub_143424280(struct s_143424280_0 *a1, void *a2)
{
    uint64_t rax;
    uint32_t v1, v3, v4, v8, v10, v12, v22, v23, v24, v34, v37, v39, v40, v48, v52, v59, v62, v70, v71,
        v80, v83;
    uint64_t v2, v7, v9, v25, v26, v28, v30, v31, v36, v43, v44, v46, v50, v63, v67, v73, v76, v77, v81,
        v86;
    void *v5, *v11, *v14, *v16, *v17, *v20, *v21, *v29, *v32, *v33, *v35, *v38, *v42, *v55, *v60, *v64,
        *v68, *v72, *v74, *v79, *v82, *v84, *v85;
    int32_t v6, v15, v18, v65;
    int64_t v13, v19;
    float v27, v49, v51, v53, v54, v56, v57, v66;
    struct s_143424280_33 *v41;
    bool v45;
    struct s_143424280_36 *v47;
    struct s_143424280_37 *v58, *v61, *v78;
    struct s_143424280_39 *v69;
    struct s_143424280_40 *v75;
    uint8_t v87;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_bc[28];
    uint8_t local_a0[40];

    v1 = a1->f0x24_32;
    v2 = (rax & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = a1->f0x300_32;
    if (v3 == 0) {
        return v2;
    }
    *(ptr_u *)&local_a0[16] = a2;
    v4 = (uint8_t)v3 > 31 ? 0xffffffff : shl32(1, (uint8_t)v3) - 1;
    if (a1->f0x314_8 != 1) {
        a1->f0x314_8 = 1;
        a1->f0x240_32 = 0;
        v5 = ((char *)((void *)a1)) + 48;
        v6 = 0;
        v7 = v1;
        do {
            if (*(uint32_u *)(((char *)(v5)) + 44) == 0 && *(uint32_u *)(((char *)(v5)) + 40) != v4) {
                v8 = v6 + 1;
                a1->f0x240_32 = v8;
                v9 = (uint64_t)a1 + 432 + (int64_t)v6 * 24;
                *(ptr_u *)v9 = v5;
                *(uint64_u *)(v9 + 8) = 0;
                *(uint16_u *)(v9 + 16) = 1;
                v6 = v8;
            }
            v5 = ((char *)(v5)) + 64;
            v7 = v7 - 1;
        } while (v7 != 0);
        a1->f0x315_8 = 1;
    } else {
        v10 = a1->f0x240_32;
        if (v10 != 0) {
            v11 = ((char *)((void *)a1)) + 432;
            v12 = 0;
            v13 = v10;
            do {
                v14 = ((char *)(v11)) + (uint64_t)v12 * 24;
                if (*(uint8_t *)(((char *)(v14)) + 17) != 1) {
                    *(uint8_t *)(((char *)(v14)) + 16) = 1;
                    *(uint32_u *)(((char *)(v14)) + 12) = *(uint32_u *)(*(uint64_u *)v14 + 40);
                    v12 = v12 + 1;
                } else if (a1->f0x316_8 != 1 || a1->f0x315_8 != 0) {
                    v15 = (uint32_t)v13 - 1;
                    a1->f0x240_32 = v15;
                    v16 = ((char *)(v11)) + (int64_t)v15 * 24;
                    v17 = ((char *)(v11)) + (int64_t)(int32_t)v12 * 24;
                    *(uint64_u *)(((char *)(v17)) + 16) = *(uint64_u *)(((char *)(v16)) + 16);
                    *(uint128_u *)v17 = *(uint128_u *)v16;
                    v13 = a1->f0x240_32;
                } else {
                    v18 = (uint32_t)v13 - 1;
                    if ((int32_t)v12 >= v18) {
                        v13 = (uint32_t)v18;
                    } else {
                        v19 = (int32_t)v12;
                        v20 = ((char *)((void *)a1)) + 456 + v19 * 24;
                        do {
                            v19 = v19 + 1;
                            *(uint64_u *)(((char *)(v20)) - 8) = *(uint64_u *)(((char *)(v20)) + 16);
                            *(uint128_u *)(((char *)(v20)) - 24) = *(uint128_u *)v20;
                            v13 = (int64_t)(int32_t)a1->f0x240_32 - 1;
                            v20 = ((char *)(v20)) + 24;
                        } while (v19 < v13);
                    }
                    a1->f0x240_32 = v13;
                }
            } while (v12 < (uint32_t)v13);
        }
    }
    v21 = ((char *)((void *)a1)) + 432;
    *(uint64_u *)&local_bc[20] = 0;
    *(uint32_u *)&local_bc[12] = v4;
    *(uint32_u *)&local_bc[16] = (uint32_t)1 << ((uint8_t)v3 & 0x1f);
    *(ptr_u *)&local_a0[24] = ((char *)((void *)a1)) + 640;
    local_d8 = (uint64_t)v21;
    local_c8 = (uint64_t)a1 + 48;
    v2 = (uint64_t)a1 + 696;
    *(uint64_u *)&local_a0[32] = v2;
    v22 = v4;
    for (;;) {
        if (a1->f0x316_8 == 1 && a1->f0x315_8 == 1) {
            qsort(v21, (int64_t)(int32_t)a1->f0x240_32, 24, sub_1434119f0);
            v21 = (void *)local_d8;
            v2 = __clobbered_rax;
        }
        a1->f0x315_8 = 0;
        v23 = a1->f0x240_32;
        if (v23 != 0) {
            v24 = *(uint64_u *)&local_bc[20];
            v25 = local_c8;
            local_d0 = v23;
            *(uint64_u *)&local_bc[20] = v24 + 1;
            v26 = 0;
            v27 = -1000000.0f;
            v28 = v23;
            do {
                v29 = ((char *)(v21)) + v26 * 24;
                if (*(uint8_t *)(((char *)(v29)) + 16) != 1) goto continue_b40;
                v30 = *(uint64_u *)v29 - v25;
                v31 = (uint32_t)(v30 >> 6);
                v32 = (void *)(v25 + (v31 << 6));
                v33 = ((char *)(v32)) + 36;
                if (v27 > *(float_u *)v33) goto continue_b40;
                v34 = *(uint32_u *)(((char *)(v29)) + 12);
                v35 = *(ptr_u *)&local_a0[32];
                local_e0 = (uint64_t)v29;
                v36 = 0;
                v37 = *(uint64_u *)&local_bc[20];
                do {
                    if ((v34 >> ((uint32_t)v36 & 0x1f)) & 1) goto continue_b37;
                    v38 = ((char *)(v32)) + 40;
                    v39 = *(uint32_u *)v38;
                    if ((~v39 & *(uint32_u *)v35) != 0) goto continue_b37;
                    if (v37 <= 1) {
                        v40 = (uint32_t)1 << ((uint8_t)v36 & 0x1f);
                        if ((v39 & v40) != 0) {
                            v37 = 0;
                            goto continue_b37;
                        }
                        v41 = (struct s_143424280_33 *)(*(uint64_u *)&local_a0[24] + ((uint64_t)(uint32_t)v36 << 6));
                        v42 = (void *)v41->f0x28_64;
                        if (v42 == NULL) {
                            v43 = 0;
                            v44 = 0;
                        } else {
                            *(uint32_u *)local_a0 = (uint32_t)(v30 >> 6);
                            *(uint32_u *)&local_a0[4] = v36;
                            *(ptr_u *)&local_bc[4] = v41;
                            v44 = VCALL(v42, 1)(v42, local_a0, 0, v41);
                            v45 = v44 != 0;
                            v43 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)v45;
                            if (v45) {
                                v41 = ((struct s_143412710_33 *)(*(ptr_u *)&local_bc[4]));
                            } else {
                                v41 = ((struct s_143412710_33 *)(*(ptr_u *)&local_bc[4]));
                                if (v41->f0x28_64 != 0) {
                                    v21 = (void *)local_d8;
                                    v46 = local_e0 + 8;
                                    *(uint32_u *)v46 = *(uint32_u *)v46 & ~v40;
                                    v28 = local_d0;
                                    v25 = local_c8;
                                    goto continue_b40;
                                }
                            }
                        }
                        v47 = ((struct s_141444690_34 *)(*(ptr_u *)&local_a0[16]));
                        *(uint64_u *)&local_a0[8] = v43;
                        *(uint64_u *)&local_bc[4] = (uint64_t)1 << ((uint8_t)(v30 >> 6) & 0x3f);
                        v47->f0x120_64 = v44;
                        v47->f0x128_64 = (uint64_t)v32;
                        *(uint32_u *)local_bc = 0x3f800000;
                        v48 = (uint32_t)((fn_t)v41->f0x18_64)(v41, v47, local_bc);
                        if ((v48 & 0xfffffffe) == 2) {
                            v49 = v41->f0x20_f32;
                            v50 = *(uint64_u *)&local_bc[4];
                            v51 = v49 * *(float_u *)local_bc;
                            *(float_u *)local_bc = v51;
                            v52 = *(uint32_u *)v38 | v40;
                            *(uint32_u *)v38 = v52;
                            v41->f0x30_64 = v41->f0x30_64 | v50;
                            if (v49 != 0.0f) {
                                v53 = a1->f0x308_f32;
                                v21 = (void *)local_d8;
                                v28 = local_d0;
                                v54 = v53 * v51;
                                v55 = ((char *)(v32)) + 32;
                                *(float_u *)v55 = v54 + *(float_u *)v55;
                                v56 = *(float_u *)v33;
                                v57 = v56 + f32_fma(-v53, v49, v54);
                                *(float_u *)v33 = v57;
                                if (v48 != 3) {
                                    v58 = (struct s_143424280_37 *)local_e0;
                                } else {
                                    v58 = (struct s_143424280_37 *)local_e0;
                                    if (v57 > v27) {
                                        a1->f0x315_8 = 1;
                                        v27 = v57;
                                    }
                                }
                                if (v52 != *(uint32_u *)&local_bc[12]) {
                                    if (a1->f0x310_f32 > v57) {
                                        v59 = *(uint32_u *)&local_bc[16];
                                        goto L_b63;
                                    }
                                }
                                if (a1->f0x315_8 == 0) {
                                    v58 = (struct s_143424280_37 *)local_e0;
                                    a1->f0x315_8 = f32_lessgreater(v56, v57) | f32_unordered(v56, v57);
                                }
                            } else {
                                v28 = local_d0;
                                v21 = (void *)local_d8;
                                v58 = (struct s_143424280_37 *)local_e0;
                            }
                            if (v52 != *(uint32_u *)&local_bc[12]) {
                                v60 = (void *)v41->f0x28_64;
                                if (v60 == NULL) {
                                    v58->f0x8_32 = v58->f0x8_32 & ~v40;
                                    v25 = local_c8;
                                    goto continue_b40;
                                }
                                VCALL(v60, 2)(v60, v31, v28);
                                v61 = (struct s_143424280_37 *)local_e0;
                                v28 = local_d0;
                                v21 = (void *)local_d8;
                                v61->f0x8_32 = v61->f0x8_32 & ~v40;
                                v25 = local_c8;
                                goto continue_b40;
                            }
                            v62 = a1->f0x300_32;
                            if (v62 != 0) {
                                v63 = 0;
                                do {
                                    v64 = *(ptr_u *)(((char *)((void *)a1)) + v63 + 680);
                                    if (v64 != NULL) {
                                        VCALL(v64, 2)(v64, v31, v28);
                                        v28 = local_d0;
                                        v21 = (void *)local_d8;
                                    }
                                    v63 = v63 + 64;
                                } while ((uint64_t)v62 << 6 != v63);
                            }
                            v65 = a1->f0x278_32;
                            a1->f0x278_32 = v65 + 1;
                            v66 = *(float_u *)(((char *)(v32)) + 32);
                            if (!(v66 > a1->f0x310_f32)) {
                                *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v65 << 3) + 584) = v32;
                            } else {
                                *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v65 << 3) + 584) = a1->f0x248_64;
                                a1->f0x248_64 = (uint64_t)v32;
                                a1->f0x310_f32 = v66;
                                v67 = 0;
                                do {
                                    if (v67 == v26) goto continue_b88;
                                    v68 = ((char *)(v21)) + v67 * 24;
                                    if (*(uint8_t *)(((char *)(v68)) + 17) != 0) goto continue_b88;
                                    v69 = ((struct s_1405d1f50_32 *)(*(ptr_u *)v68));
                                    if (!(a1->f0x310_f32 > v69->f0x24_f32)) goto continue_b88;
                                    v70 = *(uint32_u *)&local_bc[16];
                                    *(ptr_u *)&local_bc[4] = v68;
                                    v69->f0x2c_32 = v69->f0x2c_32 | v70;
                                    v71 = a1->f0x300_32;
                                    if (v71 != 0) {
                                        v72 = ((char *)((void *)v69)) - local_c8;
                                        v73 = 0;
                                        do {
                                            v74 = *(ptr_u *)(((char *)((void *)a1)) + v73 + 680);
                                            if (v74 != NULL) {
                                                VCALL(v74, 2)(v74, (uint32_t)((uint64_t)v72 >> 6), v28);
                                                v28 = local_d0;
                                                v21 = (void *)local_d8;
                                            }
                                            v73 = v73 + 64;
                                        } while ((uint64_t)v71 << 6 != v73);
                                    }
                                    v75 = ((struct s_140ac4660_32 *)(*(ptr_u *)&local_bc[4]));
                                    v75->f0x10_16 = 256;
                                    v75->f0x8_32 = 0;
                                continue_b88:
                                    v67 = v67 + 1;
                                } while (v67 != v28);
                            }
                            v58 = (struct s_143424280_37 *)local_e0;
                            goto L_b95;
                        }
                        v76 = *(uint64_u *)&local_bc[4];
                        if (v48 != 1) {
                            v21 = (void *)local_d8;
                            v28 = local_d0;
                            if (*(uint8_t *)&local_a0[8] != 0) {
                                v25 = local_c8;
                                v77 = local_e0 + 8;
                                *(uint32_u *)v77 = *(uint32_u *)v77 | v40;
                                goto continue_b40;
                            }
                            v78 = (struct s_143424280_37 *)local_e0;
                            v78->f0x8_32 = v78->f0x8_32 & ~v40;
                            v25 = local_c8;
                            goto continue_b40;
                        }
                        v58 = (struct s_143424280_37 *)local_e0;
                        *(uint32_u *)local_bc = 0;
                        *(uint32_u *)v38 = *(uint32_u *)v38 | v40;
                        v41->f0x30_64 = v41->f0x30_64 | v76;
                        v21 = (void *)local_d8;
                        v28 = local_d0;
                        v58->f0x8_32 = v58->f0x8_32 & ~v40;
                        v59 = v40;
                    L_b63:
                        v79 = ((char *)(v32)) + 44;
                        *(uint32_u *)v79 = *(uint32_u *)v79 | v59;
                        v80 = a1->f0x300_32;
                        if (v80 != 0) {
                            v81 = 0;
                            do {
                                v82 = *(ptr_u *)(((char *)((void *)a1)) + v81 + 680);
                                if (v82 != NULL) {
                                    VCALL(v82, 2)(v82, v31, v28);
                                    v28 = local_d0;
                                    v58 = (struct s_143424280_37 *)local_e0;
                                    v21 = (void *)local_d8;
                                }
                                v81 = v81 + 64;
                            } while ((uint64_t)v80 << 6 != v81);
                        }
                    L_b95:
                        v25 = local_c8;
                        v58->f0x10_16 = 256;
                        v58->f0x8_32 = 0;
                        goto continue_b40;
                    }
                    v37 = v37 - 1;
                continue_b37:
                    v36 = v36 + 1;
                    v35 = ((char *)(v35)) + 64;
                } while (v3 != v36);
                *(uint8_t *)(local_e0 + 16) = 0;
                v28 = local_d0;
                v25 = local_c8;
            continue_b40:
                v26 = v26 + 1;
            } while (v26 != v28);
            v83 = a1->f0x240_32;
            v22 = *(uint32_u *)&local_bc[12];
            if (v83 == 0) {
                v2 = v83;
            } else {
                v2 = ((uint64_t)v83 << 3) + ((uint64_t)v83 << 4);
                v84 = NULL;
                for (;;) {
                    if (*(uint8_t *)(((char *)((void *)a1)) + (uint64_t)v84 + 448) == 1) goto continue_143424972;
                    v84 = ((char *)(v84)) + 24;
                    if (v2 == (uint64_t)v84) break;
                }
            }
        }
    L_b101:
        v85 = ((char *)((void *)a1)) + 92;
        v86 = (uint64_t)v1 - 1;
        for (;;) {
            v87 = (*(uint32_u *)(((char *)(v85)) - 4) == v22) | (*(uint32_u *)v85 != 0);
            v2 = (v2 & 0xffffffffffffff00) | v87;
            if (v87 != 1) {
                return v2;
            }
            if (v86 == 0) {
                return v2;
            }
            v85 = ((char *)(v85)) + 64;
            v86 = v86 - 1;
        }
    continue_143424972:
        if (*(uint32_u *)&local_bc[20] == 6) goto L_b101;
    }
}

int32_t sub_1434249e0(uint64_t a1, struct s_1434249e0_1 *a2)
{
    struct s_1434249e0_32 *v1;

    v1 = (struct s_1434249e0_32 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 138);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1402f4220(v1->f0xc_32, ((void *)(v1->f0x10_64)), 0x46c9b143);
}

void class_14640ad80::vf5(uint64_t a2)
{
    if ((uint8_t)sub_143424280(((struct class_146402600 *)(this)), ((void *)(a2))) == 0) {
        return;
    }
    if (this->f0x278_32 == 0) {
        sub_1403fcd10(((struct class_146402540 *)(this))); return;
    }
    sub_1403fa5c0(((struct class_146402540 *)(this)), this->f0x310_32); return;
}

struct class_146402660 *class_146402660::ctor()
{
    struct class_146402660 *self = this;
    int32_t v1, v7, v13;
    uint32_t v2, v4, v8, v10, v15;
    uint64_t v3, v6, v9, v12, v14, v17;
    uint128_t v5, v11, v16;
    uint64_t local_70;
    uint8_t local_68[32];

    self->f0xd_64 = 0;
    self->f0x8_64 = 0;
    self->f0x20_64 = 6;
    self->f0x240_32 = 0;
    self->f0x278_32 = 0;
    self->f0x280_64 = 0;
    self->f0x290_64 = 0;
    self->f0x2a0_32 = 0x3f800000;
    self->f0x2c0_64 = 0;
    self->f0x2d0_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 680) = 0;
    self->f0x2b5_64 = 0;
    self->f0x2e0_32 = 0x3f800000;
    self->f0x300_64 = 0;
    self->f0x310_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 744) = 0;
    self->f0x2f5_64 = 0;
    self->f0x320_32 = 0x3f800000;
    self->f0x340_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 808) = 0;
    self->f0x335_64 = 0;
    self->f0x348_64 = 0x3f800000;
    self->f0x350_32 = 0xff7fffff;
    self->f0x354_16 = 0;
    self->f0x356_8 = 0;
    self->vt = ((struct class_146402660_vtbl *)((void *)&g_146402660));
    self->f0x360_64 = (uint64_t)&g_14640abf0;
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)self)) + 872)));
    *(uint64_u *)(((char *)((void *)self)) + 908) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 916) = 0x100000000;
    self->f0x3a0_32 = 0;
    self->f0x356_8 = 1;
    local_70 = (uint64_t)sub_143424e40;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), self, 0, &local_70, 8);
    *(ptr_u *)&local_68[24] = (void *)sub_1403b4dc0;
    v1 = self->f0x340_32;
    if (v1 == 3) {
        v2 = 0;
    } else {
        self->f0x340_32 = v1 + 1;
        v3 = (uint64_t)&self->f0x280_64 + ((int64_t)v1 << 6);
        *(v256_u *)v3 = *(v256_u *)local_68;
        *(uint32_u *)(v3 + 32) = 0x40a00000;
        *(uint128_u *)(v3 + 40) = 0;
        *(uint64_u *)(v3 + 53) = 0;
        v4 = self->f0x340_32;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v5 = 0;
            v6 = 0;
            do {
                v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) + *(float_u *)(((char *)((void *)self)) + v6 + 672)), 0, 32);
                v6 = v6 + 64;
            } while ((uint64_t)v4 << 6 != v6);
        }
        self->f0x348_32 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v5)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v2 = (uint32_t)1 << ((uint8_t)v1 & 0x1f);
    }
    local_70 = (uint64_t)sub_143425030;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), self, 0, &local_70, 8);
    *(ptr_u *)&local_68[24] = (void *)sub_1403b4dc0;
    v7 = self->f0x340_32;
    if (v7 == 3) {
        v8 = 0;
    } else {
        self->f0x340_32 = v7 + 1;
        v9 = (uint64_t)&self->f0x280_64 + ((int64_t)v7 << 6);
        *(v256_u *)v9 = *(v256_u *)local_68;
        *(uint32_u *)(v9 + 32) = 0;
        *(ptr_u *)(v9 + 40) = ((char *)((void *)self)) + 864;
        *(uint64_u *)(v9 + 48) = 0;
        *(uint32_u *)(v9 + 56) = 0;
        *(uint8_t *)(v9 + 60) = 0;
        v10 = self->f0x340_32;
        if (v10 == 0) {
            v11 = 0;
        } else {
            v11 = 0;
            v12 = 0;
            do {
                v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) + *(float_u *)(((char *)((void *)self)) + v12 + 672)), 0, 32);
                v12 = v12 + 64;
            } while ((uint64_t)v10 << 6 != v12);
        }
        self->f0x348_32 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v11)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v8 = (uint32_t)1 << ((uint8_t)v7 & 0x1f);
    }
    local_70 = (uint64_t)sub_1434250f0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), self, 0, &local_70, 8);
    *(ptr_u *)&local_68[24] = (void *)sub_1403b4dc0;
    v13 = self->f0x340_32;
    if (v13 == 3) {
        return self;
    }
    self->f0x340_32 = v13 + 1;
    v14 = (uint64_t)&self->f0x280_64 + ((int64_t)v13 << 6);
    *(v256_u *)v14 = *(v256_u *)local_68;
    *(uint32_u *)(v14 + 32) = 0;
    *(uint128_u *)(v14 + 40) = 0;
    *(uint32_u *)(v14 + 56) = v8 | v2;
    *(uint8_t *)(v14 + 60) = 0;
    v15 = self->f0x340_32;
    if (v15 == 0) {
        v16 = 0;
    } else {
        v16 = 0;
        v17 = 0;
        do {
            v16 = insert128(v16, as_u32(as_f32((uint32_t)v16) + *(float_u *)(((char *)((void *)self)) + v17 + 672)), 0, 32);
            v17 = v17 + 64;
        } while ((uint64_t)v15 << 6 != v17);
    }
    self->f0x348_32 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v16)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    return self;
}

int32_t sub_143424e40(uint64_t a1, struct s_143424e40_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v5, v8;
    float v4, v9, v10;
    uint64_t v6, v7;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = v_fsub32x4(*(uint128_t *)(a2->f0x128_64 + 16), *(uint128_u *)(((char *)((void *)a2)) + 80));
    if ((a2->f0x394_8 & 0x40) != 0) {
        local_38 = a2->f0xb0_64;
        local_28 = v1;
        v2 = sub_143425130(&local_28, &local_38);
    } else {
        v3 = v_shuffle64x2(v1, v1, 1, 2);
        v4 = a2->f0x88_f32 - a2->f0x58_f32;
        if (!(-1.8f > v4)) {
            if (!(v4 > 1.8f)) {
                v5 = a2->f0xb0_64;
                if (-1.8f > as_f32((uint32_t)v3) || as_f32((uint32_t)v3) > 1.8f) {
                    local_78 = v5;
                    v6 = (uint64_t)local_68;
                    v7 = (uint64_t)&local_78;
                    goto L_b14;
                }
                local_58 = v5;
                local_48 = v1;
                v2 = sub_143425210(&local_48, &local_58);
                *(uint32_u *)a3 = v2;
                return (int32_t)-(int32_t)(as_f32((uint32_t)v2) == 0.0f) + 2;
            }
        }
        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v3, 0xbfe66666) & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v4), 0xbfe66666)) & 1) != 0 || ((uint8_t)((uint32_t)v_fcmp_olt32x4(0x3fe66666, (uint128_t)as_u32(v4)) & (uint32_t)v_fcmp_olt32x4(0x3fe66666, v3)) & 1) != 0) {
            v2 = 0x3e4ccccd;
            *(uint32_u *)a3 = v2;
            return (int32_t)-(int32_t)(as_f32((uint32_t)v2) == 0.0f) + 2;
        }
        if (!(-1.8f > as_f32((uint32_t)v3)) && !(as_f32((uint32_t)v3) > 1.8f)) {
            v8 = v_fmul32x4(v1, v1);
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v10 = as_f32(rsqrtss(as_u32(v9)));
            v2 = insert128(0x3efae148, as_u32(f32_fma(f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9)), -0.040650405f, 1.0162601f), 0.0f), 1.0f), 0.49f, 0.51f)), 0, 32);
            *(uint32_u *)a3 = v2;
            return (int32_t)-(int32_t)(as_f32((uint32_t)v2) == 0.0f) + 2;
        }
        local_98 = a2->f0xb0_64;
        v6 = (uint64_t)local_88;
        v7 = (uint64_t)&local_98;
    L_b14:
        *(uint128_t *)v6 = v1;
        v2 = sub_1434252f0(((void *)(v6)), ((void *)(v7)));
    }
    *(uint32_u *)a3 = v2;
    return (int32_t)-(int32_t)(as_f32((uint32_t)v2) == 0.0f) + 2;
}

void sub_143425030(uint64_t a1, struct s_143425030_1 *a2, void *a3)
{
    uint8_t local_98[36];
    uint8_t local_68[92];

    *(uint64_u *)local_68 = 0;
    *(uint8_t *)&local_68[61] = 1;
    *(uint64_u *)&local_68[62] = 0x10100010001;
    *(uint8_t *)&local_68[85] = 0;
    *(uint32_u *)&local_68[88] = 8;
    *(uint128_t *)&local_68[16] = *(uint128_t *)(a2->f0x128_64 + 16);
    *(uint64_u *)&local_68[48] = 0;
    *(uint128_t *)&local_68[32] = *(uint128_t *)(((char *)((void *)a2)) + 128);
    *(uint8_t *)&local_68[60] = 0;
    *(uint8_t *)&local_68[84] = 0;
    *(uint32_u *)&local_68[80] = 0x3fc00000;
    *(uint32_u *)&local_68[56] = 0x41700000;
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_98[32] = 0;
    if ((uint32_t)sub_1411dd210(((struct s_1403fb050_0 *)(a2->f0x120_64)), ((struct s_1411dd210_1 *)(a2)), a3, ((struct s_1411dd210_3 *)(local_68)), ((uint64_t)(local_98))) == 2) {
        *(uint128_t *)(a2->f0x128_64 + 48) = *(uint128_t *)local_98;
    }
    return;
}

int32_t sub_1434250f0(uint64_t a1, struct s_1434250f0_1 *a2)
{
    uint32_t v1;

    if ((a2->f0x114_32 & 0x1400) != 4096) {
        v1 = 2;
    } else {
        v1 = 2 - (uint32_t)!(*(float_u *)(a2->f0x128_64 + 32) >= 0.0f);
    }
    return v1;
}

uint128_t sub_143425130(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v1, 0, 0, 1, 6, 3);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmul32x4(v1, v1);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fmul32x4(v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1), *(uint128_u *)a2);
    v10 = (uint32_t)v8;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), 0, 4, -1, -1), 0xbf2aaaabbd0a60dd, 0x3f2aaaab3f81bacf), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0x3ecccccd3e4ccccd);
    return v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
}

float sub_143425210(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v1, 0, 0, 1, 6, 3);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmul32x4(v1, v1);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fmul32x4(v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1), *(uint128_u *)a2);
    v10 = (uint32_t)v8;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), 0, 4, 2, 3), 0xbd0a60ddbf2aaaab, 0x3f81bacf3f2aaaab), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0x3e99999a3f000000);
    return as_f32((uint32_t)v13) + 0.2f + as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3));
}

float sub_1434252f0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v1, 0, 0, 1, 6, 3);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmul32x4(v1, v1);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fmul32x4(v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1), *(uint128_u *)a2);
    v10 = (uint32_t)v8;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), 0, 4, 2, 3), 0xbd23d70abf68ba2e, 0x3f9999993f68ba2e), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0x3e4cccce3dcccccd);
    return as_f32((uint32_t)v13) + 0.2f + as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3));
}

struct class_146402660 *class_146402660::vf0(uint32_t a2)
{
    uint32_t v1, v5, v7, v8;
    void *v2;
    uint64_t v3, v6, v9, v10;
    struct s_1434253d0_32 *v4;
    bool v11;

    this->vt = ((struct class_146402660_vtbl *)((void *)&g_146402660));
    this->f0x360_64 = (uint64_t)&g_14640abf0;
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 872)));
    this->vt = ((struct class_146402660_vtbl *)((void *)&g_14640ade0));
    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 48;
        v3 = (uint64_t)v1 << 6;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 64;
            v3 = v3 - 64;
        } while (v3 != 0);
    }
    this->f0x20_64 = 6;
    if (a2 == 0) {
        return this;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875f9e0));
    v5 = ((uint64_t)this - v4->f0x0_64) / v4->f0x8_32;
    v6 = v4->f0x20_64;
    v7 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0x7f000000) | v5) + 0x1000000;
    v8 = (v7 & 0x7f000000) != 0 ? v7 : (v5 & 0xffffff) | 0x1000000;
    v4->f0x10_32 = v4->f0x10_32 - 1;
    v9 = v8 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v9 << 2)) = ((uint32_t)v6 & 0xffffff) | (v8 & 0x7f000000);
        v10 = v4->f0x20_64;
        v11 = v6 == v10;
        v4->f0x20_64 = v11 ? ((v6 & 0xffffffff00000000) | v9) + 0x100000000 : v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v4->f0x18_64 != 0) {
        sub_140189080(v4, this);
    }
    return this;
}

int32_t sub_143425500(void)
{
    return 1024;
}

void class_146402660__vf2(uint64_t a1, struct s_1403fb000_0 *a2)
{
    sub_1403fb000(a2); return;
}

uint64_t class_146402660__vf3(void)
{
    return (uint64_t)&g_14875fd48;
}

void class_146402660::vf4(struct s_143425530_1 *a2)
{
    uint128_t v1;
    uint8_t local_88[93];
    uint128_t local_28;

    *(uint64_u *)local_88 = 0;
    *(uint128_t *)&local_88[16] = *(uint128_t *)(((char *)((void *)a2)) + 80);
    *(uint64_u *)&local_88[32] = 0x42c80000;
    *(uint32_u *)&local_88[52] = 0xffffffff;
    *(uint64_u *)&local_88[80] = 0;
    *(uint128_t *)&local_88[64] = 0;
    *(uint8_t *)&local_88[92] = 2;
    *(uint32_u *)&local_88[88] = 0x40000000;
    *(uint8_t *)&local_88[57] = 255;
    *(uint32_u *)&local_88[40] = a2->f0x388_32;
    *(uint8_t *)&local_88[56] = 229;
    if (a2->f0x10c_32 == 0) {
        v1 = u128(0x3fb333333fb33333, 0x3fb333333fb33333);
    } else {
        v1 = *(uint64_u *)(((char *)(sub_1403f9480(((char *)((void *)a2)) + 268))) + 480);
    }
    *(uint64_u *)&local_88[44] = v_shuffle32x4(v1, v1, 1, 0, 6, 7);
    if ((a2->f0x114_32 & 0x1400) == 4096) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 128))) & 7) != 0) {
            sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a2)) + 16)), &local_28);
            *(uint128_t *)&local_88[64] = v_fadd32x4(local_28, u128(0x80000000bf800000, 0x8000000080000000));
            *(uint64_u *)&local_88[80] = 0x3f80000041200000;
            *(uint8_t *)&local_88[92] = 0;
        }
    }
    this->f0x3a0_32 = (uint32_t)sub_143a8edd0(((struct s_143a8ede0_0 *)(local_88)));
    return;
}

void class_146402660::vf5(uint64_t a2)
{
    uint32_t v1, v2, v7, v8, v11, v12;
    v256_t v3, v4, v5;
    uint64_t v6, v9, v10, v13;
    uint8_t local_3c8[32];
    uint8_t local_3a8[901];

    v1 = this->f0x3a0_32;
    if (v1 != 0) {
        v2 = (uint32_t)sub_140b8fe70(v1, 3);
        if (v2 == 1) {
            v3 = *(v256_t *)&g_14615d2c0;
            v4 = *(v256_t *)&g_14615d2a0;
            v5 = *(v256_t *)&g_14615d280;
            *(v256_u *)&local_3a8[512] = v3;
            *(v256_u *)&local_3a8[544] = v4;
            *(v256_u *)&local_3a8[576] = v5;
            *(v256_u *)&local_3a8[608] = v3;
            *(v256_u *)&local_3a8[640] = v4;
            *(v256_u *)&local_3a8[672] = v5;
            *(v256_u *)&local_3a8[704] = v3;
            *(v256_u *)&local_3a8[736] = v4;
            *(v256_u *)&local_3a8[768] = v5;
            *(v256_u *)&local_3a8[800] = v3;
            *(v256_u *)&local_3a8[832] = v4;
            *(uint128_t *)&local_3a8[864] = trunc128_256(v5);
            *(uint64_u *)&local_3a8[880] = 0xffffffff00000000;
            *(uint32_u *)&local_3a8[888] = 0xffff;
            *(uint64_u *)&local_3a8[892] = 0;
            *(uint8_t *)&local_3a8[900] = 0;
            *(uint32_u *)&local_3a8[896] = 6;
            v6 = sub_143a8f310(this->f0x3a0_32, ((struct s_140126950_2 *)(local_3a8)));
            this->f0x3a0_32 = 0;
            if ((uint32_t)v6 != 0) {
                sub_1403fcd10(((struct class_146402540 *)(this)));
                return;
            }
            v7 = *(uint32_u *)&local_3a8[896];
            if (v7 != 0) {
                v8 = this->f0x20_32;
                v9 = this->f0x24_32;
                v10 = 0;
                do {
                    if ((uint32_t)v9 == v8) {
                        v11 = v8;
                    } else {
                        v12 = v9 + 1;
                        this->f0x24_32 = v12;
                        v13 = (uint64_t)this + 48 + ((uint64_t)(uint32_t)v9 << 6);
                        *(uint64_u *)(v13 + 40) = 0;
                        *(ptr_u *)v13 = (void *)&g_14640a7a8;
                        *(uint64_u *)(v13 + 32) = 0x3f80000000000000;
                        *(uint128_t *)(v13 + 16) = *(uint128_t *)(local_3c8 + v10 + 32);
                        *(uint128_t *)(v13 + 48) = 0;
                        v11 = v12;
                    }
                    v10 = v10 + 16;
                    v9 = v11;
                } while ((uint64_t)v7 << 4 != v10);
                if (this->f0x3a0_32 != 0) {
                    return;
                }
            }
        } else {
            if (v2 == 2) {
                sub_1403fcd10(((struct class_146402540 *)(this))); return;
            }
            if (this->f0x3a0_32 != 0) {
                return;
            }
        }
    }
    if ((uint8_t)((struct class_14640ade0 *)(this))->sub_143425960(a2) == 0) {
        return;
    }
    if (this->f0x278_32 == 0) {
        sub_1403fcd10(((struct class_146402540 *)(this))); return;
    }
    sub_1403fa5c0(((struct class_146402540 *)(this)), this->f0x350_32); return;
}

int32_t class_146402660::vf8(uint64_t a2, void *a3)
{
    uint64_t rbx;
    uint64_t rax;
    void *v1;
    uint8_t v2, v3;
    uint64_t v4;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)this->f0x248_64;
    v2 = this->f0x278_32 != 0;
    v3 = (v1 != NULL) & v2;
    if (v3 != 1) {
        v4 = (rax & 0xffffffffffffff00) | v2;
    } else {
        local_18 = *(uint128_t *)(((char *)(v1)) + 48);
        local_28 = *(uint128_t *)(((char *)(v1)) + 16);
        v4 = VCALL(a3, 12)(a3, &local_28, &local_18);
    }
    return (rbx & 0xffffffffffffff00) | (v3 & (uint8_t)v4);
}

void class_14640ade0::vf9()
{
    uint32_t v1, v4, v7;
    void *v2, *v5, *v8;
    uint64_t v3, v6;

    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 48;
        v3 = (uint64_t)v1 << 6;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 64;
            v3 = v3 - 64;
        } while (v3 != 0);
    }
    this->f0x24_32 = 0;
    this->f0x278_32 = 0;
    v4 = this->f0x340_32;
    if (v4 != 0) {
        v5 = ((char *)((void *)this)) + 688;
        v6 = 0;
        v7 = v4;
        do {
            *(uint64_u *)v5 = 0;
            v8 = *(ptr_u *)(((char *)(v5)) - 8);
            if (v8 != NULL) {
                VCALL(v8, 3)(v8);
                v7 = this->f0x340_32;
            }
            v6 = v6 + 1;
            v5 = ((char *)(v5)) + 64;
        } while (v6 < v7);
    }
    this->f0x34c_64 = 0xff7fffff00000000;
    this->f0x354_16 = 0;
    return;
}

uint64_t class_146402660__vf10(void)
{
    return (uint64_t)"InteriorEscape";
}

int8_t class_14640ade0::sub_143425960(uint64_t a2)
{
    uint64_t rax;
    uint32_t v1, v3, v4, v8, v10, v12, v22, v23, v24, v34, v37, v39, v40, v48, v52, v59, v62, v70, v71,
        v80, v83;
    uint64_t v2, v7, v9, v25, v26, v28, v30, v31, v36, v43, v44, v46, v50, v63, v67, v73, v76, v77, v81,
        v86;
    void *v5, *v11, *v14, *v16, *v17, *v20, *v21, *v29, *v32, *v33, *v35, *v38, *v42, *v55, *v60, *v64,
        *v68, *v72, *v74, *v79, *v82, *v84, *v85;
    int32_t v6, v15, v18, v65;
    int64_t v13, v19;
    float v27, v49, v51, v53, v54, v56, v57, v66;
    struct s_143425960_33 *v41;
    bool v45;
    struct s_143425960_36 *v47;
    struct s_143425960_37 *v58, *v61, *v78;
    struct s_143425960_39 *v69;
    struct s_143425960_40 *v75;
    uint8_t v87;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_bc[28];
    uint8_t local_a0[40];

    v1 = this->f0x24_32;
    v2 = (rax & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = this->f0x340_32;
    if (v3 == 0) {
        return v2;
    }
    *(uint64_u *)&local_a0[16] = a2;
    v4 = (uint8_t)v3 > 31 ? 0xffffffff : shl32(1, (uint8_t)v3) - 1;
    if (this->f0x354_8 != 1) {
        this->f0x354_8 = 1;
        this->f0x240_32 = 0;
        v5 = ((char *)((void *)this)) + 48;
        v6 = 0;
        v7 = v1;
        do {
            if (*(uint32_u *)(((char *)(v5)) + 44) == 0 && *(uint32_u *)(((char *)(v5)) + 40) != v4) {
                v8 = v6 + 1;
                this->f0x240_32 = v8;
                v9 = (uint64_t)this + 432 + (int64_t)v6 * 24;
                *(ptr_u *)v9 = v5;
                *(uint64_u *)(v9 + 8) = 0;
                *(uint16_u *)(v9 + 16) = 1;
                v6 = v8;
            }
            v5 = ((char *)(v5)) + 64;
            v7 = v7 - 1;
        } while (v7 != 0);
        this->f0x355_8 = 1;
    } else {
        v10 = this->f0x240_32;
        if (v10 != 0) {
            v11 = ((char *)((void *)this)) + 432;
            v12 = 0;
            v13 = v10;
            do {
                v14 = ((char *)(v11)) + (uint64_t)v12 * 24;
                if (*(uint8_t *)(((char *)(v14)) + 17) != 1) {
                    *(uint8_t *)(((char *)(v14)) + 16) = 1;
                    *(uint32_u *)(((char *)(v14)) + 12) = *(uint32_u *)(*(uint64_u *)v14 + 40);
                    v12 = v12 + 1;
                } else if (this->f0x356_8 != 1 || this->f0x355_8 != 0) {
                    v15 = (uint32_t)v13 - 1;
                    this->f0x240_32 = v15;
                    v16 = ((char *)(v11)) + (int64_t)v15 * 24;
                    v17 = ((char *)(v11)) + (int64_t)(int32_t)v12 * 24;
                    *(uint64_u *)(((char *)(v17)) + 16) = *(uint64_u *)(((char *)(v16)) + 16);
                    *(uint128_u *)v17 = *(uint128_u *)v16;
                    v13 = this->f0x240_32;
                } else {
                    v18 = (uint32_t)v13 - 1;
                    if ((int32_t)v12 >= v18) {
                        v13 = (uint32_t)v18;
                    } else {
                        v19 = (int32_t)v12;
                        v20 = ((char *)((void *)this)) + 456 + v19 * 24;
                        do {
                            v19 = v19 + 1;
                            *(uint64_u *)(((char *)(v20)) - 8) = *(uint64_u *)(((char *)(v20)) + 16);
                            *(uint128_u *)(((char *)(v20)) - 24) = *(uint128_u *)v20;
                            v13 = (int64_t)(int32_t)this->f0x240_32 - 1;
                            v20 = ((char *)(v20)) + 24;
                        } while (v19 < v13);
                    }
                    this->f0x240_32 = v13;
                }
            } while (v12 < (uint32_t)v13);
        }
    }
    v21 = ((char *)((void *)this)) + 432;
    *(uint64_u *)&local_bc[20] = 0;
    *(uint32_u *)&local_bc[12] = v4;
    *(uint32_u *)&local_bc[16] = (uint32_t)1 << ((uint8_t)v3 & 0x1f);
    *(ptr_u *)&local_a0[24] = ((char *)((void *)this)) + 640;
    local_d8 = (uint64_t)v21;
    local_c8 = (uint64_t)this + 48;
    v2 = (uint64_t)this + 696;
    *(uint64_u *)&local_a0[32] = v2;
    v22 = v4;
    for (;;) {
        if (this->f0x356_8 == 1 && this->f0x355_8 == 1) {
            qsort(v21, (int64_t)(int32_t)this->f0x240_32, 24, sub_1434119f0);
            v21 = (void *)local_d8;
            v2 = __clobbered_rax;
        }
        this->f0x355_8 = 0;
        v23 = this->f0x240_32;
        if (v23 != 0) {
            v24 = *(uint64_u *)&local_bc[20];
            v25 = local_c8;
            local_d0 = v23;
            *(uint64_u *)&local_bc[20] = v24 + 1;
            v26 = 0;
            v27 = -1000000.0f;
            v28 = v23;
            do {
                v29 = ((char *)(v21)) + v26 * 24;
                if (*(uint8_t *)(((char *)(v29)) + 16) != 1) goto continue_b40;
                v30 = *(uint64_u *)v29 - v25;
                v31 = (uint32_t)(v30 >> 6);
                v32 = (void *)(v25 + (v31 << 6));
                v33 = ((char *)(v32)) + 36;
                if (v27 > *(float_u *)v33) goto continue_b40;
                v34 = *(uint32_u *)(((char *)(v29)) + 12);
                v35 = *(ptr_u *)&local_a0[32];
                local_e0 = (uint64_t)v29;
                v36 = 0;
                v37 = *(uint64_u *)&local_bc[20];
                do {
                    if ((v34 >> ((uint32_t)v36 & 0x1f)) & 1) goto continue_b37;
                    v38 = ((char *)(v32)) + 40;
                    v39 = *(uint32_u *)v38;
                    if ((~v39 & *(uint32_u *)v35) != 0) goto continue_b37;
                    if (v37 <= 1) {
                        v40 = (uint32_t)1 << ((uint8_t)v36 & 0x1f);
                        if ((v39 & v40) != 0) {
                            v37 = 0;
                            goto continue_b37;
                        }
                        v41 = (struct s_143425960_33 *)(*(uint64_u *)&local_a0[24] + ((uint64_t)(uint32_t)v36 << 6));
                        v42 = (void *)v41->f0x28_64;
                        if (v42 == NULL) {
                            v43 = 0;
                            v44 = 0;
                        } else {
                            *(uint32_u *)local_a0 = (uint32_t)(v30 >> 6);
                            *(uint32_u *)&local_a0[4] = v36;
                            *(ptr_u *)&local_bc[4] = v41;
                            v44 = VCALL(v42, 1)(v42, local_a0, 0, v41);
                            v45 = v44 != 0;
                            v43 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)v45;
                            if (v45) {
                                v41 = ((struct s_143412710_33 *)(*(ptr_u *)&local_bc[4]));
                            } else {
                                v41 = ((struct s_143412710_33 *)(*(ptr_u *)&local_bc[4]));
                                if (v41->f0x28_64 != 0) {
                                    v21 = (void *)local_d8;
                                    v46 = local_e0 + 8;
                                    *(uint32_u *)v46 = *(uint32_u *)v46 & ~v40;
                                    v28 = local_d0;
                                    v25 = local_c8;
                                    goto continue_b40;
                                }
                            }
                        }
                        v47 = ((struct s_141444690_34 *)(*(ptr_u *)&local_a0[16]));
                        *(uint64_u *)&local_a0[8] = v43;
                        *(uint64_u *)&local_bc[4] = (uint64_t)1 << ((uint8_t)(v30 >> 6) & 0x3f);
                        v47->f0x120_64 = v44;
                        v47->f0x128_64 = (uint64_t)v32;
                        *(uint32_u *)local_bc = 0x3f800000;
                        v48 = (uint32_t)((fn_t)v41->f0x18_64)(v41, v47, local_bc);
                        if ((v48 & 0xfffffffe) == 2) {
                            v49 = v41->f0x20_f32;
                            v50 = *(uint64_u *)&local_bc[4];
                            v51 = v49 * *(float_u *)local_bc;
                            *(float_u *)local_bc = v51;
                            v52 = *(uint32_u *)v38 | v40;
                            *(uint32_u *)v38 = v52;
                            v41->f0x30_64 = v41->f0x30_64 | v50;
                            if (v49 != 0.0f) {
                                v53 = this->f0x348_f32;
                                v21 = (void *)local_d8;
                                v28 = local_d0;
                                v54 = v53 * v51;
                                v55 = ((char *)(v32)) + 32;
                                *(float_u *)v55 = v54 + *(float_u *)v55;
                                v56 = *(float_u *)v33;
                                v57 = v56 + f32_fma(-v53, v49, v54);
                                *(float_u *)v33 = v57;
                                if (v48 != 3) {
                                    v58 = (struct s_143425960_37 *)local_e0;
                                } else {
                                    v58 = (struct s_143425960_37 *)local_e0;
                                    if (v57 > v27) {
                                        this->f0x355_8 = 1;
                                        v27 = v57;
                                    }
                                }
                                if (v52 != *(uint32_u *)&local_bc[12]) {
                                    if (this->f0x350_f32 > v57) {
                                        v59 = *(uint32_u *)&local_bc[16];
                                        goto L_b63;
                                    }
                                }
                                if (this->f0x355_8 == 0) {
                                    v58 = (struct s_143425960_37 *)local_e0;
                                    this->f0x355_8 = f32_lessgreater(v56, v57) | f32_unordered(v56, v57);
                                }
                            } else {
                                v28 = local_d0;
                                v21 = (void *)local_d8;
                                v58 = (struct s_143425960_37 *)local_e0;
                            }
                            if (v52 != *(uint32_u *)&local_bc[12]) {
                                v60 = (void *)v41->f0x28_64;
                                if (v60 == NULL) {
                                    v58->f0x8_32 = v58->f0x8_32 & ~v40;
                                    v25 = local_c8;
                                    goto continue_b40;
                                }
                                VCALL(v60, 2)(v60, v31, v28);
                                v61 = (struct s_143425960_37 *)local_e0;
                                v28 = local_d0;
                                v21 = (void *)local_d8;
                                v61->f0x8_32 = v61->f0x8_32 & ~v40;
                                v25 = local_c8;
                                goto continue_b40;
                            }
                            v62 = this->f0x340_32;
                            if (v62 != 0) {
                                v63 = 0;
                                do {
                                    v64 = *(ptr_u *)(((char *)((void *)this)) + v63 + 680);
                                    if (v64 != NULL) {
                                        VCALL(v64, 2)(v64, v31, v28);
                                        v28 = local_d0;
                                        v21 = (void *)local_d8;
                                    }
                                    v63 = v63 + 64;
                                } while ((uint64_t)v62 << 6 != v63);
                            }
                            v65 = this->f0x278_32;
                            this->f0x278_32 = v65 + 1;
                            v66 = *(float_u *)(((char *)(v32)) + 32);
                            if (!(v66 > this->f0x350_f32)) {
                                *(ptr_u *)(((char *)((void *)this)) + ((int64_t)v65 << 3) + 584) = v32;
                            } else {
                                *(uint64_u *)(((char *)((void *)this)) + ((int64_t)v65 << 3) + 584) = this->f0x248_64;
                                this->f0x248_64 = (uint64_t)v32;
                                this->f0x350_f32 = v66;
                                v67 = 0;
                                do {
                                    if (v67 == v26) goto continue_b88;
                                    v68 = ((char *)(v21)) + v67 * 24;
                                    if (*(uint8_t *)(((char *)(v68)) + 17) != 0) goto continue_b88;
                                    v69 = ((struct s_1405d1f50_32 *)(*(ptr_u *)v68));
                                    if (!(this->f0x350_f32 > v69->f0x24_f32)) goto continue_b88;
                                    v70 = *(uint32_u *)&local_bc[16];
                                    *(ptr_u *)&local_bc[4] = v68;
                                    v69->f0x2c_32 = v69->f0x2c_32 | v70;
                                    v71 = this->f0x340_32;
                                    if (v71 != 0) {
                                        v72 = ((char *)((void *)v69)) - local_c8;
                                        v73 = 0;
                                        do {
                                            v74 = *(ptr_u *)(((char *)((void *)this)) + v73 + 680);
                                            if (v74 != NULL) {
                                                VCALL(v74, 2)(v74, (uint32_t)((uint64_t)v72 >> 6), v28);
                                                v28 = local_d0;
                                                v21 = (void *)local_d8;
                                            }
                                            v73 = v73 + 64;
                                        } while ((uint64_t)v71 << 6 != v73);
                                    }
                                    v75 = ((struct s_140ac4660_32 *)(*(ptr_u *)&local_bc[4]));
                                    v75->f0x10_16 = 256;
                                    v75->f0x8_32 = 0;
                                continue_b88:
                                    v67 = v67 + 1;
                                } while (v67 != v28);
                            }
                            v58 = (struct s_143425960_37 *)local_e0;
                            goto L_b95;
                        }
                        v76 = *(uint64_u *)&local_bc[4];
                        if (v48 != 1) {
                            v21 = (void *)local_d8;
                            v28 = local_d0;
                            if (*(uint8_t *)&local_a0[8] != 0) {
                                v25 = local_c8;
                                v77 = local_e0 + 8;
                                *(uint32_u *)v77 = *(uint32_u *)v77 | v40;
                                goto continue_b40;
                            }
                            v78 = (struct s_143425960_37 *)local_e0;
                            v78->f0x8_32 = v78->f0x8_32 & ~v40;
                            v25 = local_c8;
                            goto continue_b40;
                        }
                        v58 = (struct s_143425960_37 *)local_e0;
                        *(uint32_u *)local_bc = 0;
                        *(uint32_u *)v38 = *(uint32_u *)v38 | v40;
                        v41->f0x30_64 = v41->f0x30_64 | v76;
                        v21 = (void *)local_d8;
                        v28 = local_d0;
                        v58->f0x8_32 = v58->f0x8_32 & ~v40;
                        v59 = v40;
                    L_b63:
                        v79 = ((char *)(v32)) + 44;
                        *(uint32_u *)v79 = *(uint32_u *)v79 | v59;
                        v80 = this->f0x340_32;
                        if (v80 != 0) {
                            v81 = 0;
                            do {
                                v82 = *(ptr_u *)(((char *)((void *)this)) + v81 + 680);
                                if (v82 != NULL) {
                                    VCALL(v82, 2)(v82, v31, v28);
                                    v28 = local_d0;
                                    v58 = (struct s_143425960_37 *)local_e0;
                                    v21 = (void *)local_d8;
                                }
                                v81 = v81 + 64;
                            } while ((uint64_t)v80 << 6 != v81);
                        }
                    L_b95:
                        v25 = local_c8;
                        v58->f0x10_16 = 256;
                        v58->f0x8_32 = 0;
                        goto continue_b40;
                    }
                    v37 = v37 - 1;
                continue_b37:
                    v36 = v36 + 1;
                    v35 = ((char *)(v35)) + 64;
                } while (v3 != v36);
                *(uint8_t *)(local_e0 + 16) = 0;
                v28 = local_d0;
                v25 = local_c8;
            continue_b40:
                v26 = v26 + 1;
            } while (v26 != v28);
            v83 = this->f0x240_32;
            v22 = *(uint32_u *)&local_bc[12];
            if (v83 == 0) {
                v2 = v83;
            } else {
                v2 = ((uint64_t)v83 << 3) + ((uint64_t)v83 << 4);
                v84 = NULL;
                for (;;) {
                    if (*(uint8_t *)(((char *)((void *)this)) + (uint64_t)v84 + 448) == 1) goto continue_143426052;
                    v84 = ((char *)(v84)) + 24;
                    if (v2 == (uint64_t)v84) break;
                }
            }
        }
    L_b101:
        v85 = ((char *)((void *)this)) + 92;
        v86 = (uint64_t)v1 - 1;
        for (;;) {
            v87 = (*(uint32_u *)(((char *)(v85)) - 4) == v22) | (*(uint32_u *)v85 != 0);
            v2 = (v2 & 0xffffffffffffff00) | v87;
            if (v87 != 1) {
                return v2;
            }
            if (v86 == 0) {
                return v2;
            }
            v85 = ((char *)(v85)) + 64;
            v86 = v86 - 1;
        }
    continue_143426052:
        if (*(uint32_u *)&local_bc[20] == 6) goto L_b101;
    }
}

void class_14640ade0::vf5(uint64_t a2)
{
    if ((uint8_t)this->sub_143425960(a2) == 0) {
        return;
    }
    if (this->f0x278_32 == 0) {
        sub_1403fcd10(((struct class_146402540 *)(this))); return;
    }
    sub_1403fa5c0(((struct class_146402540 *)(this)), this->f0x350_32); return;
}

struct class_1464026c0 *class_1464026c0::ctor()
{
    struct class_1464026c0 *self = this;
    int32_t v1, v6;
    uint64_t v2, v5, v7, v10;
    uint32_t v3, v8;
    uint128_t v4, v9;
    uint64_t local_60;
    uint8_t local_58[32];

    self->f0xd_64 = 0;
    self->f0x8_64 = 0;
    self->f0x20_64 = 4;
    self->f0x150_32 = 0;
    self->f0x178_32 = 0;
    self->f0x180_64 = 0;
    self->f0x190_64 = 0;
    self->f0x1a0_32 = 0x3f800000;
    self->f0x1c0_64 = 0;
    self->f0x1d0_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 424) = 0;
    self->f0x1b5_64 = 0;
    self->f0x1e0_32 = 0x3f800000;
    self->f0x200_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 488) = 0;
    self->f0x1f5_64 = 0;
    self->f0x208_64 = 0x3f800000;
    self->f0x210_32 = 0xff7fffff;
    self->f0x214_16 = 0;
    self->f0x216_8 = 0;
    self->vt = ((struct class_1464026c0_vtbl *)((void *)&g_1464026c0));
    sub_1457f4190(((struct s_140406f40_0 *)(((char *)((void *)self)) + 544)));
    sub_1457f4190(((struct s_140406f40_0 *)(((char *)((void *)self)) + 672)));
    sub_1457f4190(((struct s_140406f40_0 *)(((char *)((void *)self)) + 800)));
    sub_1457f4190(((struct s_140406f40_0 *)(((char *)((void *)self)) + 928)));
    local_60 = (uint64_t)sub_1434263b0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_58)), self, 0, &local_60, 8);
    *(ptr_u *)&local_58[24] = (void *)sub_1403b4dc0;
    v1 = self->f0x200_32;
    if (v1 != 2) {
        self->f0x200_32 = v1 + 1;
        v2 = (uint64_t)&self->f0x180_64 + ((int64_t)v1 << 6);
        *(v256_u *)v2 = *(v256_u *)local_58;
        *(uint32_u *)(v2 + 32) = 0x40600000;
        *(uint128_u *)(v2 + 40) = 0;
        *(uint64_u *)(v2 + 53) = 0;
        v3 = self->f0x200_32;
        if (v3 == 0) {
            v4 = 0;
        } else {
            v4 = 0;
            v5 = 0;
            do {
                v4 = insert128(v4, as_u32(as_f32((uint32_t)v4) + *(float_u *)(((char *)((void *)self)) + v5 + 416)), 0, 32);
                v5 = v5 + 64;
            } while ((uint64_t)v3 << 6 != v5);
        }
        self->f0x208_32 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v4)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    local_60 = (uint64_t)sub_143426450;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_58)), self, 0, &local_60, 8);
    *(ptr_u *)&local_58[24] = (void *)sub_1403b4dc0;
    v6 = self->f0x200_32;
    if (v6 == 2) {
        return self;
    }
    self->f0x200_32 = v6 + 1;
    v7 = (uint64_t)&self->f0x180_64 + ((int64_t)v6 << 6);
    *(v256_u *)v7 = *(v256_u *)local_58;
    *(uint32_u *)(v7 + 32) = 0x3f000000;
    *(uint128_u *)(v7 + 40) = 0;
    *(uint64_u *)(v7 + 53) = 0;
    v8 = self->f0x200_32;
    if (v8 == 0) {
        v9 = 0;
    } else {
        v9 = 0;
        v10 = 0;
        do {
            v9 = insert128(v9, as_u32(as_f32((uint32_t)v9) + *(float_u *)(((char *)((void *)self)) + v10 + 416)), 0, 32);
            v10 = v10 + 64;
        } while ((uint64_t)v8 << 6 != v10);
    }
    self->f0x208_32 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v9)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    return self;
}

int32_t sub_1434263b0(uint64_t a1, struct s_1434263b0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = v_fsub32x4(*(uint128_t *)(a2->f0x128_64 + 16), *(uint128_u *)(((char *)((void *)a2)) + 80));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1), (uint128_t)a2->f0xb0_64);
    *(float_u *)a3 = f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))), -0.5f, 0.5f), 0.0f), 1.0f);
    return 2;
}

int32_t sub_143426450(uint64_t a1, struct s_143426450_1 *a2, void *a3)
{
    uint128_t v1, v2;
    float v3;
    uint32_t v4;

    v1 = v_fsub32x4(*(uint128_t *)(a2->f0x128_64 + 16), *(uint128_u *)(((char *)((void *)a2)) + 128));
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    if (1.0f > v3) {
        v4 = 1;
    } else {
        *(float_u *)a3 = f32_min_x86(f32_max_x86(f32_fma(v3, 0.020833334f, -0.020833334f), 0.0f), 1.0f);
        v4 = 2;
    }
    return v4;
}

struct class_1464026c0 *class_1464026c0::vf0(uint32_t a2)
{
    uint32_t v1, v5, v7, v8;
    void *v2;
    uint64_t v3, v6, v9, v10;
    struct s_1434264b0_32 *v4;
    bool v11;

    this->vt = ((struct class_1464026c0_vtbl *)((void *)&g_1464026c0));
    sub_145821450(((struct s_140406f40_0 *)(((char *)((void *)this)) + 928)));
    sub_145821450(((struct s_140406f40_0 *)(((char *)((void *)this)) + 800)));
    sub_145821450(((struct s_140406f40_0 *)(((char *)((void *)this)) + 672)));
    sub_145821450(((struct s_140406f40_0 *)(((char *)((void *)this)) + 544)));
    this->vt = ((struct class_1464026c0_vtbl *)((void *)&g_14640ae40));
    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 48;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 48;
            v3 = v3 - 48;
        } while (v3 != 0);
    }
    this->f0x20_64 = 4;
    if (a2 == 0) {
        return this;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875f9e0));
    v5 = ((uint64_t)this - v4->f0x0_64) / v4->f0x8_32;
    v6 = v4->f0x20_64;
    v7 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0x7f000000) | v5) + 0x1000000;
    v8 = (v7 & 0x7f000000) != 0 ? v7 : (v5 & 0xffffff) | 0x1000000;
    v4->f0x10_32 = v4->f0x10_32 - 1;
    v9 = v8 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v9 << 2)) = ((uint32_t)v6 & 0xffffff) | (v8 & 0x7f000000);
        v10 = v4->f0x20_64;
        v11 = v6 == v10;
        v4->f0x20_64 = v11 ? ((v6 & 0xffffffff00000000) | v9) + 0x100000000 : v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v4->f0x18_64 != 0) {
        sub_140189080(v4, this);
    }
    return this;
}

void class_1464026c0__vf2(uint64_t a1, void *a2)
{
    sub_1403f9cf0(((struct s_1400016d0_33 *)(*(uint64_u *)a2))); return;
}

uint64_t class_1464026c0__vf3(void)
{
    return (uint64_t)&g_14875fd90;
}

void class_1464026c0::vf4(void *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint128_t local_108;
    uint32_t local_dc;
    uint8_t local_d8[16];
    uint8_t local_c0[8];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(ptr_u *)a2;
    if (v1 != NULL) {
        local_b8 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_b8, local_d8);
        local_dc = *(uint32_u *)&local_d8[8];
        sub_145362750(local_c0);
        local_68 = *(uint128_t *)local_d8;
        local_108 = 0;
        if ((uint32_t)sub_144f413e0(&local_68, &local_dc, 1, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_c0)), 0) != 0) {
            *(uint32_u *)&local_d8[8] = local_dc;
        }
        v2 = *(uint128_t *)(((char *)(v1)) + 80);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2), 0, 0, 1, 6, 3);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
        v13 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_78 = v12;
        v14 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), v13, 0, 4, 1, 5), v12, 0, 1, -1, 5);
        sub_1434272b0(local_d8, &local_78, ((struct s_140406f40_0 *)(((char *)((void *)this)) + 544)));
        local_88 = v13;
        sub_1434272b0(local_d8, &local_88, ((struct s_140406f40_0 *)(((char *)((void *)this)) + 928)));
        local_98 = v14;
        sub_1434272b0(local_d8, &local_98, ((struct s_140406f40_0 *)(((char *)((void *)this)) + 672)));
        local_a8 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_1434272b0(local_d8, &local_a8, ((struct s_140406f40_0 *)(((char *)((void *)this)) + 800)));
        this->f0x420_32 = 0;
    }
    return;
}

void class_1464026c0::vf5(void *a2)
{
    sub_1434269f0(this, a2, ((struct s_1434269f0_2 *)(((char *)((void *)this)) + 544)));
    sub_1434269f0(this, a2, ((struct s_1434269f0_2 *)(((char *)((void *)this)) + 928)));
    sub_1434269f0(this, a2, ((struct s_1434269f0_2 *)(((char *)((void *)this)) + 672)));
    sub_1434269f0(this, a2, ((struct s_1434269f0_2 *)(((char *)((void *)this)) + 800)));
    if (this->f0x420_32 != 4) {
        return;
    }
    if ((uint8_t)((struct class_14640ae40 *)(this))->sub_143426b20(a2) != 0) {
        if (this->f0x178_32 == 0) {
            sub_1403fcd10(((struct class_146402540 *)(this))); return;
        }
        sub_1403fa5c0(((struct class_146402540 *)(this)), this->f0x210_32); return;
    }
    return;
}

int32_t class_1464026c0::vf8(uint64_t a2, void *a3)
{
    uint64_t rbx;
    uint64_t rax;
    void *v1;
    uint8_t v2, v3;
    uint64_t v4;
    uint128_t local_18;

    v1 = (void *)this->f0x158_64;
    v2 = this->f0x178_32 != 0;
    v3 = (v1 != NULL) & v2;
    if (v3 != 1) {
        v4 = (rax & 0xffffffffffffff00) | v2;
    } else {
        local_18 = *(uint128_t *)(((char *)(v1)) + 16);
        v4 = VCALL(a3, 13)(a3, &local_18);
    }
    return (rbx & 0xffffffffffffff00) | (v3 & (uint8_t)v4);
}

void class_1464026c0::vf9()
{
    uint32_t v1, v4, v7;
    void *v2, *v5, *v8;
    uint64_t v3, v6;

    sub_1457fffd0(((struct s_1434269f0_2 *)(((char *)((void *)this)) + 544)));
    sub_1457fffd0(((struct s_1434269f0_2 *)(((char *)((void *)this)) + 928)));
    sub_1457fffd0(((struct s_1434269f0_2 *)(((char *)((void *)this)) + 672)));
    sub_1457fffd0(((struct s_1434269f0_2 *)(((char *)((void *)this)) + 800)));
    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 48;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 48;
            v3 = v3 - 48;
        } while (v3 != 0);
    }
    this->f0x24_32 = 0;
    this->f0x178_32 = 0;
    v4 = this->f0x200_32;
    if (v4 != 0) {
        v5 = ((char *)((void *)this)) + 432;
        v6 = 0;
        v7 = v4;
        do {
            *(uint64_u *)v5 = 0;
            v8 = *(ptr_u *)(((char *)(v5)) - 8);
            if (v8 != NULL) {
                VCALL(v8, 3)(v8);
                v7 = this->f0x200_32;
            }
            v6 = v6 + 1;
            v5 = ((char *)(v5)) + 64;
        } while (v6 < v7);
    }
    this->f0x20c_64 = 0xff7fffff00000000;
    this->f0x214_16 = 0;
    return;
}

uint64_t class_1464026c0__vf10(void)
{
    return (uint64_t)"FishFlee";
}

void sub_1434269f0(struct class_1464026c0 *a1, void *a2, struct s_1434269f0_2 *a3)
{
    uint128_t v1, v2;
    uint32_t v3;
    void *v4;
    uint128_t local_88;
    uint32_t local_54;
    uint8_t local_50[8];
    uint128_t local_48;

    if ((uint8_t)sub_1457c2690(((uint64_t)a1 & 0xffffffffffffff00) | a3->f0x8_8) == 0) {
        return;
    }
    sub_1458cecb0(a3);
    if (a3->f0x50_8 != 1) {
        return;
    }
    a1->f0x420_32 = a1->f0x420_32 + 1;
    if (a3->f0x70_8 != 1) {
        if (a3->f0x71_8 != 1) {
            sub_1457fffd0(a3);
            return;
        }
        v1 = *(uint128_t *)(((char *)((void *)a3)) + 96);
        sub_145362750(local_50);
        local_48 = v1;
        local_88 = 0;
        if ((uint32_t)sub_144f413e0(&local_48, &local_54, 1, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_50)), 0) != 0) {
            v2 = v_shuffle32x4(v1, (uint128_t)as_u32(as_f32(local_54) + -0.1f), 0, 1, 4, 3);
        } else {
            v2 = v_shuffle32x4(v1, *(uint128_u *)(((char *)(a2)) + 80), 0, 1, 6, 3);
        }
    } else {
        v2 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a3)) + 32), *(uint128_u *)(((char *)(a2)) + 80), 0, 1, 6, 3);
    }
    v3 = a1->f0x24_32;
    if (v3 != a1->f0x20_32) {
        a1->f0x24_32 = v3 + 1;
        v4 = ((char *)((void *)a1)) + (uint64_t)v3 * 48;
        *(ptr_u *)(((char *)(v4)) + 48) = (void *)&g_14640a7b8;
        *(uint64_u *)(((char *)(v4)) + 80) = 0x3f80000000000000;
        *(uint64_u *)(((char *)(v4)) + 88) = 0;
        *(uint128_t *)(((char *)(v4)) + 64) = v2;
    }
    sub_1457fffd0(a3);
    return;
}

int8_t class_14640ae40::sub_143426b20(void *a2)
{
    uint64_t rax;
    uint32_t v1, v3, v4, v8, v10, v12, v22, v23, v24, v30, v34, v37, v39, v40, v48, v52, v59, v61, v69,
        v70, v71, v78, v81;
    uint64_t v2, v7, v9, v25, v26, v28, v31, v35, v43, v44, v46, v50, v62, v66, v72, v75, v79, v84;
    void *v5, *v11, *v14, *v16, *v17, *v20, *v21, *v29, *v32, *v33, *v36, *v38, *v42, *v56, *v60, *v63,
        *v67, *v73, *v77, *v80, *v82, *v83;
    int32_t v6, v15, v18, v64;
    int64_t v13, v19;
    float v27, v49, v51, v53, v55, v57, v58, v65;
    struct s_143426b20_33 *v41;
    bool v45;
    struct s_143426b20_36 *v47;
    struct s_143426b20_37 *v54;
    struct s_143426b20_39 *v68;
    struct s_143426b20_40 *v74;
    struct s_143426b20_38 *v76;
    uint8_t v85;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_bc[28];
    uint8_t local_a0[40];

    v1 = this->f0x24_32;
    v2 = (rax & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = this->f0x200_32;
    if (v3 == 0) {
        return v2;
    }
    *(ptr_u *)&local_a0[16] = a2;
    v4 = (uint8_t)v3 > 31 ? 0xffffffff : shl32(1, (uint8_t)v3) - 1;
    if (this->f0x214_8 != 1) {
        this->f0x214_8 = 1;
        this->f0x150_32 = 0;
        v5 = ((char *)((void *)this)) + 48;
        v6 = 0;
        v7 = v1;
        do {
            if (*(uint32_u *)(((char *)(v5)) + 44) == 0 && *(uint32_u *)(((char *)(v5)) + 40) != v4) {
                v8 = v6 + 1;
                this->f0x150_32 = v8;
                v9 = (uint64_t)this + 240 + (int64_t)v6 * 24;
                *(ptr_u *)v9 = v5;
                *(uint64_u *)(v9 + 8) = 0;
                *(uint16_u *)(v9 + 16) = 1;
                v6 = v8;
            }
            v5 = ((char *)(v5)) + 48;
            v7 = v7 - 1;
        } while (v7 != 0);
        this->f0x215_8 = 1;
    } else {
        v10 = this->f0x150_32;
        if (v10 != 0) {
            v11 = ((char *)((void *)this)) + 240;
            v12 = 0;
            v13 = v10;
            do {
                v14 = ((char *)(v11)) + (uint64_t)v12 * 24;
                if (*(uint8_t *)(((char *)(v14)) + 17) != 1) {
                    *(uint8_t *)(((char *)(v14)) + 16) = 1;
                    *(uint32_u *)(((char *)(v14)) + 12) = *(uint32_u *)(*(uint64_u *)v14 + 40);
                    v12 = v12 + 1;
                } else if (this->f0x216_8 != 1 || this->f0x215_8 != 0) {
                    v15 = (uint32_t)v13 - 1;
                    this->f0x150_32 = v15;
                    v16 = ((char *)(v11)) + (int64_t)v15 * 24;
                    v17 = ((char *)(v11)) + (int64_t)(int32_t)v12 * 24;
                    *(uint64_u *)(((char *)(v17)) + 16) = *(uint64_u *)(((char *)(v16)) + 16);
                    *(uint128_u *)v17 = *(uint128_u *)v16;
                    v13 = this->f0x150_32;
                } else {
                    v18 = (uint32_t)v13 - 1;
                    if ((int32_t)v12 >= v18) {
                        v13 = (uint32_t)v18;
                    } else {
                        v19 = (int32_t)v12;
                        v20 = ((char *)((void *)this)) + 264 + v19 * 24;
                        do {
                            v19 = v19 + 1;
                            *(uint64_u *)(((char *)(v20)) - 8) = *(uint64_u *)(((char *)(v20)) + 16);
                            *(uint128_u *)(((char *)(v20)) - 24) = *(uint128_u *)v20;
                            v13 = (int64_t)(int32_t)this->f0x150_32 - 1;
                            v20 = ((char *)(v20)) + 24;
                        } while (v19 < v13);
                    }
                    this->f0x150_32 = v13;
                }
            } while (v12 < (uint32_t)v13);
        }
    }
    v21 = ((char *)((void *)this)) + 240;
    *(uint64_u *)&local_bc[20] = 0;
    *(uint32_u *)&local_bc[12] = v4;
    *(uint32_u *)&local_bc[16] = (uint32_t)1 << ((uint8_t)v3 & 0x1f);
    *(ptr_u *)&local_a0[24] = ((char *)((void *)this)) + 384;
    local_d0 = (uint64_t)v21;
    local_e0 = (uint64_t)this + 48;
    v2 = (uint64_t)this + 440;
    *(uint64_u *)&local_a0[32] = v2;
    v22 = v4;
    for (;;) {
        if (this->f0x216_8 == 1 && this->f0x215_8 == 1) {
            qsort(v21, (int64_t)(int32_t)this->f0x150_32, 24, sub_1434119f0);
            v21 = (void *)local_d0;
            v2 = __clobbered_rax;
        }
        this->f0x215_8 = 0;
        v23 = this->f0x150_32;
        if (v23 != 0) {
            v24 = *(uint64_u *)&local_bc[20];
            v25 = local_e0;
            local_c8 = v23;
            *(uint64_u *)&local_bc[20] = v24 + 1;
            v26 = 0;
            v27 = -1000000.0f;
            v28 = v23;
            do {
                v29 = ((char *)(v21)) + v26 * 24;
                if (*(uint8_t *)(((char *)(v29)) + 16) != 1) goto continue_b40;
                v30 = ((int64_t)(*(uint64_u *)v29 - v25) >> 4) * -6148914691236517205;
                v31 = v30;
                v32 = (void *)(v25 + v31 * 48);
                v33 = ((char *)(v32)) + 36;
                if (v27 > *(float_u *)v33) goto continue_b40;
                local_d8 = (uint64_t)v29;
                v34 = *(uint32_u *)(((char *)(v29)) + 12);
                v35 = 0;
                v36 = *(ptr_u *)&local_a0[32];
                v37 = *(uint64_u *)&local_bc[20];
                do {
                    if ((v34 >> ((uint32_t)v35 & 0x1f)) & 1) goto continue_b37;
                    v38 = ((char *)(v32)) + 40;
                    v39 = *(uint32_u *)v38;
                    if ((~v39 & *(uint32_u *)v36) != 0) goto continue_b37;
                    if (v37 <= 1) {
                        v40 = (uint32_t)1 << ((uint8_t)v35 & 0x1f);
                        if ((v39 & v40) != 0) {
                            v37 = 0;
                            goto continue_b37;
                        }
                        v41 = (struct s_143426b20_33 *)(*(uint64_u *)&local_a0[24] + ((uint64_t)(uint32_t)v35 << 6));
                        v42 = (void *)v41->f0x28_64;
                        if (v42 == NULL) {
                            v43 = 0;
                            v44 = 0;
                        } else {
                            *(uint32_u *)local_a0 = v30;
                            *(uint32_u *)&local_a0[4] = v35;
                            *(ptr_u *)&local_bc[4] = v41;
                            v44 = VCALL(v42, 1)(v42, local_a0, 0, v41);
                            v45 = v44 != 0;
                            v43 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)v45;
                            if (v45) {
                                v41 = ((struct s_143412710_33 *)(*(ptr_u *)&local_bc[4]));
                            } else {
                                v41 = ((struct s_143412710_33 *)(*(ptr_u *)&local_bc[4]));
                                if (v41->f0x28_64 != 0) {
                                    v21 = (void *)local_d0;
                                    v46 = local_d8 + 8;
                                    *(uint32_u *)v46 = *(uint32_u *)v46 & ~v40;
                                    v28 = local_c8;
                                    v25 = local_e0;
                                    goto continue_b40;
                                }
                            }
                        }
                        v47 = ((struct s_141444690_34 *)(*(ptr_u *)&local_a0[16]));
                        *(uint64_u *)&local_a0[8] = v43;
                        *(uint64_u *)&local_bc[4] = (uint64_t)1 << ((uint8_t)v30 & 0x3f);
                        v47->f0x120_64 = v44;
                        v47->f0x128_64 = (uint64_t)v32;
                        *(uint32_u *)local_bc = 0x3f800000;
                        v48 = (uint32_t)((fn_t)v41->f0x18_64)(v41, v47, local_bc);
                        if ((v48 & 0xfffffffe) == 2) {
                            v49 = v41->f0x20_f32;
                            v50 = *(uint64_u *)&local_bc[4];
                            v51 = v49 * *(float_u *)local_bc;
                            *(float_u *)local_bc = v51;
                            v52 = *(uint32_u *)v38 | v40;
                            *(uint32_u *)v38 = v52;
                            v41->f0x30_64 = v41->f0x30_64 | v50;
                            if (v49 != 0.0f) {
                                v53 = this->f0x208_f32;
                                v21 = (void *)local_d0;
                                v28 = local_c8;
                                v54 = (struct s_143426b20_37 *)local_d8;
                                v55 = v53 * v51;
                                v56 = ((char *)(v32)) + 32;
                                *(float_u *)v56 = v55 + *(float_u *)v56;
                                v57 = *(float_u *)v33;
                                v58 = v57 + f32_fma(-v53, v49, v55);
                                *(float_u *)v33 = v58;
                                if (v48 == 3 && v58 > v27) {
                                    this->f0x215_8 = 1;
                                    v27 = v58;
                                }
                                if (v52 != *(uint32_u *)&local_bc[12]) {
                                    if (this->f0x210_f32 > v58) {
                                        v59 = *(uint32_u *)&local_bc[16];
                                        goto L_b58;
                                    }
                                }
                                if (this->f0x215_8 == 0) {
                                    this->f0x215_8 = f32_lessgreater(v57, v58) | f32_unordered(v57, v58);
                                    v54 = (struct s_143426b20_37 *)local_d8;
                                }
                            } else {
                                v28 = local_c8;
                                v21 = (void *)local_d0;
                                v54 = (struct s_143426b20_37 *)local_d8;
                            }
                            if (v52 != *(uint32_u *)&local_bc[12]) {
                                v60 = (void *)v41->f0x28_64;
                                if (v60 != NULL) {
                                    VCALL(v60, 2)(v60, v31, v28);
                                    v54 = (struct s_143426b20_37 *)local_d8;
                                    v28 = local_c8;
                                    v21 = (void *)local_d0;
                                }
                                v25 = local_e0;
                                v54->f0x8_32 = v54->f0x8_32 & ~v40;
                                goto continue_b40;
                            }
                            v61 = this->f0x200_32;
                            if (v61 != 0) {
                                v62 = 0;
                                do {
                                    v63 = *(ptr_u *)(((char *)((void *)this)) + v62 + 424);
                                    if (v63 != NULL) {
                                        VCALL(v63, 2)(v63, v31, v28);
                                        v28 = local_c8;
                                        v21 = (void *)local_d0;
                                        v54 = (struct s_143426b20_37 *)local_d8;
                                    }
                                    v62 = v62 + 64;
                                } while ((uint64_t)v61 << 6 != v62);
                            }
                            v64 = this->f0x178_32;
                            this->f0x178_32 = v64 + 1;
                            v65 = *(float_u *)(((char *)(v32)) + 32);
                            if (!(v65 > this->f0x210_f32)) {
                                v25 = local_e0;
                                *(ptr_u *)(((char *)((void *)this)) + ((int64_t)v64 << 3) + 344) = v32;
                                goto L_b64;
                            }
                            *(uint64_u *)(((char *)((void *)this)) + ((int64_t)v64 << 3) + 344) = this->f0x158_64;
                            v25 = local_e0;
                            this->f0x158_64 = (uint64_t)v32;
                            this->f0x210_f32 = v65;
                            v66 = 0;
                            do {
                                if (v66 == v26) goto continue_b88;
                                v67 = ((char *)(v21)) + v66 * 24;
                                if (*(uint8_t *)(((char *)(v67)) + 17) != 0) goto continue_b88;
                                v68 = ((struct s_1405d1f50_32 *)(*(ptr_u *)v67));
                                if (!(this->f0x210_f32 > v68->f0x24_f32)) goto continue_b88;
                                v69 = *(uint32_u *)&local_bc[16];
                                *(ptr_u *)&local_bc[4] = v67;
                                v68->f0x2c_32 = v68->f0x2c_32 | v69;
                                v70 = this->f0x200_32;
                                if (v70 != 0) {
                                    v71 = (uint32_t)(((uint64_t)v68 - local_e0) >> 4) * 0xaaaaaaab;
                                    v72 = 0;
                                    do {
                                        v73 = *(ptr_u *)(((char *)((void *)this)) + v72 + 424);
                                        if (v73 != NULL) {
                                            VCALL(v73, 2)(v73, v71, v28);
                                            v28 = local_c8;
                                            v21 = (void *)local_d0;
                                            v54 = (struct s_143426b20_37 *)local_d8;
                                        }
                                        v72 = v72 + 64;
                                    } while ((uint64_t)v70 << 6 != v72);
                                }
                                v74 = ((struct s_140ac4660_32 *)(*(ptr_u *)&local_bc[4]));
                                v25 = local_e0;
                                v74->f0x10_16 = 256;
                                v74->f0x8_32 = 0;
                            continue_b88:
                                v66 = v66 + 1;
                            } while (v66 != v28);
                            goto L_b64;
                        }
                        v75 = *(uint64_u *)&local_bc[4];
                        if (v48 != 1) {
                            v21 = (void *)local_d0;
                            v28 = local_c8;
                            v76 = (struct s_143426b20_38 *)local_d8;
                            if (*(uint8_t *)&local_a0[8] == 0) {
                                v25 = local_e0;
                                v76->f0x8_32 = v76->f0x8_32 & ~v40;
                                goto continue_b40;
                            }
                            v76->f0x8_32 = v76->f0x8_32 | v40;
                            v25 = local_e0;
                            goto continue_b40;
                        }
                        v54 = (struct s_143426b20_37 *)local_d8;
                        *(uint32_u *)local_bc = 0;
                        *(uint32_u *)v38 = *(uint32_u *)v38 | v40;
                        v41->f0x30_64 = v41->f0x30_64 | v75;
                        v21 = (void *)local_d0;
                        v28 = local_c8;
                        v54->f0x8_32 = v54->f0x8_32 & ~v40;
                        v59 = v40;
                    L_b58:
                        v77 = ((char *)(v32)) + 44;
                        *(uint32_u *)v77 = *(uint32_u *)v77 | v59;
                        v78 = this->f0x200_32;
                        if (v78 == 0) {
                            v25 = local_e0;
                        } else {
                            v79 = 0;
                            do {
                                v80 = *(ptr_u *)(((char *)((void *)this)) + v79 + 424);
                                if (v80 != NULL) {
                                    VCALL(v80, 2)(v80, v31, v28);
                                    v28 = local_c8;
                                    v54 = (struct s_143426b20_37 *)local_d8;
                                    v21 = (void *)local_d0;
                                }
                                v79 = v79 + 64;
                            } while ((uint64_t)v78 << 6 != v79);
                            v25 = local_e0;
                        }
                    L_b64:
                        v54->f0x10_16 = 256;
                        v54->f0x8_32 = 0;
                        goto continue_b40;
                    }
                    v37 = v37 - 1;
                continue_b37:
                    v35 = v35 + 1;
                    v36 = ((char *)(v36)) + 64;
                } while (v3 != v35);
                *(uint8_t *)(local_d8 + 16) = 0;
                v28 = local_c8;
                v25 = local_e0;
            continue_b40:
                v26 = v26 + 1;
            } while (v26 != v28);
            v81 = this->f0x150_32;
            v22 = *(uint32_u *)&local_bc[12];
            if (v81 == 0) {
                v2 = v81;
            } else {
                v2 = ((uint64_t)v81 << 3) + ((uint64_t)v81 << 4);
                v82 = NULL;
                for (;;) {
                    if (*(uint8_t *)(((char *)((void *)this)) + (uint64_t)v82 + 256) == 1) goto continue_14342724d;
                    v82 = ((char *)(v82)) + 24;
                    if (v2 == (uint64_t)v82) break;
                }
            }
        }
    L_b100:
        v83 = ((char *)((void *)this)) + 92;
        v84 = (uint64_t)v1 - 1;
        for (;;) {
            v85 = (*(uint32_u *)(((char *)(v83)) - 4) == v22) | (*(uint32_u *)v83 != 0);
            v2 = (v2 & 0xffffffffffffff00) | v85;
            if (v85 != 1) {
                return v2;
            }
            if (v84 == 0) {
                return v2;
            }
            v83 = ((char *)(v83)) + 48;
            v84 = v84 - 1;
        }
    continue_14342724d:
        if (*(uint32_u *)&local_bc[20] == 6) goto L_b100;
    }
}

void sub_1434272b0(void *a1, void *a2, struct s_1443b4a30_0 *a3)
{
    uint128_t local_38;
    uint128_t local_28;

    sub_1457fffd0(((struct s_1434269f0_2 *)(a3)));
    local_28 = v_fmuladd32x4(*(uint128_t *)a2, u128(0x40e0000040e00000, 0x40e0000040e00000), *(uint128_u *)a1);
    local_38 = *(uint128_t *)a1;
    sub_1443b4a30(a3, &local_38, &local_28, 0.25f, 0x20000081, 1);
    return;
}

void class_14640ae40::vf5(uint64_t a2)
{
    if ((uint8_t)this->sub_143426b20(((void *)(a2))) == 0) {
        return;
    }
    if (this->f0x178_32 == 0) {
        sub_1403fcd10(((struct class_146402540 *)(this))); return;
    }
    sub_1403fa5c0(((struct class_146402540 *)(this)), this->f0x210_32); return;
}

void class_14640ae40::vf9()
{
    uint32_t v1, v4, v7;
    void *v2, *v5, *v8;
    uint64_t v3, v6;

    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 48;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 48;
            v3 = v3 - 48;
        } while (v3 != 0);
    }
    this->f0x24_32 = 0;
    this->f0x178_32 = 0;
    v4 = this->f0x200_32;
    if (v4 != 0) {
        v5 = ((char *)((void *)this)) + 432;
        v6 = 0;
        v7 = v4;
        do {
            *(uint64_u *)v5 = 0;
            v8 = *(ptr_u *)(((char *)(v5)) - 8);
            if (v8 != NULL) {
                VCALL(v8, 3)(v8);
                v7 = this->f0x200_32;
            }
            v6 = v6 + 1;
            v5 = ((char *)(v5)) + 64;
        } while (v6 < v7);
    }
    this->f0x20c_64 = 0xff7fffff00000000;
    this->f0x214_16 = 0;
    return;
}

struct class_146402720 *class_146402720::ctor()
{
    this->f0xd_64 = 0;
    this->f0x8_64 = 0;
    this->vt = ((struct class_146402720_vtbl *)((void *)&g_146402720));
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 24)));
    this->f0x20_8 = 0;
    return this;
}

struct class_146402720 *class_146402720::vf0(uint32_t a2)
{
    struct s_143427450_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    this->vt = ((struct class_146402720_vtbl *)((void *)&g_146402720));
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 24)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875f9d8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0xffffff) | (v5 & 0x7f000000);
        v7 = v1->f0x20_64;
        v8 = v3 == v7;
        v1->f0x20_64 = v8 ? ((v3 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v3 != v7) {
            v3 = v8 ? v3 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_146402720__vf2(uint64_t a1, struct s_143427530_1 *a2)
{
    sub_1403f9850(*(uint32_u *)(a2->f0x0_64 + 156), a2->f0x394_8); return;
}

uint64_t class_146402720__vf3(void)
{
    return (uint64_t)&g_14875fdd8;
}

void class_146402720::vf4(void *a2)
{
    struct s_143427560_32 *v1;
    uint64_t v2;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a2));
    v2 = ((uint64_t)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(v1->f0x9c_32))))));
    if (*(uint8_t *)(v2 + 23) != 1 || *(uint8_t *)(v2 + 56) == 1) {
        if ((uint8_t)sub_143c54bc0(v1, ((struct s_1401013c0_1 *)(((char *)(a2)) + 16)), &local_58) == 0) {
            this->f0x20_8 = 1;
        } else {
            local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_48, local_38);
            local_28 = local_58;
            sub_140548f10(((struct s_140406f40_0 *)(((char *)((void *)this)) + 24)), local_38, &local_28, 0.0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x3f800000);
        }
    }
    return;
}

void class_146402720::vf5(void *a2)
{
    uint8_t local_d;
    uint8_t local_c[4];

    if ((uint8_t)sub_144eadaa0(((struct s_140833560_38 *)(sub_144fab120(*(uint32_u *)(*(uint64_u *)a2 + 156))))) != 0) {
        sub_1403fa5c0(((struct class_146402540 *)(this)), 1.0f); return;
    }
    if (this->f0x20_8 == 1) {
        sub_1403fcd10(((struct class_146402540 *)(this))); return;
    }
    if (this->f0x18_8 != 1) {
        sub_1403fa5c0(((struct class_146402540 *)(this)), 1.0f); return;
    }
    if ((uint8_t)sub_141864de0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 24)), local_c, &local_d, 0) == 0) {
        return;
    }
    if (local_d == 1) {
        sub_1403fa5c0(((struct class_146402540 *)(this)), 1.0f); return;
    }
    sub_1403fcd10(((struct class_146402540 *)(this))); return;
}

void class_146402720::sub_1434276d0()
{
    sub_1452fb440(((struct s_140406f40_0 *)(((char *)((void *)this)) + 24))); return;
}

uint64_t class_146402720__vf8(uint64_t a1, struct s_1434276e0_1 *a2, void *a3)
{
    if ((a2->f0x394_8 & 2) != 0) {
        if ((uint8_t)sub_144eadaa0(((struct s_140833560_38 *)(sub_144fab120(*(uint32_u *)(a2->f0x0_64 + 156))))) == 0) {
            return 0;
        }
    }
    return VCALL(a3, 14)(a3);
}

uint64_t class_146402720__vf10(void)
{
    return (uint64_t)"Flock";
}

void class_146402780__vf2(uint64_t a1, void *a2)
{
    sub_1403f9670(*(uint32_u *)(*(uint64_u *)a2 + 156)); return;
}

uint64_t class_146402780__vf3(void)
{
    return (uint64_t)&g_14875fe20;
}

void class_146402780__vf8(uint64_t a1, uint64_t a2, void *a3)
{
    VCALL(a3, 15)(a3, a2, a3); return;
}

uint64_t class_146402780__vf10(void)
{
    return (uint64_t)"Fly";
}

int32_t sub_143427780(struct s_143427780_0 *a1, struct s_143427780_1 *a2, void *a3)
{
    float v1, v4;
    uint128_t v2, v3;
    uint32_t v5;

    v1 = a1->f0x318_f32;
    v2 = v_fsub32x4(*(uint128_t *)(a2->f0x128_64 + 16), *(uint128_u *)(((char *)((void *)a2)) + 80));
    v3 = v_fmul32x4(v2, v2);
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    if (v4 > v1 * v1) {
        v5 = 1;
    } else {
        *(float_u *)a3 = f32_min_x86(f32_max_x86(f32_fma(f32_sqrt(v4), -0.005f, 1.0f), 0.0f), 1.0f);
        v5 = 2;
    }
    return v5;
}

int32_t sub_1434277e0(struct s_1434277e0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v7;
    float v4;
    uint32_t v5, v6;
    bool v8;

    if (a1->f0x310_8 != 1) {
        return 1;
    }
    v1 = *(uint128_t *)(((char *)(a2)) + 80);
    v2 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 768), v1);
    v3 = v_fmul32x4(v2, v2);
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    if (!(v4 > 1e-5f)) {
        v5 = 0x3f800000;
        v6 = 2;
    } else {
        v7 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(a2)) + 128), v1), v2);
        v8 = 0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) / v4;
        if (v8) {
            v5 = 0x3f800000;
        } else {
            v5 = 0;
        }
        v6 = (uint32_t)v8 + 1;
    }
    *(uint32_u *)a3 = v5;
    return v6;
}

int32_t sub_143427870(struct s_143427870_0 *a1, struct s_143427870_1 *a2)
{
    uint32_t v1, v7, v8;
    uint64_t v2;
    float v3;
    uint128_t v4, v5;
    struct s_143427870_32 *v6;
    void *v9;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a2->f0x38_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        local_38 = *(uint128_t *)(((char *)((void *)a2)) + 128);
        v3 = a1->f0x314_f32;
        v4 = v_fsub32x4(*(uint128_t *)(a2->f0x128_64 + 16), local_38);
        v5 = v_fmul32x4(v4, v4);
        return (uint32_t)!(v3 * v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) + 1;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v6 == NULL) {
        local_38 = *(uint128_t *)(((char *)((void *)a2)) + 128);
        v3 = a1->f0x314_f32;
        v4 = v_fsub32x4(*(uint128_t *)(a2->f0x128_64 + 16), local_38);
        v5 = v_fmul32x4(v4, v4);
        return (uint32_t)!(v3 * v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) + 1;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + (v2 << 2));
    if (((v7 >> 17) & 0x3ff) == v1 >> 22 && (v8 = v6->f0x30_32, (v7 & v8) == v8)) {
        v9 = (void *)v6->f0x0_64;
        if (v9 != NULL) {
            local_28 = *(uint128_t *)(((char *)(v9)) + (uint32_t)v2 * v6->f0x8_32 + 112);
            sub_144dc3790(&local_28, &local_38);
            v3 = a1->f0x314_f32;
            v4 = v_fsub32x4(*(uint128_t *)(a2->f0x128_64 + 16), local_38);
            v5 = v_fmul32x4(v4, v4);
            return (uint32_t)!(v3 * v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) + 1;
        }
    }
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 128);
    v3 = a1->f0x314_f32;
    v4 = v_fsub32x4(*(uint128_t *)(a2->f0x128_64 + 16), local_38);
    v5 = v_fmul32x4(v4, v4);
    return (uint32_t)!(v3 * v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) + 1;
}

void class_1464027e0__vf2(uint64_t a1, struct s_143427940_1 *a2)
{
    sub_1403f9400(((struct s_1400016d0_33 *)(a2->f0x0_64)), a2->f0x395_8); return;
}

void class_1464027e0::vf8(uint64_t a2, void *a3, uint64_t a4)
{
    void *v1;
    uint8_t v2;
    uint128_t v3, v4;
    uint128_t local_18;

    v1 = (void *)this->f0x110_64;
    v2 = (v1 == NULL) | (this->f0x128_32 == 0);
    if (v2 == 0) {
        v3 = *(uint128_t *)(((char *)(v1)) + 16);
    } else if (this->f0x310_8 != 1) {
        v3 = 0;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)this)) + 768);
    }
    v4 = this->f0x31c_32;
    local_18 = v3;
    VCALL(a3, 16)(a3, &local_18, v4, v2);
    return;
}

uint64_t class_1464027e0__vf10(void)
{
    return (uint64_t)"FleeGoal";
}

void class_146402840__vf2(uint64_t a1, struct s_1434279c0_1 *a2)
{
    sub_1403f9430(a2->f0x374_32); return;
}

uint64_t class_146402840__vf3(void)
{
    return (uint64_t)&g_14875feb0;
}

uint64_t class_146402840__vf10(void)
{
    return (uint64_t)"GameShapeEscape";
}

void sub_1434279f0(void)
{
    struct s_1434279f0_32 *v1;
    uint16_t v2;
    uint64_t v3, v4;

    v1 = ((struct s_1416aa870_32 *)(*(ptr_u *)&g_14875fef8));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x12_16;
    if (v2 != 0) {
        v3 = v1->f0x8_64;
        v4 = 8;
        for (;;) {
            sub_142643f30(((struct s_142643f30_0 *)(v3 + v4)));
            if ((uint64_t)v2 * 0xfffffffffffffe08 + v4 != -496) {
                v4 = v4 + 504;
            } else {
                break;
            }
        }
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    sub_144d9c130(((uint64_t)(v1)));
    *(uint64_u *)&g_14875fef8 = 0;
    return;
}

void *sub_143427a70(void)
{
    struct s_143427a70_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875f9d8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

void class_14640a890__vf2(uint64_t a1, void *a2)
{
    sub_1403f98d0(*(uint32_u *)(*(uint64_u *)a2 + 156)); return;
}

uint64_t class_14640a890__vf3(void)
{
    return (uint64_t)&g_14875fac0;
}

uint64_t class_14640a890__vf10(void)
{
    return (uint64_t)"Traffic";
}

void class_14640a830__vf2(uint64_t a1, void *a2)
{
    sub_1403f8f80(((struct s_1400016d0_33 *)(*(uint64_u *)a2))); return;
}

uint64_t class_14640a830__vf10(void)
{
    return (uint64_t)"Cower";
}

void class_14640a7d0__vf2(uint64_t a1, struct s_1403f9950_0 *a2)
{
    sub_1403f9950(a2); return;
}

uint64_t class_14640a7d0__vf10(void)
{
    return (uint64_t)"Run";
}

uint64_t sub_143427b70(struct s_143427b70_0 *a1, struct s_143427b70_1 *a2, float a3)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v22, v23,
        v24, v25, v26, v27, v28, v29, v30;
    uint64_t v2, v3;
    void *v15;
    float v21;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if ((a1->f0x1a5_8 & 0x60) != 0) {
        return sub_1403fca00(a1);
    }
    if (a1->f0x44c_8 == 0) {
        v1 = ((float (*)(FD_ANYARGS))sub_145255c10)(a2->f0xf8_16, 0.0f, 1.0f,   &v2);
        if (as_f32((uint32_t)v1) + 2.0f >= a3) {
            return v2;
        }
    }
    a1->f0x44c_8 = 0;
    a1->f0x414_32 = *(uint32_u *)&g_14abbef40;
    local_68 = 0;
    sub_145255c30(((struct s_1403f8f90_0 *)(((char *)((void *)a1)) + 144)), &local_68);
    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_78, &local_88);
    if ((uint8_t)sub_1403fc990(a1, &local_88) == 0) {
        v2 = sub_1403fca00(a1);
        return v2;
    }
    v3 = ((uint64_t)(sub_140d4a3f0(a1, &local_88)));
    v4 = *(uint128_t *)v3;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) == 0) {
        v2 = sub_1403fca00(a1);
        return v2;
    }
    v5 = *(uint128_t *)(v3 + 16);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) == 0) {
        v2 = sub_1403fca00(a1);
        return v2;
    }
    v6 = v_fsub32x4(v5, v4);
    v7 = local_88;
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v7, v4), v6), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rcpps(v10);
    v14 = v_fmuladd32x4(v6, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v10) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, 0)) & 7) == 0) {
        v2 = sub_1403fca00(a1);
        return v2;
    }
    v15 = ((char *)((void *)a1)) + 160;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v15))) == 0) {
        local_98 = *(uint128_t *)(((char *)((void *)a1)) + 272);
    } else {
        sub_144fa06a0(((struct s_1401013c0_1 *)(v15)), &local_98);
    }
    v16 = local_98;
    v17 = v_fsub32x4(v16, v14);
    v18 = v_fmul32x4(v17, v17);
    v19 = v_fsub32x4(v7, v14);
    v20 = v_fmul32x4(v19, v19);
    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    if (v21 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) {
        v2 = sub_1403fca00(a1);
        return v2;
    }
    v2 = sub_143427e60(((struct s_140438bd0_0 *)(a1)), a2->f0x9c_32);
    if (!(v21 > 100.0f) || (uint8_t)v2 != 0) {
        v22 = v_fsub32x4(v16, v7);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fsub32x4(v14, v7);
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v29) & v_fmul32x4(rsqrtps(v29), v26), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v25) & v_fmul32x4(rsqrtps(v25), v22));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > 0.1f) {
            a1->f0x410_32 = 0x447a0000;
            a1->f0x424_8 = a1->f0x424_8 | 7;
            return v2;
        }
    }
    v2 = sub_1403fca00(a1);
    return v2;
}

int8_t sub_143427e60(struct s_143427e60_0 *a1, uint32_t a2)
{
    struct s_143427e60_32 *v1;
    uint32_t v2, v4, v5, v6;
    struct s_143427e60_33 *v3;
    void *v7;

    v1 = (struct s_143427e60_32 *)sub_141629fc0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x800_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149099b08));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v2 ^ v5) <= 0x1ffff && (v6 = v3->f0x30_32, (v5 & v6) == v6)) {
        v7 = (void *)v3->f0x0_64;
        if (v7 != NULL) {
            if (a1->f0x400_32 == *(uint32_u *)(((char *)(v7)) + v4 * v3->f0x8_32 + 0x6810)) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_143427ee0(struct s_143427ee0_0 *a1, uint32_t a2, struct s_143427ee0_2 *a3)
{
    uint32_t v1, v5, v6, v7, v10, v11, v13, v14, v15, v18, v19, v21, v22, v24, v27, v28;
    uint64_t v2, v3, v8, v16, v23, v25, v29, v30;
    struct s_143427ee0_32 *v4;
    struct s_143427ee0_33 *v9;
    struct s_143427ee0_34 *v12;
    struct s_143427ee0_35 *v17;
    struct s_143427ee0_36 *v20;
    struct s_143427ee0_37 *v26;
    bool v31;
    uint128_t v32, v33, v34;
    uint128_t local_58;
    uint128_t local_48;

    if (a1->f0x18_32 != a2) {
        return 0;
    }
    v1 = a1->f0x48_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((uint64_t)((v1 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)v3));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) == v1 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6 && v4->f0x0_64 != 0) {
                    v7 = a3->f0x28_32;
                    v8 = (uint64_t)v7 & 0x1ffff;
                    if (v8 == 0x1ffff) {
                        return 0;
                    }
                    v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
                    if (v9 == NULL) {
                        return 0;
                    }
                    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                    if (((v10 >> 17) & 0x3ff) != v7 >> 22 || (v11 = v9->f0x30_32, (v10 & v11) != v11)) {
                        return 0;
                    }
                    if (v9->f0x0_64 == 0) {
                        return 0;
                    }
                }
            }
        }
        v12 = ((struct s_14000b5b0_33 *)(*(ptr_u *)v3));
        if (v12 != NULL) {
            v13 = *(uint32_u *)(v12->f0x28_64 + (v2 << 2));
            if (((v13 >> 17) & 0x3ff) == v1 >> 22 && (v14 = v12->f0x30_32, (v13 & v14) == v14) && v12->f0x0_64 != 0) goto L_143428071;
        }
    }
    v15 = a3->f0x28_32;
    v16 = (uint64_t)v15 & 0x1ffff;
    if (v16 != 0x1ffff) {
        v17 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
        if (v17 != NULL) {
            v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
            if (((v18 >> 17) & 0x3ff) == v15 >> 22 && (v19 = v17->f0x30_32, (v18 & v19) == v19) && v17->f0x0_64 != 0) {
                return 0;
            }
        }
    }
    if ((uint32_t)v2 != 0x1ffff) {
    L_143428071:
        v20 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v20 != NULL) {
            v21 = *(uint32_u *)(v20->f0x28_64 + (v2 << 2));
            if (((v21 >> 17) & 0x3ff) == v1 >> 22) {
                v22 = v20->f0x30_32;
                if ((v21 & v22) == v22) {
                    v23 = v20->f0x0_64;
                    if (v23 != 0) {
                        v24 = a3->f0x28_32;
                        v25 = (uint64_t)v24 & 0x1ffff;
                        if (v25 != 0x1ffff) {
                            v26 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
                            if (v26 != NULL) {
                                v27 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
                                if (((v27 >> 17) & 0x3ff) == v24 >> 22 && (v28 = v26->f0x30_32, (v27 & v28) == v28)) {
                                    v29 = v26->f0x0_64;
                                    if (v29 != 0) {
                                        v30 = v20->f0x8_32 * (uint32_t)v2;
                                        v31 = v23 + v30 == v29 + (uint32_t)v25 * v26->f0x8_32;
                                        return v31;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 32)), &local_48);
    ((int32_t (*)(FD_ANYARGS))sub_144fa06a0)(a3, &local_58,   &v30);
    v32 = v_fsub32x4(local_48, local_58);
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v31 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)), u128(0x41c8000041c80000, 0x41c8000041c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    return v31;
}

struct class_1464032b0 *class_1464032b0::ctor_2(uint32_t a2, struct s_1401013c0_1 *a3)
{
    uint64_t v1, v2, v4, v5, v9, v10, v12, v13, v16;
    uint16_t v3, v6, v7, v14;
    void *v8, *v11, *v15;
    uint8_t local_48[24];

    this->vt = ((struct class_1464032b0_vtbl *)((void *)&g_1464032b0));
    this->f0x10_64 = sub_143428420(a2);
    this->f0x18_32 = a2;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 32)), ((struct s_1404e9720_34 *)(a3)));
    this->f0x60_64 = 300;
    this->f0x9d0_64 = 300;
    this->f0x67a0_64 = 0;
    this->f0x67a8_32 = 0;
    this->f0x67b0_64 = 0;
    this->f0x67b8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 0x67c0) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x67d0) = v256(0, 0, 0, 0);
    this->f0x67f0_32 = *(uint32_u *)(this->f0x10_64 + 12);
    this->f0x6808_32 = 0;
    this->f0x680c_16 = 0;
    this->f0x6810_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x67f4) = 0;
    v1 = sub_144d9c140(16, 3072);
    v2 = 0;
    do {
        if (v1 != 0) {
            ((struct class_146402410 *)((struct class_146402410 *)(v1 + v2)))->ctor();
        }
        v2 = v2 + 96;
    } while (v2 != 3072);
    v3 = this->f0x67aa_16;
    if (v3 != 0) {
        v4 = 0;
        v5 = (uint64_t)((uint32_t)v3 << 5) * 3;
        for (;;) {
            VCALL(v4, 0)(v4, 0);
            if (v5 == 96) break;
            v4 = v4 + 96;
            v5 = v5 - 96;
        }
    }
    v6 = this->f0x67ba_16;
    this->f0x67aa_16 = 32;
    this->f0x67a0_64 = v1;
    if (v6 <= 31) {
        v7 = this->f0x67b8_16;
        v8 = (void *)this->f0x67b0_64;
        v9 = sub_144d9c140(16, 3072);
        if (v7 != 0) {
            v10 = 0;
            do {
                v11 = (void *)(v9 + v10);
                if (v11 != NULL) {
                    *(ptr_u *)v11 = (void *)&g_14640a7b8;
                    v12 = (uint64_t)v8 + 72 + v10;
                    *(v256_u *)(((char *)(v11)) + 16) = *(v256_u *)(v12 - 56);
                    *(ptr_u *)v11 = (void *)&g_14640a7a8;
                    *(uint64_u *)(((char *)(v11)) + 48) = *(uint64_u *)(v12 - 24);
                    *(ptr_u *)v11 = (void *)&g_146402410;
                    *(uint32_u *)(((char *)(v11)) + 64) = *(uint32_u *)(v12 - 8);
                    *(uint128_u *)(((char *)(v11)) + 72) = *(uint128_u *)v12;
                    *(uint64_u *)(((char *)(v11)) + 85) = *(uint64_u *)(v12 + 13);
                }
                v10 = v10 + 96;
            } while ((uint64_t)((uint32_t)v7 << 5) * 3 != v10);
            if (v7 == 32) goto L_b11;
        }
        v13 = (uint64_t)((uint32_t)v7 << 5) * 3;
        do {
            if (v9 != 0) {
                ((struct class_146402410 *)((struct class_146402410 *)(v9 + v13)))->ctor();
            }
            v13 = v13 + 96;
        } while (v13 != 3072);
    L_b11:
        v14 = this->f0x67ba_16;
        if (v14 != 0) {
            v15 = v8;
            v16 = (uint64_t)((uint32_t)v14 << 5) * 3;
            for (;;) {
                VCALL(v15, 0)(v15, 0);
                if (v16 == 96) break;
                v15 = ((char *)(v15)) + 96;
                v16 = v16 - 96;
            }
        }
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
        this->f0x67ba_16 = 32;
        this->f0x67b0_64 = v9;
    }
    sub_144fa06a0(a3, local_48);
    this->sub_1420233a0();
    return this;
}

uint64_t sub_143428420(uint32_t a1)
{
    uint16_t v1;
    uint64_t v2, v4, v7;
    void *v3, *v5, *v8;
    int64_t v6;

    v1 = *(uint16_u *)&g_148760780;
    if (v1 == 0) {
        v2 = 0;
        return v2 != 0 ? v2 : (uint64_t)&g_1487607b0;
    }
    v3 = *(ptr_u *)&g_148760778;
    v4 = v1;
    v5 = v3;
    v6 = v1;
    do {
        v7 = v4 >> 1;
        v8 = ((char *)(v5)) + ((v7 + (v4 & 0xfffffffffffffffe)) << 4);
        if (*(uint32_u *)v8 >= a1) {
            v4 = v7;
        } else {
            v4 = ~v7 + v6;
            v5 = ((char *)(v8)) + 48;
        }
        v6 = v4;
    } while (v6 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)((uint64_t)v1 * 3) << 4) && *(uint32_u *)v5 == a1) {
        v2 = (uint64_t)v5 + 4;
        return v2 != 0 ? v2 : (uint64_t)&g_1487607b0;
    }
    v2 = 0;
    return v2 != 0 ? v2 : (uint64_t)&g_1487607b0;
}
