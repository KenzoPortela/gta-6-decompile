#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448fc960.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140005970.h"
#include "unsorted/1400093e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140034db0.h"
#include "unsorted/14003afa0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140086830.h"
#include "unsorted/1400c69e0.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1400fb5b0.h"
#include "unsorted/14010ab40.h"
#include "unsorted/1401c0010.h"
#include "unsorted/14031f560.h"
#include "unsorted/14036e8c0.h"
#include "unsorted/14037bcb0.h"
#include "unsorted/14039dc10.h"
#include "unsorted/140435830.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/1406ec6c0.h"
#include "unsorted/140863ea0.h"
#include "unsorted/140b980e0.h"
#include "unsorted/140b98160.h"
#include "unsorted/140cf2a00.h"
#include "unsorted/141011a90.h"
#include "unsorted/141346f70.h"
#include "unsorted/1414508c0.h"
#include "unsorted/1415ce410.h"
#include "unsorted/1415f44f0.h"
#include "unsorted/1415f5b40.h"
#include "unsorted/141606b10.h"
#include "unsorted/1418c1be0.h"
#include "unsorted/1418cdd00.h"
#include "unsorted/141b2e3d0.h"
#include "unsorted/1423040f0.h"
#include "unsorted/1448d76f0.h"
#include "unsorted/1448dc4a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da54f0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144f62370.h"
#include "unsorted/144f626a0.h"
#include "unsorted/144f62e80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144ffa950.h"
#include "unsorted/145162950.h"
#include "unsorted/14526cbc0.h"
#include "unsorted/145274e70.h"
#include "unsorted/145464ab0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/14001ae10.h"

struct class_1466980e0 *class_1466980e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 168);
    }
    return this;
}

uint64_t class_1466980e0::vf2()
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), *(uint32_u *)(this->f0x20_64 + 64))));
}

void class_1466980e0::vf3()
{
    uint128_t xmm11;
    struct s_1448fc9a0_32 *v1;
    struct s_144f62a80_2 *v2;
    struct s_1448fc9a0_33 *v3;
    void *v4, *v13, *v19, *v42, *v48;
    uint128_t v5, v6, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37;
    struct s_1448fc9a0_35 *v7;
    uint32_t v8, v14, v17;
    uint64_t v9, v11, v12, v15, v18, v41, v43;
    struct s_1448fc9a0_36 *v10;
    struct s_1448fc9a0_37 *v16;
    struct s_1448fc9a0_41 *v38;
    struct class_1463ce850 *v39;
    struct class_1463ce850 *v40;
    int32_t v44, v46;
    bool v45;
    struct class_1466980e0 *v47;
    uint8_t local_3cc4[12];
    uint8_t local_3cb8[48];
    uint128_t local_3c78;
    uint8_t local_3c68[64];
    uint8_t local_3c28[15192];

    __chkstk();
    v1 = (struct s_1448fc9a0_32 *)this->f0x20_64;
    *(uint64_u *)&local_3c28[15184] = 0;
    v2 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
    v3 = (struct s_1448fc9a0_33 *)this->f0x28_64;
    *(ptr_u *)&local_3cc4[4] = this;
    if ((uint8_t)sub_1448fd730(((void *)(*(uint64_u *)(v3->f0x38_64 + 152))), ((struct s_1448fd730_1 *)(local_3c28)), v2) != 0) {
        if (v1->f0x28_16 != 0) {
            v4 = (void *)(*(uint64_u *)&local_3cc4[4] + 144);
            v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v6 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5);
            v7 = ((struct s_1400682f0_33 *)(((char *)((void *)v1)) + 24));
            v8 = 0;
            do {
                v9 = v7->f0x8_64 + ((uint64_t)v8 << 4);
                v10 = ((struct s_140004ce0_1 *)(*(ptr_u *)(v9 + 8)));
                *(uint32_u *)local_3cc4 = *(uint32_u *)v9;
                v11 = ((uint64_t)(sub_1448fe3c0(((struct s_1400fb5b0_0 *)(v4)), local_3cc4)));
                v12 = VCALL(v10, 2)(v10);
                v13 = *(ptr_u *)v11;
                if (v13 != NULL) {
                    VCALL(v13, 0)(v13, 1);
                }
                *(uint64_u *)v11 = v12;
                if ((uint32_t)VCALL(v10, 1)(v10)   != 1) goto continue_b19;
                v14 = v10->f0x8_32;
                if (v14 == 1) {
                    v15 = ((uint64_t)(sub_14526cbc0(((void *)(*(uint64_u *)&local_3c28[15184])))));
                    v16 = ((struct s_1448fc9a0_37 *)(*(ptr_u *)&local_3c28[15184]));
                    if ((uint8_t)v15 == 0) {
                        if ((uint8_t)sub_140026c90(v16) == 0) goto L_b17;
                        v16 = ((struct s_1448fc9a0_37 *)(*(ptr_u *)&local_3c28[15184]));
                        v17 = *(uint32_u *)(sub_141b2ec10(((struct class_146696f80 *)(*(uint64_u *)(v16->f0x3b30_64 + 8)))) + 520);
                    } else {
                        v17 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v16->f0x3b30_64 + 8)))) + 56);
                    }
                    if (v17 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v16->f0x8_64)))) {
                        xmm11 = 0;
                    } else {
                        v18 = VCALL(v16, 30)(v16, v17);
                        VCALL(v16, 33)(v16, (uint32_t)v18, local_3cb8);
                        xmm11 = *(uint128_t *)&local_3cb8[16];
                    }
                L_b17:
                    v19 = *(ptr_u *)&local_3c28[15184];
                    VCALL(v19, 60)(v19, &local_3c78);
                    v20 = v_fmuladd32x4(local_3c78, u128(0x3e8000003e800000, 0x3e8000003e800000), xmm11);
                    VCALL(v19, 17)(v19, local_3cb8);
                    v21 = *(uint128_t *)&local_3cb8[16];
                    v22 = v_fmul32x4(v20, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v21, v_shuffle32x4(v21, *(uint128_u *)&local_3cb8[32], 3, 0, 7, 4), 3, 3, 6, 4)));
                    VCALL(v19, 17)(v19, local_3c68);
                    v23 = *(uint128_t *)&local_3c68[48];
                    v24 = (uint32_t)v22;
                    v25 = v_fsub32x4(xmm11, local_3c78);
                    v26 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), *(uint128_u *)&local_3c68[32], v_fmuladd32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), *(uint128_u *)&local_3c68[16], v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)local_3c68, v23)));
                    v27 = v_shuffle32x4(v26, v23, 0, 1, 2, 7);
                    v28 = v_fround_rtz32x4(v_fmul32x4(v6, v27));
                    v29 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v28));
                    VCALL(v19, 17)(v19, local_3cb8, v28, v23);
                    v30 = *(uint128_t *)&local_3cb8[16];
                    v31 = v_fmul32x4(v25, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v30, v_shuffle32x4(v30, *(uint128_u *)&local_3cb8[32], 3, 0, 7, 4), 3, 3, 6, 4)));
                    VCALL(v19, 17)(v19, local_3c68);
                    v32 = *(uint128_t *)&local_3c68[48];
                    v33 = (uint32_t)v31;
                    v34 = v_fmuladd32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), *(uint128_u *)&local_3c68[32], v_fmuladd32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), *(uint128_u *)&local_3c68[16], v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)local_3c68, v32)));
                    v35 = v_shuffle32x4(v34, v32, 0, 1, 2, 7);
                    v36 = v_fround_rtz32x4(v_fmul32x4(v6, v35));
                    v37 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
                    v38 = (struct s_1448fc9a0_41 *)sub_140b98160(((struct s_14036ec40_0 *)(*(uint64_u *)&local_3cc4[4])), 1, 0);
                    *(uint128_t *)local_3cb8 = v_shuffle32x4(v_shuffle32x4(v34, v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), v35), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v32), 0, 1, 2, 7);
                    *(uint128_t *)local_3c68 = v_shuffle32x4(v_shuffle32x4(v26, v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), v27), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v23), 0, 1, 2, 7);
                    sub_140b980e0(((struct s_1400ff240_0 *)(v38)), local_3c68, local_3cb8, 0.25f);
                    v39 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                    v38->f0x50_64 = v39->vt->vf39(v39, 13, local_3cb8, 0.25f);
                    v40 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                    v41 = v40->vt->vf39(v40, 0);
                    v38->f0x58_64 = v38->f0x58_64 | v41;
                    v38->f0x8c_32 = 1;
                    v42 = *(ptr_u *)sub_1448fe3c0(((struct s_1400fb5b0_0 *)(v4)), local_3cc4);
                    v43 = (uint64_t)local_3cb8;
                } else {
                    if (v14 != 0) goto continue_b19;
                    if (sub_1415fd060(((struct s_14036ec40_0 *)(*(uint64_u *)&local_3cc4[4])), 0, 0) == 0) {
                        sub_141606b70(((struct s_14036ec40_0 *)(*(uint64_u *)&local_3cc4[4])), 0);
                    }
                    v42 = *(ptr_u *)sub_1448fe3c0(((struct s_1400fb5b0_0 *)(v4)), local_3cc4);
                    v43 = (uint64_t)local_3cb8;
                }
                sub_1448fe3a0(((void *)(v43)), 0);
                *(uint128_t *)(((char *)(v42)) + 16) = *(uint128_t *)local_3cb8;
            continue_b19:
                v44 = v8 + 1;
                v45 = v44 >= v7->f0x10_16;
                v7 = v45 ? NULL : v7;
                v46 = v45 ? 0 : v44;
                v8 = v46;
            } while (v8 != 0 || v7 != NULL);
        }
        v47 = ((struct class_1466980e0 *)(*(ptr_u *)&local_3cc4[4]));
        sub_1448fd7e0(v47, ((struct s_1418c1be0_1 *)(local_3c28)));
        v47->f0x88_8 = v47->f0x88_8 | 8;
    }
    v48 = *(ptr_u *)&local_3c28[15184];
    if (v48 != NULL) {
        VCALL(v48, 0)(v48, 0);
    }
    return;
}

void class_1466980e0::vf9(struct s_1448fcec0_1 *a2)
{
    struct s_1448fcec0_33 *v1, *v10;
    struct s_1448fcec0_49 *v2;
    uint32_t v3, v12, v26, v29, v36, v56, v57;
    uint64_t v4, v14, v16, v19, v22, v23, v25, v28, v34;
    struct s_1448fcec0_50 *v5;
    void *v6, *v18, *v27;
    int32_t v7, v9, v21, v61, v63;
    bool v8, v38, v62;
    struct s_1448fcec0_34 *v11;
    uint8_t v13, v35, v55;
    struct s_1448fcec0_35 *v15;
    struct s_144f62a80_2 *v17;
    struct s_1448fcec0_39 *v20, *v54;
    struct s_1448fcec0_41 *v24;
    struct class_1463ce850 *v30;
    struct class_1463ce850 *v31;
    struct class_1463ce850 *v32;
    struct class_1463ce850 *v33;
    struct s_1448fcec0_40 *v37;
    uint128_t v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53;
    struct s_1448fcec0_43 *v58;
    struct s_1448fcec0_42 *v59;
    struct s_1448fcec0_44 *v60;
    uint32_t local_3c24;
    uint64_t local_3c20;
    uint64_t local_3c18;
    uint64_t local_3c10;
    uint8_t local_3c08[12];
    uint8_t local_3bf8[16];
    uint8_t local_3be8[15124];

    __chkstk();
    if ((uint32_t)VCALL(a2, 1)(a2)   != 3) {
        if ((uint32_t)VCALL(a2, 1)(a2)   != 11) {
            if ((uint32_t)VCALL(a2, 1)(a2)   != 4) {
                return;
            }
            if (*(uint32_u *)(a2->f0x10_64 + 20) != 1) {
                return;
            }
            if (*(uint32_u *)a2->f0x8_64 == 0) {
                return;
            }
            v1 = (struct s_1448fcec0_33 *)this->f0x20_64;
            if (v1->f0x28_16 == 0) {
                return;
            }
            v2 = ((struct s_1448fcec0_49 *)(((char *)((void *)v1)) + 24));
            v3 = 0;
            do {
                v4 = (uint64_t)v3 << 4;
                v5 = ((struct s_1423044a0_34 *)(*(ptr_u *)(v2->f0x8_64 + v4 + 8)));
                if ((uint32_t)VCALL(v5, 1)(v5)   == 1 && v5->f0x8_32 == 1) {
                    v6 = *(ptr_u *)sub_1448fe0b0(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 144)), ((void *)(v4 + v2->f0x8_64)));
                    sub_1448fe3a0(local_3bf8, 1);
                    *(uint128_t *)(((char *)(v6)) + 16) = *(uint128_t *)local_3bf8;
                }
                v7 = v3 + 1;
                v8 = v7 >= v2->f0x10_16;
                v9 = v8 ? 0 : v7;
                v2 = v8 ? NULL : v2;
                v3 = v9;
            } while (v3 != 0 || v2 != NULL);
        } else {
            v10 = (struct s_1448fcec0_33 *)this->f0x20_64;
            local_3c20 = (uint64_t)this;
            *(uint64_u *)&local_3bf8[8] = 0;
            *(ptr_u *)local_3bf8 = (void *)&g_146696f80;
            *(uint32_u *)&local_3be8[2312] = 0;
            *(uint32_u *)&local_3be8[15120] = 0;
            *(v256_u *)local_3be8 = v256(0, 0, 0, 0);
            if (v10->f0x28_16 != 0) {
                local_3c10 = local_3c20 + 144;
                v11 = ((struct s_1400682f0_33 *)(((char *)((void *)v10)) + 24));
                v12 = 0;
                v13 = 0;
                do {
                    v14 = (uint64_t)v12 << 4;
                    v15 = ((struct s_14031f560_33 *)(*(ptr_u *)(v11->f0x8_64 + v14 + 8)));
                    if ((uint32_t)VCALL(v15, 1)(v15)   != 3) goto continue_b34;
                    if ((v13 & 1) == 0) {
                        v16 = local_3c20 + 40;
                        v17 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v16 + 56) + 152))));
                        v18 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v16 + 56) + 152);
                        ((struct class_146696f80 *)(local_3bf8))->sub_144f62a80(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v18)) + ((uint64_t)*(uint8_t *)(((char *)(v18)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v17, 0);
                    }
                    v19 = v15->f0x8_64;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    local_3c24 = v15->f0x10_32;
                    sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
                    v20 = (struct s_1448fcec0_39 *)a2->f0x38_64;
                    if (v20 != NULL) {
                        for (;;) {
                            v21 = a2->f0x8_32;
                            if (lshr32(v20->f0x8c_32, (uint32_t)(v21 != 0)) & 1) {
                                v22 = 0xffff000000000000;
                            } else {
                                v22 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v21 << 1) + 240) << 48;
                            }
                            v23 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v21 << 3) + 40))), *(uint16_u *)(((char *)((void *)v20)) + ((uint64_t)(uint32_t)v21 << 1) + 40));
                            v24 = ((struct s_1448fcec0_41 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                            if (v24 == NULL) {
                                v25 = 0;
                            } else {
                                v26 = v24->f0x10_32;
                                v25 = v26 + (v26 == 0);
                            }
                            sub_140cf2ee0(((uint64_t)(local_3c08)), ((struct s_140193c00_1 *)(local_3bf8)), ((uint64_t)(uint16_t)v23 << 32) | (v25 | v22));
                            v27 = *(ptr_u *)local_3c08;
                            if ((v19 >> (VCALL(v27, 52)(v27, *(uint32_u *)&local_3c08[8])   & 0x3f)) & 1) {
                                v28 = sub_145275f20(((struct s_140038650_32 *)(*(uint64_u *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40) + 8))));
                                v29 = local_3c24;
                                if (((uint8_t)v29 & 1) != 0) {
                                    v30 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                                    if ((v30->vt->vf39(v30, 0)   & v28) != 0) goto L_b48;
                                }
                                if (((uint8_t)v29 & 2) != 0) {
                                    v31 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                                    if ((v31->vt->vf39(v31, 2)   & v28) != 0) goto L_b48;
                                }
                                if (((uint8_t)v29 & 4) != 0) {
                                    v32 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                                    if ((v32->vt->vf39(v32, 3)   & v28) != 0) goto L_b48;
                                }
                                if (((uint8_t)v29 & 8) != 0) {
                                    v33 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                                    if ((v33->vt->vf39(v33, 4)   & v28) != 0) goto L_b48;
                                }
                                if (((uint8_t)v29 & 0x10) == 0) break;
                                v34 = *(uint64_u *)(a2->f0x28_64 + 32);
                                if (v34 == 0 || v34 != *(uint64_u *)(a2->f0x30_64 + 32)) {
                                    v35 = 0;
                                    v36 = 0;
                                    goto L_b33;
                                }
                            L_b48:
                                v37 = (struct s_1448fcec0_40 *)a2->f0x40_64;
                                v38 = a2->f0x8_32 == 0;
                                v39 = *(uint128_t *)(((char *)((void *)v37)) + 64);
                                v40 = v39 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                v41 = (uint32_t)v40;
                                v42 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle32x4(v40, v40, 1, 1, 5, 5)), v_fmul32x4(u128(0xbf800000, 0x3f80000000000000), v_shuffle32x4(v39, v39, 0, 2, 5, 4)), v_fmul32x4(u128(0x3f800000, 0xbf800000), v_shuffle32x4(v39, v39, 2, 1, 4, 5)));
                                v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                                v46 = rsqrtps(v45);
                                v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v42);
                                v48 = v37->f0x60_32;
                                v49 = v37->f0x64_32;
                                v50 = v37->f0x68_32;
                                v51 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7)), v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7), v_shuffle32x4(v39, v39, 1, 2, 4, 7))), v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v39)));
                                if (!v38) {
                                    v51 = v51 ^ u128(0x8000000080000000, 0x8000000080000000);
                                }
                                if (!v38) {
                                    v39 = v39 ^ u128(0x8000000080000000, 0x8000000080000000);
                                }
                                v52 = v_shuffle32x4(v_fmul32x4(v51, v39), 0, 0, 1, 2, 7);
                                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                                v35 = 1;
                                v36 = v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)), 0);
                                goto L_b33;
                            }
                            v54 = (struct s_1448fcec0_39 *)a2->f0x38_64;
                            if (v54 == NULL) break;
                            v20 = (struct s_1448fcec0_39 *)v54->f0x20_64;
                            a2->f0x38_64 = (uint64_t)v20;
                            if (v20 == NULL) break;
                            a2->f0x10_32 = 0;
                            v55 = v20->f0x8b_8;
                            a2->f0x14_32 = v55;
                            if (v55 == 0) {
                                v56 = 1;
                                for (;;) {
                                    v57 = v20->f0x8b_8;
                                    if (v56 < v57) break;
                                    v20 = (struct s_1448fcec0_39 *)v20->f0x20_64;
                                    if (v20 == NULL || a2->f0x18_8 == 0) goto continue_b29;
                                    while (v20->f0x8b_8 == 0 || v20->f0x4c_8 == 1) {
                                        v20 = (struct s_1448fcec0_39 *)v20->f0x20_64;
                                        if (v20 == NULL) break;
                                    }
                                continue_b29:
                                    if (v20 == NULL) {
                                        a2->f0x10_32 = v55;
                                        a2->f0x38_64 = 0;
                                        goto break_b32;
                                    }
                                    v56 = 0;
                                }
                                a2->f0x10_32 = v56;
                                local_3c18 = v56;
                                v58 = (struct s_1448fcec0_43 *)sub_145165400();
                                a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v20)) + (local_3c18 << 1) + 112) * v58->f0x14_32 + v58->f0x8_64;
                                a2->f0x14_32 = v57;
                                a2->f0x38_64 = (uint64_t)v20;
                            } else {
                                v59 = (struct s_1448fcec0_42 *)sub_145165400();
                                a2->f0x40_64 = v20->f0x70_16 * v59->f0x14_32 + v59->f0x8_64;
                            }
                        }
                    }
                break_b32:
                    v35 = 0;
                    v36 = 0;
                L_b33:
                    v60 = ((struct s_1448fcec0_44 *)(*(ptr_u *)sub_1448fe0b0(((struct s_1400fb5b0_0 *)(local_3c10)), ((void *)(v14 + v11->f0x8_64)))));
                    v60->f0x8_8 = v35;
                    *(uint128_t *)(((char *)((void *)v60)) + 16) = 0;
                    v60->f0x20_32 = v36;
                    v13 = 1;
                continue_b34:
                    v61 = v12 + 1;
                    v62 = v61 >= v11->f0x10_16;
                    v11 = v62 ? NULL : v11;
                    v63 = v62 ? 0 : v61;
                    v12 = v63;
                } while (v12 != 0 || v11 != NULL);
            }
            *(ptr_u *)local_3bf8 = (void *)&g_146696f80;
            sub_144e2aa90(local_3be8);
        }
    } else {
        this->f0x88_8 = this->f0x88_8 | 1;
    }
    return;
}

uint64_t class_1466980e0__vf16(void)
{
    return (uint64_t)&g_149fecf70;
}

void class_1466980e0::vf17(uint32_t a2, void *a3)
{
    if (a2 == 0) {
        sub_1448fd540(this, *(uint32_u *)a3); return;
    }
    return;
}

uint64_t sub_1448fd540(struct class_1466980e0 *a1, uint32_t a2)
{
    struct s_144e4e7d0_0 *v1;
    struct s_1448fd540_32 *v2, *v12;
    struct s_144f62a80_2 *v3;
    uint64_t v4, v7, v15;
    uint16_t v5, v13;
    void *v6, *v11, *v14;
    uint8_t v8, v9;
    uint32_t v10, v16, v17;
    uint8_t local_3ba4[12];
    uint8_t local_3b98[15192];

    __chkstk();
    if (a2 == 1) {
        v1 = (struct s_144e4e7d0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        v2 = (struct s_1448fd540_32 *)a1->f0x20_64;
        *(uint64_u *)&local_3b98[15184] = 0;
        v3 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v4 = sub_1448fd730(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))), ((struct s_1448fd730_1 *)(local_3b98)), v3);
        if ((uint8_t)v4 != 0) {
            if ((a1->f0x88_8 & 4) == 0) {
                v5 = v2->f0x58_16;
                if (v5 != 0) {
                    v6 = (void *)v2->f0x50_64;
                    v7 = 0;
                    v8 = 1;
                    do {
                        v9 = v8 & (uint8_t)sub_141011a90(((struct s_14010ab40_32 *)(a1->f0x28_64)), *(uint32_u *)(((char *)(v6)) + v7));
                        v7 = v7 + 4;
                        v8 = v9;
                    } while ((uint32_t)v5 << 2 != v7);
                    if (v9 == 0) goto L_b14;
                }
                sub_144e4e190(v1, 0x8875e556, 1);
                a1->f0x88_8 = a1->f0x88_8 | 4;
            }
        L_b14:
            sub_1448fd7e0(a1, ((struct s_1418c1be0_1 *)(local_3b98)));
            v10 = a1->f0x88_32 & 3;
            if (v10 != 1) {
                v4 = v10;
            } else {
                v4 = ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_144e4e190)(v1, 0x78f314e3, 1)));
                a1->f0x88_8 = a1->f0x88_8 | 2;
            }
        }
        v11 = *(ptr_u *)&local_3b98[15184];
        if (v11 != NULL) {
            v4 = VCALL(v11, 0)(v11, 0);
        }
    } else {
        if (a2 != 0) {
            return 0x3b98;
        }
        v12 = (struct s_1448fd540_32 *)a1->f0x20_64;
        v13 = v12->f0x58_16;
        if (v13 == 0) {
            v4 = 0x3b98;
        } else {
            v14 = (void *)v12->f0x50_64;
            v15 = 0;
            do {
                v4 = sub_141346f70(((struct s_14010ab40_32 *)(a1->f0x28_64)), *(uint32_u *)(((char *)(v14)) + v15), 7);
                v15 = v15 + 4;
            } while ((uint32_t)v13 << 2 != v15);
        }
        if (v12->f0x44_8 != 0) {
            v16 = v12->f0x48_32;
            *(uint64_u *)local_3b98 = 0;
            *(uint32_u *)local_3ba4 = 3;
            *(uint32_u *)&local_3b98[8] = v16;
            *(uint32_u *)&local_3b98[24] = 0;
            *(uint8_t *)&local_3b98[28] = 0;
            *(uint64_u *)&local_3b98[16] = 0xffffffff00000000;
            *(uint64_u *)&local_3ba4[4] = 0x3f40000000000000;
            v17 = (uint8_t)sub_1418cdd00(((struct s_14036ec40_0 *)(a1)), ((struct s_140214c90_1 *)(local_3ba4)), ((struct s_140077fc0_33 *)(local_3b98)), 0) != 0 ? (uint32_t)0xc627a537 : 0x78866a1;
            v4 = ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_144e4e190)(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), v17, 1)));
        }
    }
    return v4;
}

int8_t sub_1448fd730(void *a1, struct s_1448fd730_1 *a2, struct s_144f62a80_2 *a3)
{
    void *v1, *v2;
    struct s_1448fd730_1 *v3, *v4;

    v1 = (void *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)*(uint8_t *)(((char *)(a1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32);
    v2 = *(ptr_u *)v1;
    if (*(uint8_t *)(((char *)(v2)) + 121) == 255) {
        if (*(uint8_t *)(((char *)(v2)) + 122) == 255) {
            return 0;
        }
        v3 = (struct s_1448fd730_1 *)a2->f0x3b50_64;
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 0);
            a2->f0x3b50_64 = 0;
        }
        ((struct class_14669a4c0 *)((struct class_14669a4c0 *)a2))->ctor(((struct class_146696f80 *)(v1)), a3);
    } else {
        v4 = (struct s_1448fd730_1 *)a2->f0x3b50_64;
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 0);
            a2->f0x3b50_64 = 0;
        }
        ((struct class_1466998a0 *)((struct class_1466998a0 *)a2))->ctor_2(((struct class_146696f80 *)(v1)), a3);
    }
    a2->f0x3b50_64 = (uint64_t)a2;
    return 1;
}

void sub_1448fd7e0(struct class_1466980e0 *a1, struct s_1448fd7e0_1 *a2)
{
    uint32_t v1, v6, v8, v10, v76;
    struct s_1448fd7e0_33 *v2;
    uint16_t v3, v83;
    struct s_1448fd7e0_34 *v4;
    struct s_1448fd7e0_35 *v5;
    uint64_t v7, v11, v16, v34, v37, v39, v45, v74, v85;
    struct s_1448fd7e0_36 *v9;
    void *v12, *v84, *v86;
    uint128_t v13, v14, v15, v17, v18, v19, v20, v21, v23, v25, v26, v27, v28, v29, v30, v31, v32, v36,
        v38, v40, v41, v42, v43, v44, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73;
    struct s_1448fd7e0_39 *v22;
    struct s_1448fd7e0_41 *v24;
    uint8_t v33;
    float v35;
    struct class_146396ed0 *v75;
    struct s_1415f44f0_1 *v77;
    struct s_144ffb1c0_0 *v78;
    int32_t v79, v81;
    bool v80;
    struct s_1448fd7e0_46 *v82;
    uint8_t local_1a4[12];
    uint8_t local_198[80];
    uint8_t local_148[64];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x88_32;
    if (((uint8_t)v1 & 8) != 0) {
        a1->f0x88_32 = v1 & 0xfffffff7;
    } else {
        v2 = (struct s_1448fd7e0_33 *)a1->f0x20_64;
        v3 = v2->f0x28_16;
        *(ptr_u *)&local_198[72] = v2;
        if (v3 != 0) {
            v4 = (struct s_1448fd7e0_34 *)a2->f0x3b50_64;
            v5 = (struct s_1448fd7e0_35 *)(*(uint64_u *)&local_198[72] + 24);
            *(ptr_u *)&local_1a4[4] = ((char *)((void *)a1)) + 144;
            v6 = 0;
            do {
                v7 = v5->f0x8_64 + ((uint64_t)v6 << 4);
                v8 = *(uint32_u *)v7;
                *(uint32_u *)local_1a4 = v8;
                v9 = ((struct s_140003fc0_36 *)(*(ptr_u *)(v7 + 8)));
                v10 = (uint32_t)VCALL(v9, 1)(v9, v8)   - 1;
                if (v10 > 5) goto continue_b38;
                switch ((uint64_t)v10) {
                case 0:
                    v11 = ((uint64_t)(sub_1448fe0b0(((struct s_1400fb5b0_0 *)(*(uint64_u *)&local_1a4[4])), local_1a4)));
                    if (v9->f0x8_32 != 0) break;
                    v12 = *(ptr_u *)v11;
                    if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v4->f0x3b30_64 + 8)))) + 123) != 1) {
                        v13 = 0x7f7fffff;
                    } else {
                        v14 = *(uint128_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v4->f0x3b30_64 + 8)))) + 48);
                        if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v4->f0x8_64))) == 0) {
                            v15 = 0;
                        } else {
                            v16 = VCALL(v4, 30)(v4, 0);
                            VCALL(v4, 33)(v4, (uint32_t)v16, local_198);
                            v15 = *(uint128_t *)&local_198[16];
                        }
                        VCALL(v4, 17)(v4, local_198);
                        v17 = *(uint128_t *)&local_198[16];
                        v18 = v_fmul32x4(v15, v_fadd32x4(v_shuffle32x4(v17, v_shuffle32x4(v17, *(uint128_u *)&local_198[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                        VCALL(v4, 17)(v4, local_148);
                        v19 = (uint32_t)v18;
                        v20 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), *(uint128_u *)&local_148[32], v_fmuladd32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), *(uint128_u *)&local_148[16], v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_t *)local_148, *(uint128_u *)&local_148[48])));
                        v21 = v_shuffle64x2(v20, v20, 1, 2);
                        v13 = insert128(v21, as_u32(as_f32((uint32_t)v21) - as_f32((uint32_t)v_shuffle64x2(v14, v14, 1, 2))), 0, 32);
                    }
                    sub_1448fe250(local_198, v13);
                    *(uint128_t *)(((char *)(v12)) + 16) = *(uint128_t *)local_198;
                    break;
                case 1:
                    v22 = ((struct s_1448fd7e0_39 *)(*(ptr_u *)sub_1448fe0b0(((struct s_1400fb5b0_0 *)(*(uint64_u *)&local_1a4[4])), local_1a4)));
                    VCALL(v4, 22)(v4, local_148);
                    if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v4->f0x3b30_64 + 8)))) + 123) != 1) {
                        v23 = *(uint128_t *)local_148;
                    } else {
                        v24 = (struct s_1448fd7e0_41 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v4->f0x3b30_64 + 8))));
                        v25 = v24->f0x40_32;
                        v26 = v24->f0x44_32;
                        v27 = v24->f0x48_32;
                        VCALL(v4, 17)(v4, local_198);
                        v28 = *(uint128_t *)&local_198[16];
                        v29 = *(uint128_t *)local_198;
                        v30 = *(uint128_t *)&local_198[32];
                        v31 = v_shuffle32x4(v29, v30, 0, 4, 1, 5);
                        v32 = v_shuffle32x4(v28, 0, 0, 4, 1, 5);
                        v23 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v29, v30, 2, 6, 3, 7), v_shuffle32x4(v28, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v31, v32, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v31, v32, 0, 4, 1, 5))))), *(uint128_u *)local_148);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v33 = v9->f0x8_32;
                    v22->f0x8_32 = 0;
                    if ((v33 & 0x10) != 0) {
                        local_f8 = u128(0x401c61aa401c61aa, 0x401c61aa401c61aa);
                        v34 = VCALL(v4, 64)(v4, &local_f8);
                        v22->f0x8_32 = (v22->f0x8_32 & 0xffffffef) | ((uint32_t)(uint8_t)v34 << 4);
                    }
                    if ((v33 & 8) != 0) {
                        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v4->f0x3b30_64 + 8)))) + 123) != 1) {
                            v35 = 3.4028235e38f;
                        } else {
                            v36 = *(uint128_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v4->f0x3b30_64 + 8)))) + 48);
                            if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v4->f0x8_64))) == 0) {
                                v37 = (uint64_t)local_198;
                                v38 = 0;
                            } else {
                                v39 = VCALL(v4, 30)(v4, 0);
                                VCALL(v4, 33)(v4, (uint32_t)v39, local_198);
                                v37 = (uint64_t)local_198;
                                v38 = *(uint128_t *)&local_198[16];
                            }
                            VCALL(v4, 17)(v4, v37);
                            v40 = *(uint128_t *)&local_198[16];
                            v41 = v_fmul32x4(v38, v_fadd32x4(v_shuffle32x4(v40, v_shuffle32x4(v40, *(uint128_u *)&local_198[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                            VCALL(v4, 17)(v4, local_148);
                            v42 = (uint32_t)v41;
                            v43 = v_fmuladd32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), *(uint128_u *)&local_148[32], v_fmuladd32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), *(uint128_u *)&local_148[16], v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_t *)local_148, *(uint128_u *)&local_148[48])));
                            v44 = v_shuffle64x2(v43, v43, 1, 2);
                            v35 = as_f32((uint32_t)v44) - as_f32((uint32_t)v_shuffle64x2(v36, v36, 1, 2));
                        }
                        v22->f0x8_32 = (v22->f0x8_32 & 0xfffffff7) + ((uint64_t)(v35 > 1.0f) << 3);
                    }
                    if ((v33 & 4) != 0) {
                        v45 = VCALL(v4, 63)(v4);
                        v22->f0x8_32 = (v22->f0x8_32 & 0xfffffffb) + ((uint64_t)(uint8_t)v45 << 2);
                    }
                    if ((v33 & 2) != 0) {
                        VCALL(v4, 60)(v4, &local_108);
                        v46 = v_shuffle32x4(v_fmul32x4(v23, local_108), 0, 0, 1, 2, 7);
                        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                        v22->f0x8_32 = (v22->f0x8_32 & 0xfffffffd) + ((uint64_t)((v_fcmp_olt32x4(u128(0x4000000040000000, 0x4000000040000000), v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 1);
                    }
                    VCALL(v4, 17)(v4, local_198);
                    v48 = *(uint128_t *)&local_198[48];
                    v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)(((char *)((void *)v22)) + 16) = v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v48);
                    VCALL(v4, 17)(v4, local_198);
                    v50 = *(uint128_t *)local_198;
                    v51 = *(uint128_t *)&local_198[16];
                    v52 = *(uint128_t *)&local_198[32];
                    v53 = *(uint32_u *)local_198;
                    v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
                    v55 = *(uint32_u *)&local_198[20];
                    v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
                    v57 = *(uint32_u *)&local_198[40];
                    v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
                    v59 = v_shuffle32x4(v52, v_shuffle32x4(v50, v51, 0, 5, 2, 3), 4, 5, 2, 3);
                    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 6), v_shuffle32x4(v59, v59, 1, 2, 4, 5));
                    v61 = v_fadd32x4(v60, v_shuffle32x4(v59, v59, 0, 1, 6, 4));
                    v62 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v59, v60), v61, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v63 = rsqrtps(v62);
                    v64 = v_shuffle32x4(v_shuffle32x4(v51, v52, 4, 5, 2, 3), v50, 2, 0, 5, 4);
                    v65 = v_shuffle32x4(v_shuffle32x4(v50, v51, 4, 5, 2, 3), v52, 0, 5, 2, 3);
                    v66 = v_shuffle32x4(v65, v65, 1, 2, 4, 4);
                    v67 = v_fadd32x4(v64, v66);
                    v68 = v_fsub32x4(v64, v66);
                    v69 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v70 = v_shuffle32x4(v67, v68, 4, 1, 2, 3);
                    v71 = v_shuffle32x4(v67, v68, 0, 5, 2, 3);
                    v72 = (uint32_t)v69;
                    v73 = (uint32_t)v_fcmp_olt32x4(0, v61);
                    *(uint128_t *)(((char *)((void *)v22)) + 32) = v_select32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v69, v69, 3, 3, 7, 7), v_shuffle32x4(v68, v62, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v54, v58) & v_fcmp_olt32x4(v56, v58), v_fmul32x4(v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v67, v68, 1, 0, 6, 6), v62, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v54, v56), v_fmul32x4(v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v71, v71, 1, 2), v62, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v70, v70, 0, 2, 5, 4), v62, 4, 1, 2, 3)))));
                    VCALL(v4, 61)(v4, local_198, v58, v61);
                    *(uint128_t *)(((char *)((void *)v22)) + 64) = *(uint128_t *)local_198;
                    VCALL(v4, 60)(v4, local_198);
                    *(uint128_t *)(((char *)((void *)v22)) + 48) = *(uint128_t *)local_198;
                    VCALL(v4, 62)(v4, local_198);
                    *(uint128_t *)(((char *)((void *)v22)) + 80) = *(uint128_t *)local_198;
                    sub_1415d4170(v4, local_198);
                    *(uint128_t *)(((char *)((void *)v22)) + 96) = *(uint128_t *)local_198;
                    *(uint128_t *)(((char *)((void *)v22)) + 112) = v23;
                    VCALL(v4, 23)(v4, local_198);
                    *(uint128_t *)(((char *)((void *)v22)) + 128) = *(uint128_t *)local_198;
                    v22->f0x90_8 = (uint8_t)sub_1414508c0(((struct class_146696f80 *)(*(uint64_u *)(v4->f0x3b30_64 + 8))));
                    break;
                case 2: case 3:
                    break;
                case 4:
                    v74 = ((uint64_t)(sub_1448fe0b0(((struct s_1400fb5b0_0 *)(*(uint64_u *)&local_1a4[4])), local_1a4)));
                    sub_1448fe310(((struct s_14003afa0_32 *)(*(uint64_u *)v74)), a1->f0x40_32);
                    break;
                case 5:
                    v75 = ((struct class_146396ed0 *)(*(ptr_u *)sub_1448fe0b0(((struct s_1400fb5b0_0 *)(*(uint64_u *)&local_1a4[4])), local_1a4)));
                    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v75->f0x10_8) != 0) {
                        v76 = v9->f0xc_32;
                        if (v76 == 1) {
                            v77 = (struct s_1415f44f0_1 *)sub_14010ac60(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
                        } else {
                            if (v76 != 0) goto L_b36;
                            v77 = (struct s_1415f44f0_1 *)sub_1400c7b50(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
                        }
                        sub_1448fe260(v75, v77);
                    L_b36:
                        ((struct class_146396ed0 *)(v75))->vf16();
                    }
                    v78 = (struct s_144ffb1c0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
                    sub_144ffb190(v78, v9->f0x8_32, ((struct s_140034e90_1 *)(v75->f0x8_64)), 1);
                    break;
                default:
                    __unreachable();
                }
            continue_b38:
                v79 = v6 + 1;
                v80 = v79 >= v5->f0x10_16;
                v5 = v80 ? NULL : v5;
                v81 = v80 ? 0 : v79;
                v6 = v81;
            } while (v6 != 0 || v5 != NULL);
        }
        v82 = ((struct s_1400b7600_35 *)(*(ptr_u *)&local_198[72]));
        v83 = v82->f0x38_16;
        if (v83 != 0) {
            v84 = (void *)v82->f0x30_64;
            v85 = 0;
            do {
                v86 = *(ptr_u *)(((char *)(v84)) + v85);
                VCALL(v86, 2)(v86, a1, a2, ((char *)((void *)a1)) + 144);
                v85 = v85 + 8;
            } while ((uint32_t)v83 << 3 != v85);
        }
    }
    return;
}

void *sub_1448fe0b0(struct s_1448fe0b0_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v10, v12, v18, v19;
    int32_t v3;
    uint64_t v4, v7, v13, v14, v21;
    void *v6, *v11, *v17;
    struct s_1448fe0b0_32 *v8, *v9;
    struct s_1448fe0b0_33 *v15, *v16;
    struct s_1448fe0b0_34 *v20;
    uint64_t local_48;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v3;
        a1->f0x0_64 = sub_144f97130(v3 > -1 ? (uint64_t)(uint32_t)v3 << 3 : 0xffffffffffffffff);
        if (v3 != 0) {
            v4 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v4 << 3)) = 0;
                v4 = v4 + 1;
            } while ((uint32_t)v3 != v4);
        }
        a1->f0x17_8 = 1;
        v2 = v3;
    }
    v5 = *(uint32_u *)a2;
    v6 = (void *)a1->f0x0_64;
    v7 = v5 % v2;
    v8 = ((struct s_1448fe0b0_32 *)(*(ptr_u *)(((char *)(v6)) + (v7 << 3))));
    v9 = v8;
    while (v9 != NULL) {
        if (v5 == v9->f0x0_32) {
            return ((char *)((void *)v9)) + 8;
        }
        v9 = (struct s_1448fe0b0_32 *)v9->f0x10_64;
    }
    v10 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v10;
    if (v10 != v2 || a1->f0x17_8 == 0) {
        v11 = v6;
    } else {
        local_48 = (uint64_t)a2;
        v12 = (uint32_t)sub_1400f6200(v2);
        v13 = (uint64_t)v12 << 3;
        v11 = (void *)sub_144f97130((int32_t)v12 > -1 ? v13 : 0xffffffffffffffff);
        memset(v11, 0, v13);
        v14 = 0;
        do {
            v15 = ((struct s_1448fe0b0_33 *)(*(ptr_u *)(((char *)(v6)) + (v14 << 3))));
            while (v15 != NULL) {
                v16 = (struct s_1448fe0b0_33 *)v15->f0x10_64;
                v17 = ((char *)(v11)) + ((uint64_t)(v15->f0x0_32 % v12) << 3);
                v15->f0x10_64 = *(uint64_u *)v17;
                *(ptr_u *)v17 = v15;
                v15 = v16;
            }
            v14 = v14 + 1;
        } while (v14 != v2);
        a1->f0x8_32 = v12;
        if (v6 == NULL) {
            v18 = v5;
            v19 = v12;
        } else {
            sub_144d9c130(((uint64_t)(v6)));
            v18 = *(uint32_u *)a2;
            v19 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v11;
        v7 = v18 % v19;
        v8 = ((struct s_1448fe0b0_32 *)(*(ptr_u *)(((char *)(v11)) + (v7 << 3))));
    }
    v20 = (struct s_1448fe0b0_34 *)sub_144f97130(24);
    if (v20 != NULL) {
        v20->f0x0_32 = *(uint32_u *)a2;
        v20->f0x8_64 = 0;
        v20->f0x10_64 = (uint64_t)v8;
    }
    v21 = v7 << 3;
    *(ptr_u *)(((char *)(v11)) + v21) = v20;
    return (void *)(*(uint64_u *)(a1->f0x0_64 + v21) + 8);
}

uint128_t sub_1448fe250(void *a1, float a2)
{
    uint128_t v1, v2;

    v1 = (uint128_t)as_u32(a2);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    *(uint128_t *)a1 = v2;
    return v2;
}

void sub_1448fe260(struct class_146396ed0 *a1, struct s_1415f44f0_1 *a2)
{
    struct s_1448fe260_32 *v1, *v2, *v3;
    uint32_t v4, v5;

    v1 = (struct s_1448fe260_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_144da54f0(v1, a2, 0, ((uint64_t)(&g_14abbebc8))); return;
    }
    v2 = (struct s_1448fe260_32 *)sub_144f97130(64);
    if (v2 != NULL) {
        sub_1406a3c40(v2, a2);
        v3 = (struct s_1448fe260_32 *)a1->f0x8_64;
        if (v3 != v2) {
            v2->f0x30_32 = v2->f0x30_32 + 1;
            if (v3 != NULL) {
                v4 = v3->f0x30_32;
                v3->f0x30_32 = v4 - 1;
                if (v4 == 1) {
                    sub_144e3f350(v3);
                    sub_144d9c130(((uint64_t)(v3)));
                }
            }
            a1->f0x8_64 = (uint64_t)v2;
        }
    }
    v5 = v2->f0x30_32;
    v2->f0x30_32 = v5 - 1;
    if (v5 != 1) {
        return;
    }
    sub_144e3f350(v2);
    sub_144d9c130(((uint64_t)(v2))); return;
}

void sub_1448fe310(struct s_1448fe310_0 *a1, float a2)
{
    int32_t v1, v6, v7;
    void *v2, *v5, *v8;
    uint64_t v3;
    struct s_1448fe310_32 *v4;
    int64_t v9;
    uint32_t local_24;

    local_24 = as_u32(a2);
    v1 = a1->f0x10_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_1448fe310_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    do {
        v5 = (void *)v4->f0x8_64;
        VCALL(v5, 3)(v5, &local_24);
        v4 = (struct s_1448fe310_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v6 = a1->f0x10_32;
        v7 = v3 + 1;
        if (v7 >= v6) continue;
        v8 = (void *)a1->f0x8_64;
        v9 = (int64_t)v7 + 1;
        for (;;) {
            v4 = ((struct s_1448fe310_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) - 8)));
            if (v4 != NULL) break;
            if (v9 < v6) {
                v9 = v9 + 1;
            } else {
                break;
            }
        }
        v3 = v9 - 1;
    } while (v4 != NULL);
    return;
}

void sub_1448fe3a0(void *a1, uint8_t a2)
{
    uint128_t v1;

    v1 = -(uint32_t)a2;
    *(uint128_t *)a1 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    return;
}

void *sub_1448fe3c0(struct s_1448fe3c0_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v10, v11, v13, v19, v20;
    int32_t v3;
    uint64_t v4, v6, v14, v15, v22;
    void *v7, *v12, *v18;
    struct s_1448fe3c0_32 *v8, *v9;
    struct s_1448fe3c0_33 *v16, *v17;
    struct s_1448fe3c0_34 *v21;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v3;
        a1->f0x0_64 = sub_144f97130(v3 > -1 ? (uint64_t)(uint32_t)v3 << 3 : 0xffffffffffffffff);
        if (v3 != 0) {
            v4 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v4 << 3)) = 0;
                v4 = v4 + 1;
            } while ((uint32_t)v3 != v4);
        }
        a1->f0x17_8 = 1;
        v2 = v3;
    }
    v5 = *(uint32_u *)a2;
    v6 = v5 % v2;
    v7 = (void *)a1->f0x0_64;
    v8 = ((struct s_1448fe3c0_32 *)(*(ptr_u *)(((char *)(v7)) + (v6 << 3))));
    v9 = v8;
    while (v9 != NULL) {
        if (v5 == v9->f0x0_32) {
            return ((char *)((void *)v9)) + 8;
        }
        v9 = (struct s_1448fe3c0_32 *)v9->f0x10_64;
    }
    v10 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v10;
    if (v10 != v2) {
        v11 = *(uint32_u *)a2;
    } else {
        if (a1->f0x17_8 == 0) {
            v12 = v7;
        } else {
            v13 = (uint32_t)sub_1400f6200(v2);
            v14 = (uint64_t)v13 << 3;
            v12 = (void *)sub_144f97130((int32_t)v13 > -1 ? v14 : 0xffffffffffffffff);
            memset(v12, 0, v14);
            v15 = 0;
            do {
                v16 = ((struct s_1448fe3c0_33 *)(*(ptr_u *)(((char *)(v7)) + (v15 << 3))));
                while (v16 != NULL) {
                    v17 = (struct s_1448fe3c0_33 *)v16->f0x10_64;
                    v18 = ((char *)(v12)) + ((uint64_t)(v16->f0x0_32 % v13) << 3);
                    v16->f0x10_64 = *(uint64_u *)v18;
                    *(ptr_u *)v18 = v16;
                    v16 = v17;
                }
                v15 = v15 + 1;
            } while (v15 != v2);
            a1->f0x8_32 = v13;
            if (v7 == NULL) {
                v19 = v13;
            } else {
                sub_144d9c130(((uint64_t)(v7)));
                v19 = a1->f0x8_32;
            }
            a1->f0x0_64 = (uint64_t)v12;
            v2 = v19;
            v7 = v12;
        }
        v20 = *(uint32_u *)a2;
        v6 = v20 % v2;
        v11 = v20;
        v8 = ((struct s_1448fe3c0_32 *)(*(ptr_u *)(((char *)(v12)) + (v6 << 3))));
    }
    v21 = (struct s_1448fe3c0_34 *)sub_144f97130(24);
    if (v21 != NULL) {
        v21->f0x0_32 = v11;
        v21->f0x8_64 = 0;
        v21->f0x10_64 = (uint64_t)v8;
    }
    v22 = v6 << 3;
    *(ptr_u *)(((char *)(v7)) + v22) = v21;
    return (void *)(*(uint64_u *)(a1->f0x0_64 + v22) + 8);
}

void class_1466980e0::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v7;
    struct s_1448fe550_32 *v4, *v6;
    void *v5;

    this->vt = ((struct class_1466980e0_vtbl *)((void *)&g_1466980e0));
    v1 = this->f0x98_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1448fe550_32 *)(*(ptr_u *)(this->f0x90_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b7;
            do {
                v5 = (void *)v4->f0x8_64;
                v6 = (struct s_1448fe550_32 *)v4->f0x10_64;
                if (v5 != NULL) {
                    VCALL(v5, 0)(v5, 1);
                }
                sub_144d9c130(((uint64_t)(v4)));
                v4 = v6;
            } while (v4 != NULL);
            v3 = this->f0x98_32;
        continue_b7:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v7 = this->f0x90_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x90_64 = 0;
    this->f0xa0_32 = 0;
    this->f0x98_32 = 0;
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor(); return;
}
