#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bc3e70.h"
#include "unsorted/140001000.h"
#include "unsorted/140014250.h"
#include "unsorted/140035fd0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400580d0.h"
#include "unsorted/14005ae10.h"
#include "unsorted/140068c00.h"
#include "unsorted/140073030.h"
#include "unsorted/140096250.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010a590.h"
#include "unsorted/14016d020.h"
#include "unsorted/1402264d0.h"
#include "unsorted/1404a2380.h"
#include "unsorted/140549cd0.h"
#include "unsorted/140613e80.h"
#include "unsorted/1408ac750.h"
#include "unsorted/1408ad090.h"
#include "unsorted/140d572f0.h"
#include "unsorted/141046f40.h"
#include "unsorted/141553620.h"
#include "unsorted/141d0a090.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144defd30.h"
#include "unsorted/144e710b0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144e929d0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144edc640.h"
#include "unsorted/144edc6b0.h"
#include "unsorted/144edc6e0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f46d60.h"
#include "unsorted/144f52410.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1451fccf0.h"
#include "unsorted/145285440.h"
#include "unsorted/1452af620.h"
#include "unsorted/145ecc720.h"

void class_146384d40::sub_141bc3e70(struct s_14016fd00_37 *a2)
{
    if (*(uint8_t *)&g_146d31b62 == 1) {
        this->sub_141bc3ec0(a2);
    }
    if (*(uint8_t *)&g_146d31b60 != 1) {
        return;
    }
    sub_141bc4550(this, a2); return;
}

void class_146384d40::sub_141bc3ec0(struct s_14016fd00_37 *a2)
{
    struct s_14054a180_0 *v1;
    uint64_t v2, v3, v5, v8, v9, v10, v15, v18, v24, v28, v33, v34, v37, v38, v41, v45, v69, v74;
    int32_t v4, v13, v25, v26, v47;
    uint32_t v6, v7, v14, v17, v20, v21, v22, v23, v35, v39, v40, v43, v46, v49, v68, v72, v73;
    uint128_t v11, v12, v51, v52, v53, v55, v56, v57, v58, v59, v60, v61, v66, v67, v70, v71;
    void *v16, *v27, *v29, *v30, *v31;
    uint8_t v19, v54;
    uint16_t v32;
    struct s_141bc3ec0_32 *v36;
    struct s_1408ad200_0 *v42;
    struct s_141bc3ec0_33 *v44;
    struct s_1408ad200_0 *v48;
    struct s_141bc3ec0_34 *v50;
    float v62, v63, v64, v65;
    uint32_t local_150;
    uint8_t local_14a;
    uint8_t local_149[5];
    uint8_t local_141[29];
    uint8_t local_124[12];
    uint8_t local_114[28];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = sub_14054a180(v1, 0);
        local_c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_c8, local_b8);
        v3 = sub_145288fa0(((struct s_144f86ac0_1 *)(this->f0x18_64)), local_b8);
        if ((uint32_t)v2 != 0 && (uint8_t)v3 != 0) {
            return;
        }
    }
    *(uint8_t *)local_141 = 1;
    *(uint8_t *)local_149 = 1;
    sub_1408ac900(local_141, local_149);
    if (*(uint8_t *)local_141 == 0 && *(uint8_t *)local_149 != 1) {
        return;
    }
    v4 = this->f0xdc0_32;
    if (v4 >= 1) {
        v5 = 0;
        do {
            if (*(uint32_u *)(((char *)((void *)this)) + v5 + 2904) == 4) {
                return;
            }
            v5 = v5 + 128;
        } while ((uint64_t)(uint32_t)v4 << 7 != v5);
    }
    v6 = this->f0xde4_32;
    if (v6 == 0) {
        return;
    }
    *(uint64_u *)&local_141[1] = 0;
    v7 = v6;
    do {
        v8 = *(uint64_u *)&local_141[1];
        v9 = this->f0xde8_64 + v8 * 24;
        if (*(uint8_t *)(v9 + 4) != 0) goto continue_b47;
        if (*(uint8_t *)(v9 + 5) != 0) {
            return;
        }
        v10 = a2->f0x20_64 + v8 * 96;
        v11 = *(uint128_t *)(v10 + 16);
        v12 = *(uint128_t *)(v10 + 32);
        local_14a = *(uint8_t *)(v10 + 48);
        if ((uint8_t)this->sub_145ecc720() != 0) {
            v13 = this->f0xb30_32;
            if (v13 >= 1) {
                v14 = *(uint32_u *)&g_14abbef40;
                v15 = 0;
                do {
                    v16 = ((char *)((void *)this)) + v15;
                    v17 = *(uint32_u *)(((char *)(v16)) + 60);
                    if (v17 == 6) {
                        if (v14 - *(uint32_u *)(((char *)(v16)) + 84) < 0xafc8) {
                            return;
                        }
                    } else if (v17 == 5) {
                        return;
                    }
                    v15 = v15 + 44;
                } while ((uint64_t)((int64_t)v13 * 44) != v15);
            }
        }
        if (*(uint16_u *)(v10 + 64) == 0) goto continue_b47;
        v18 = *(uint32_u *)(v9 + 12) - 1;
        v19 = *(uint8_t *)(*(uint64_u *)(v9 + 16) + (v18 << 3));
        *(uint64_u *)&local_124[4] = v18;
        if (v19 != 0) goto continue_b47;
        sub_144defd30(((struct s_140005a50_0 *)(local_114)), this->f0xdd4_32, 0);
        v20 = *(uint32_u *)&local_114[4];
        *(uint32_u *)&local_141[13] = v20;
        if (v20 != 0) {
            v21 = *(uint32_u *)local_114;
            v22 = *(uint32_u *)&local_114[8];
            *(uint32_u *)&local_149[1] = 0;
            *(uint32_u *)&local_141[25] = v21;
            *(uint32_u *)&local_141[21] = v22;
            v23 = 0xffffffff;
            v24 = 0xffffffff;
            do {
                v25 = *(uint32_u *)&local_141[13];
                v26 = (int32_t)(*(uint32_u *)&local_141[21] * *(uint32_u *)&local_149[1] + *(uint32_u *)&local_141[25]) % v25;
                v27 = (void *)this->f0xdd8_64;
                local_150 = v23;
                v28 = (uint32_t)(((v26 >> 31) & v25) + v26);
                v29 = ((char *)(v27)) + v28 * 56;
                if (*(uint8_t *)v29 != 0) goto continue_b45;
                if (*(uint8_t *)(((char *)(v29)) + 2) != 0) goto continue_b45;
                v30 = (void *)a2->f0x30_64;
                *(uint32_u *)&local_141[9] = v24;
                v31 = ((char *)(v30)) + v28 * 96;
                v32 = *(uint16_u *)(((char *)(v31)) + 88);
                if (v32 != 0) {
                    v33 = *(uint64_u *)&g_146df5b88;
                    v34 = (uint64_t)(uint32_t)v33 * 0x5cdcfaa7 + (v33 >> 32);
                    v35 = ((uint32_t)v34 & 0x7fff) % v32;
                    v36 = ((struct s_140036ff0_33 *)(*(ptr_u *)&g_14a9ec8e0));
                    *(uint32_u *)&local_141[17] = v32;
                    *(uint64_u *)&local_114[12] = v35;
                    v37 = (uint64_t)(uint32_t)v34 * 0x5cdcfaa7 + (v34 >> 32);
                    *(uint64_u *)&g_146df5b88 = v37;
                    v38 = 0;
                    v39 = v35;
                    do {
                        *(uint64_u *)&local_114[20] = v38;
                        if (((uint8_t)v37 & 0x10) == 0) {
                            v40 = (int32_t)(v39 + v32 - (uint32_t)v38) % v32;
                        } else {
                            v40 = (v39 + (uint32_t)v38) % v32;
                        }
                        v41 = v40;
                        if (*(uint64_u *)&local_141[1] != *(uint32_u *)(*(uint64_u *)(((char *)(v31)) + 80) + v41 * 48 + 32)) goto continue_b49;
                        v42 = ((struct s_1404a2380_0 *)(*(ptr_u *)(v36->f0x90_64 + (v41 << 3))));
                        if (v42 == NULL) goto continue_b49;
                        if ((uint8_t)sub_1408ad200(v42) != 0) goto L_b30;
                    continue_b49:
                        v39 = *(uint64_u *)&local_114[12];
                        v38 = (uint32_t)*(uint64_u *)&local_114[20] + 1;
                        v43 = *(uint32_u *)&local_141[17];
                        *(uint32_u *)&local_141[17] = v43 - 1;
                    } while (v43 != 1);
                }
                v28 = local_150;
                v41 = *(uint32_u *)&local_141[9];
            L_b30:
                if ((uint32_t)v28 == -1) break;
                v24 = (uint32_t)v41;
                v44 = ((struct s_140036ff0_33 *)(*(ptr_u *)&g_14a9ec8e0));
                v45 = *(uint64_u *)(((char *)(v31)) + 80) + v24 * 48;
                v46 = *(uint32_u *)(v45 + 40);
                v47 = (uint32_t)sub_1452afef0(v44, 2, *(uint32_u *)(v45 + 36));
                if (v47 >= 0) {
                    v48 = ((struct s_1404a2380_0 *)(*(ptr_u *)(v44->f0x90_64 + ((uint64_t)(uint32_t)v47 << 3))));
                    if (v48 != NULL) {
                        if ((uint8_t)sub_1408ad200(v48) != 0) {
                            sub_1408ad2a0(local_124, v48);
                            v49 = *(uint32_u *)local_124;
                            if ((~v49 & 0x3fffff) != 0) {
                                v50 = (struct s_141bc3ec0_34 *)sub_144e929d0(v49);
                                if (v50 == NULL) break;
                                if (local_14a != 0) {
                                    v51 = v12;
                                    v12 = v11;
                                    v11 = v51;
                                }
                                v52 = v_fsub32x4(v11, v12);
                                v53 = v_shuffle64x2(v11, v11, 1, 2);
                                v54 = *(uint8_t *)&local_141[1];
                                v55 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                                v58 = rsqrtps(v57);
                                v59 = v_fmul32x4(v_fmul32x4(v52, u128(0x4519200045192000, 0x4519200045192000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58));
                                v60 = v_fadd32x4(v11, v59);
                                v61 = v_fmul32x4(v59, v59);
                                v62 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
                                v63 = as_f32(rsqrtss(as_u32(v62)));
                                v64 = f32_fma(f32_fma(v63 * v63 * v62, -0.5f, 0.5f), v63, v63);
                                v65 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v62) & as_u32(v64 * v62)), 0.12222222f, as_f32((uint32_t)v53));
                                v66 = v_shuffle32x4(v_shuffle32x4(v60, insert128(v53, as_u32(v65), 0, 32), 0, 1, 4, 3), v60, 0, 1, 2, 4);
                                v67 = insert128(0xbf000000, as_u32(v64), 0, 32);
                                v68 = 10;
                                do {
                                    v69 = *(uint64_u *)&g_146df5b88;
                                    *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v69 * 0x5cdcfaa7 + (v69 >> 32);
                                    ((void (*)(FD_ANYARGS))sub_144f46f40)(v60, v_shuffle32x4(v60, v60, 1, 1, 3, 3), __noarg, v67,   &v70);
                                    if (as_f32((uint32_t)v70) > v65) goto continue_b51;
                                    v71 = v50->f0x2c_32;
                                    local_d8 = v66;
                                    if ((uint8_t)sub_140d5a3b0(((struct s_1400044d0_32 *)(&local_d8)), v71) == 0) goto continue_b51;
                                    v72 = *(uint64_u *)&local_124[4];
                                    local_e8 = v11;
                                    local_f8 = v66;
                                    if ((uint8_t)sub_141bc5020(this, &local_f8, &local_e8, v49, v47, 4, v54, (uint32_t)v28, v72, v46) != 0) {
                                        sub_141d0a090(((void *)(this->f0xdd8_64)), ((void *)(this->f0xde8_64)), 4, v54, (uint32_t)v28, (uint32_t)*(uint64_u *)&local_124[4], 1);
                                        return;
                                    }
                                continue_b51:
                                    v67 = __clobbered_xmm3;
                                    v68 = v68 - 1;
                                } while (v68 != 0);
                                return;
                            }
                        }
                    }
                }
                local_150 = v28;
            continue_b45:
                v23 = local_150;
                v73 = *(uint32_u *)&local_149[1] + 1;
                *(uint32_u *)&local_149[1] = v73;
            } while (v73 != *(uint32_u *)&local_141[13]);
        }
        v7 = this->f0xde4_32;
    continue_b47:
        v74 = *(uint64_u *)&local_141[1] + 1;
        *(uint64_u *)&local_141[1] = v74;
    } while (v74 < v7);
    return;
}

void sub_141bc4550(struct s_141bc4550_0 *a1, void *a2)
{
    struct s_14054a180_0 *v1;
    uint64_t v2, v3, v11, v13, v24, v33, v34, v35, v37, v38, v39, v42, v43, v46, v49, v50, v59, v61, v66;
    uint32_t v4, v5, v6, v7, v10, v19, v23, v25, v27, v45, v47, v51, v67;
    int32_t v8, v9, v44;
    struct s_141bc4550_32 *v12;
    void *v14, *v17, *v20, *v21, *v22, *v26, *v28, *v30, *v31, *v32, *v58, *v65;
    uint16_t v15, v29, v41, v60;
    struct s_141bc4550_33 *v16;
    uint128_t v18, v48, v64;
    struct s_141bc4550_36 *v36;
    struct s_141bc4550_37 *v40;
    v256_t v52, v53, v54, v55, v56, v57;
    struct s_141bc4550_41 *v62, *v63;
    uint32_t local_efc;
    uint64_t local_ef8;
    uint64_t local_ef0;
    uint32_t local_ee4;
    uint32_t local_ee0;
    uint32_t local_edc;
    uint64_t local_ed8;
    uint64_t local_ed0;
    uint8_t local_ec4[12];
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint128_t local_e98;
    uint128_t local_e88;
    uint128_t local_e78;
    uint128_t local_e68;
    uint8_t local_e58[16];
    uint8_t local_e48[16];
    uint8_t local_e38[40];
    uint8_t local_e10[1133];
    uint8_t local_998[400];
    uint8_t local_808[572];
    uint8_t local_5c8[40];
    uint8_t local_5a0[1272];

    local_ef8 = (uint64_t)a2;
    if ((uint32_t)sub_141bc4d70(a1) > 9) {
        return;
    }
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = sub_14054a180(v1, 0);
        local_e68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_e68, local_e48);
        v3 = sub_145288fa0(((struct s_144f86ac0_1 *)(a1->f0x18_64)), local_e48);
        if ((uint32_t)v2 != 0 && (uint8_t)v3 != 0) {
            return;
        }
    }
    sub_144defd30(((struct s_140005a50_0 *)(local_ec4)), a1->f0xdd4_32, 0);
    v4 = *(uint32_u *)&local_ec4[4];
    if (v4 == 0) {
        return;
    }
    v5 = *(uint32_u *)local_ec4;
    v6 = *(uint32_u *)&local_ec4[8];
    local_ef0 = (uint64_t)a1;
    local_efc = v4;
    local_edc = v5;
    local_ee0 = v6;
    v7 = 0;
    v8 = v4;
    do {
        v9 = (int32_t)(local_ee0 * v7 + local_edc) % v8;
        v10 = ((v9 >> 31) & v8) + v9;
        v11 = a1->f0xdd8_64 + (uint64_t)v10 * 56;
        if (*(uint8_t *)v11 != 0) goto continue_b7;
        if (*(uint8_t *)(v11 + 2) != 0) goto continue_b7;
        v12 = (struct s_141bc4550_32 *)local_ef8;
        v13 = (uint64_t)v10 * 96;
        local_ed0 = v13;
        v14 = (void *)v12->f0x30_64;
        v15 = *(uint16_u *)(((char *)(v14)) + v13 + 88);
        if (v15 == 0) goto continue_b7;
        v16 = (struct s_141bc4550_33 *)local_ef8;
        v17 = ((char *)(v14)) + local_ed0;
        v18 = *(uint128_t *)(((char *)(v17)) + 16);
        v19 = v16->f0x40_32;
        v20 = (void *)v16->f0x48_64;
        v21 = *(ptr_u *)(((char *)(v17)) + 80);
        local_ed8 = (uint64_t)v17;
        local_ee4 = v19;
        v22 = ((char *)(v21)) + 36;
        v23 = 0xffffffff;
        v24 = 0;
        do {
            v25 = (int32_t)sub_141bc4da0(((struct class_146384d40 *)(local_ef0)), local_ee4, v20, *(uint32_u *)v22) > 0 ? (uint32_t)v24 : v23;
            v24 = v24 + 1;
            v22 = ((char *)(v22)) + 48;
            v23 = v25;
        } while (v15 != v24);
        a1 = (struct s_141bc4550_0 *)local_ef0;
        v8 = local_efc;
        if (v25 == -1) goto continue_b7;
        v26 = (void *)(v11 + 40);
        v27 = *(uint32_u *)v26;
        if (v27 == 4) {
            v28 = (void *)(v11 + 38);
            v29 = *(uint16_u *)v28;
            sub_144e71130(*(uint32_u *)(v11 + 32));
            *(uint16_u *)v28 = 0;
            *(uint32_u *)v26 = 0;
            v30 = (void *)(v11 + 8);
            v31 = *(ptr_u *)v30;
            if (v31 != NULL) {
                v32 = (void *)(v11 + 36);
                memset(v31, 0, (uint32_t)*(uint16_u *)v32 << 6);
                if (*(uint16_u *)v32 != 0) {
                    v33 = 0;
                    v34 = 42;
                    do {
                        v33 = v33 + 1;
                        v35 = *(uint64_u *)v30 + v34;
                        *(uint64_u *)(v35 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v35 = 0;
                        *(uint16_u *)(v35 - 2) = 0xffff;
                        v34 = v34 + 64;
                    } while (v33 < *(uint16_u *)v32);
                }
            }
            if (v29 != 0) {
                v8 = local_efc;
                goto continue_b7;
            }
            sub_144f2b0e0(local_e58);
            local_e88 = v18;
            local_e98 = v18;
            if ((uint8_t)sub_141bc5140(&local_e98, &local_e88, 0, local_e58, 0) != 0) {
                v8 = local_efc;
                goto continue_b7;
            }
            v36 = ((struct s_140036ff0_33 *)(*(ptr_u *)&g_14a9ec8e0));
            v37 = (uint64_t)v25 * 48;
            v38 = *(uint64_u *)(local_ed8 + 80) + v37;
            v39 = sub_1452afef0(v36, 2, *(uint32_u *)(v38 + 36));
            v8 = local_efc;
            if ((int32_t)v39 < 0) goto continue_b7;
            v40 = ((struct s_140073030_34 *)(*(ptr_u *)(v36->f0x90_64 + ((uint64_t)(uint32_t)v39 << 3))));
            if (v40 == NULL) goto continue_b7;
            v41 = v40->f0x18_16;
            if (v41 == 0) goto continue_b7;
            v42 = *(uint64_u *)&g_146df5b88;
            v43 = (uint64_t)(uint32_t)v42 * 0x5cdcfaa7 + (v42 >> 32);
            *(uint64_u *)&g_146df5b88 = v43;
            sub_144f52410(((void *)(v40->f0x10_64)), local_e38, f32_to_i32_trunc((float)(int32_t)(uint32_t)v41 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v43 & 0x7fff)));
            v44 = *(uint32_u *)(v38 + 28);
            if (v44 < 1) {
                v45 = 0;
            } else {
                v46 = (uint64_t)(uint32_t)v43 * 0x5cdcfaa7 + (v43 >> 32);
                *(uint64_u *)&g_146df5b88 = v46;
                v45 = *(uint32_u *)(v38 + 12 + ((uint64_t)f32_to_i32_trunc((float)v44 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v46 & 0x7fff)) << 2));
            }
            a1 = (struct s_141bc4550_0 *)local_ef0;
            v47 = *(uint32_u *)local_e38;
            v48 = *(uint128_t *)(*(uint64_u *)(local_ef8 + 48) + local_ed0 + 32);
            local_eb8 = v18;
            local_ea8 = v48;
            if ((uint8_t)sub_141bc5020(a1, &local_eb8, &local_ea8, v47, (uint32_t)v39, 0, 0xffffffff, v10, v45, 0) != 0) {
                sub_141bc5330(a1->f0xe08_32, ((void *)(a1->f0xe10_64)), *(uint32_u *)(*(uint64_u *)(local_ed8 + 80) + v37 + 36));
                sub_141d0a090(((void *)(a1->f0xdd8_64)), ((void *)(a1->f0xde8_64)), 0, 0xffffffff, v10, v45, 1);
                if ((uint32_t)sub_141bc4d70(a1) >= 10) {
                    return;
                }
            }
        } else {
            if (v27 == 3) goto continue_b7;
            *(uint32_u *)&local_998[368] = 0;
            *(uint128_u *)&local_998[376] = 0;
            *(ptr_u *)&local_998[392] = local_808;
            *(uint32_u *)&local_998[384] = 6;
            *(uint64_u *)&local_808[48] = 128;
            *(uint32_u *)&local_808[568] = 0;
            sub_14010a590(((struct s_14010a590_0 *)(local_5c8)));
            if (*(uint8_t *)(*(uint64_u *)local_5c8 + 30) != 3) {
                memcpy(local_e38, local_5c8, 1312);
                v49 = (uint64_t)local_998;
                v50 = (uint64_t)local_e38;
            } else {
                v51 = *(uint32_u *)&local_5c8[36];
                *(v256_u *)local_e38 = *(v256_u *)local_5c8;
                *(uint64_u *)&local_e38[32] = 256;
                if (v51 != 0) {
                    if (v51 >= 257) {
                        *(uint32_u *)&local_e38[32] = v51;
                    }
                    memcpy(local_e10, local_5a0, (uint64_t)v51 << 2);
                    *(uint32_u *)&local_e38[36] = v51;
                }
                v52 = *(v256_u *)&local_5a0[1056];
                v53 = *(v256_u *)&local_5a0[1088];
                v54 = *(v256_u *)&local_5a0[1024];
                *(v256_u *)&local_e10[1101] = *(v256_u *)&local_5a0[1101];
                *(v256_u *)&local_e10[1088] = v53;
                *(v256_u *)&local_e10[1056] = v52;
                v55 = *(v256_u *)&local_5a0[1240];
                v56 = *(v256_u *)&local_5a0[1208];
                *(v256_u *)&local_e10[1024] = v54;
                *(v256_u *)&local_998[96] = v55;
                *(v256_u *)&local_998[64] = v56;
                v57 = *(v256_u *)&local_5a0[1144];
                *(v256_u *)&local_998[32] = *(v256_u *)&local_5a0[1176];
                *(v256_u *)local_998 = v57;
                v49 = (uint64_t)local_998;
                v50 = (uint64_t)local_e38;
            }
            v58 = (void *)(v11 + 8);
            *(uint64_u *)local_e38 = v49;
            *(ptr_u *)&local_998[376] = v58;
            if (*(uint32_u *)v26 == 3) {
                sub_144e710b0(((struct s_1400cb5a0_34 *)(v58)));
            }
            v59 = *(uint64_u *)v58;
            if (v59 == 0) {
                sub_144ec6720();
                v60 = *(uint16_u *)(v11 + 36);
                v61 = (uint32_t)v60 << 6;
                v62 = (struct s_141bc4550_41 *)sub_144f97130(v61);
                if (v60 != 0 && v62 != NULL) {
                    v63 = v62;
                    do {
                        *(v256_u *)(((char *)((void *)v63)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v63 = v256(0, 0, 0, 0);
                        v63->f0x20_64 = 0xffffffff00000000;
                        v63->f0x28_16 = 0xffff;
                        v63 = ((struct s_1400dd220_37 *)(((char *)((void *)v63)) + 64));
                    } while ((uint64_t)v63 != (uint64_t)v62 + v61);
                }
                *(ptr_u *)v58 = v62;
                sub_144ec6670();
                *(uint8_t *)(v11 + 44) = 1;
                v59 = *(uint64_u *)v58;
            }
            v64 = v_shuffle32x4(v18, v_fadd32x4(v18, u128(0xc1000000c1000000, 0xc1000000c1000000)), 4, 5, 2, 3);
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_e38)), ((void *)(v59)), *(uint16_u *)(v11 + 36), 0);
            *(ptr_u *)(*(uint64_u *)local_e38 + 16) = v58;
            v65 = (void *)sub_144febb80(((void *)(v50)));
            *(uint128_t *)local_5c8 = v_fadd32x4(u128(0x4100000041000000, 0x4100000041000000), v_shuffle32x4(v18, v18, 0, 1, 6, 4));
            local_e78 = v_shuffle32x4(v64, v64, 0, 1, 6, 4);
            sub_141554400(v65, &local_e78, local_5c8);
            *(uint64_u *)&local_e10[1096] = 64;
            sub_1400d0610(((struct s_140095710_0 *)(v50)), 1);
            *(uint64_u *)&local_808[48] = 128;
            *(uint32_u *)&local_998[388] = 0;
            v66 = *(uint64_u *)&local_998[392];
            if ((uint64_t)local_808 != v66 && v66 != 0) {
                sub_144d9c130(v66);
            }
            *(uint32_u *)&local_998[384] = 6;
            *(uint64_u *)&local_998[392] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(v50)));
        }
        v8 = local_efc;
    continue_b7:
        v67 = v7 + 1;
        v7 = v67;
    } while (v7 != (uint32_t)v8);
    return;
}

int32_t sub_141bc4d70(struct s_141bc4d70_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;

    v1 = a1->f0xb30_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v3 = v3 + (*(uint32_u *)(((char *)((void *)a1)) + v2 + 56) == 0);
            v2 = v2 + 44;
            if ((uint64_t)((int64_t)v1 * 44) == v2) {
                return v3;
            }
        }
    }
    return 0;
}

int32_t sub_141bc4da0(struct s_141bc4da0_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12, v21, v24, v25, v27, v30, v31, v32, v33, v35, v38, v40;
    uint128_t v2, v3, v7, v29;
    void *v6, *v26, *v28;
    int32_t v13, v16, v18, v20, v36;
    uint64_t v14, v15, v19, v22, v23, v37, v39;
    float v17;
    bool v34;

    if (((a2 == 0) | (sub_1400bf900(a4) == 0)) != 0) {
        return 0;
    }
    v1 = a4 >> 7;
    v2 = (uint8_t)a4 & 0x7f;
    v3 = v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v4 = v1;
    for (;;) {
        v5 = v4 & (a2 - 1);
        v6 = ((char *)(a3)) + (uint64_t)v5 * 1744;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v3));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (uint64_t)v10 * 108) != a4) goto continue_141bc4e34;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                v12 = *(uint32_u *)&g_14a1e8a10;
                v13 = v12 + 1;
                v14 = (int64_t)v13 * 715827883;
                v15 = (uint64_t)a3 + (uint64_t)(v10 & 0xf) * 108 + (uint64_t)(v11 >> 4) * 1744;
                v16 = *(uint32_u *)(v15 + ((uint64_t)v12 << 3) + 24);
                v17 = (float)(int32_t)(*(uint32_u *)(v15 + ((uint64_t)(v13 - ((uint32_t)(v14 >> 33) + (uint32_t)(v14 >> 63)) * 12) << 3) + 24) - v16) * 0.008333334f;
                v18 = f32_to_i32_trunc(f32_fma((float)(int32_t)((-(*(uint32_u *)&g_14ab5cdd0 & 1) & 0x3c) + *(uint32_u *)&g_14ab5cdd4), v17, (float)v16));
                v19 = sub_1452afef0(((void *)(*(uint64_u *)&g_14a9ec8e0)), 2, a4);
                v20 = a1->f0xb30_32;
                if (v20 < 1) {
                    v21 = v18;
                } else {
                    v22 = 0;
                    v21 = v18;
                    do {
                        v23 = v22 + 44;
                        v21 = v21 - ((uint32_t)v19 == *(uint32_u *)(((char *)((void *)a1)) + v22 + 52));
                        v22 = v23;
                    } while ((uint64_t)((int64_t)v20 * 44) != v22);
                }
                v24 = a1->f0xe08_32;
                if (v24 == 0) {
                    v25 = 0xffffffff;
                    v26 = (void *)a1->f0xe10_64;
                } else {
                    v26 = (void *)a1->f0xe10_64;
                    for (;;) {
                        v27 = v1 & (v24 - 1);
                        v28 = ((char *)(v26)) + (uint64_t)v27 * 208;
                        v29 = *(uint128_t *)v28;
                        v30 = movemask8x16(v_eq8x16(v29, v3));
                        if (v30 != 0) {
                            v31 = (uint16_t)v30;
                            do {
                                v32 = ctz32(v31);
                                if (*(uint32_u *)(((char *)(v28)) + 16 + (uint64_t)v32 * 12) == a4) {
                                    v25 = v32 | (v27 << 4);
                                    goto break_b25;
                                }
                                v33 = (v31 - 1) & v31;
                                v31 = v33;
                            } while (v31 != 0);
                        }
                        if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) {
                            v25 = 0xffffffff;
                            break;
                        }
                        v1 = v27 + 1;
                    }
                }
            break_b25:
                v34 = v25 == -1;
                v35 = v21 - *(uint8_t *)((v34 ? 0 : (v34 ? 0 : (uint64_t)(v25 >> 4) * 208 + (uint64_t)v26 + (uint64_t)(v25 & 0xf) * 12 + 16) + 4) + 1);
                v36 = a1->f0xdc0_32;
                if (v36 < 1) {
                    return v35;
                }
                v37 = 0;
                v38 = v35;
                do {
                    v39 = v37 + 128;
                    v38 = v38 - ((uint32_t)v19 == *(uint32_u *)(((char *)((void *)a1)) + v37 + 2984));
                    v37 = v39;
                } while ((uint64_t)((int64_t)v36 << 7) != v37);
                return v38;
            continue_141bc4e34:
                v40 = (v9 - 1) & v9;
                v9 = v40;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            v38 = 0;
            break;
        }
        v4 = v5 + 1;
    }
    return v38;
}

int8_t sub_141bc5020(struct s_141bc5020_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    uint32_t v1, v2, v3, v4, v5, v6, v10, v11, v13;
    int32_t v7, v8;
    void *v9;
    uint64_t v12;

    v1 = a5;
    v2 = a10;
    v3 = a6;
    v4 = a7;
    v5 = a8;
    v6 = a9;
    v7 = a1->f0xe04_32;
    if (v7 == 5) {
        return 0;
    }
    v8 = a1->f0xdc0_32;
    if (v8 == 5) {
        return 0;
    }
    a1->f0xdc0_32 = v8 + 1;
    v9 = ((char *)((void *)a1)) + ((int64_t)v8 << 7);
    *(uint8_t *)(((char *)(v9)) + 2884) = 0;
    *(uint8_t *)(((char *)(v9)) + 2892) = 0;
    *(uint128_t *)(((char *)(v9)) + 2912) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)(v9)) + 2928) = *(uint128_t *)a3;
    *(uint32_u *)(((char *)(v9)) + 2904) = v3;
    *(uint32_u *)(((char *)(v9)) + 2896) = v4;
    *(uint32_u *)(((char *)(v9)) + 2900) = v5;
    *(uint32_u *)(((char *)(v9)) + 2992) = v6;
    v10 = *(uint32_u *)&g_147c73e14;
    *(uint32_u *)(((char *)(v9)) + 2880) = v10;
    *(uint32_u *)(((char *)(v9)) + 2984) = v1;
    *(uint32_u *)(((char *)(v9)) + 2996) = v2;
    *(uint32_u *)&g_147c73e14 = v10 + 1;
    if (v7 >= 1) {
        v11 = a4 & 0x3fffff;
        v12 = 0;
        do {
            v13 = *(uint32_u *)(((char *)((void *)a1)) + (v12 << 2) + 3568) & 0x3fffff;
            if ((uint8_t)(v13 != 0x3fffff ? (uint32_t)((v11 == v13) & (v11 != 0x3fffff)) : (uint32_t)(v11 == 0x3fffff)) != 0) {
                *(uint32_u *)(((char *)(v9)) + 2944) = a4;
                return 1;
            }
            v12 = v12 + 1;
        } while ((uint32_t)v7 != v12);
    }
    a1->f0xe04_32 = v7 + 1;
    *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v7 << 2) + 3568) = a4;
    *(uint32_u *)(((char *)(v9)) + 2944) = a4;
    return 1;
}

int32_t sub_141bc5140(void *a1, void *a2, uint8_t a3, void *a4, uint64_t a5)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v17;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    float v14;
    struct s_141bc5140_32 *v15;
    struct s_141bc5140_33 *v16;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    local_68 = v_fadd32x4(*(uint128_t *)a1, u128(0x41200000, 0x0));
    v1 = sub_1410479a0(&local_68, 200.0f, 700.0f, 300.0f);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    sub_1451fccf0(&local_78);
    v3 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a4);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3), local_78);
    sub_1451fccf0(&local_88);
    v9 = v_shuffle32x4(v_fmul32x4(v8, local_88), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a1);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    if ((uint8_t)((v_fcmp_uge32x4(u128(0x3eae147b3eae147b, 0x3eae147b3eae147b), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? (uint32_t)(490000.0f > v14) : (uint32_t)(90000.0f > v14)) != 0) {
        return v2;
    }
    if (a3 != 0) {
        local_98 = v_fadd32x4(*(uint128_t *)a2, u128(0x41200000, 0x0));
        if ((uint8_t)sub_1410479a0(&local_98, 200.0f, 700.0f, 300.0f) != 0) {
            return v2;
        }
    }
    v15 = (struct s_141bc5140_32 *)a5;
    if (v15 != NULL) {
        v16 = (struct s_141bc5140_33 *)sub_144edc640(v15->f0x9c_32);
        if (v16 != NULL) {
            v17 = v16->f0x1c_32;
            if ((uint8_t)sub_144edc6e0(v17, 1) != 0) {
                return v2;
            }
            if ((uint32_t)sub_144edc6b0(v17, v16->f0x20_32) < 5000) {
                return v2;
            }
        }
    }
    return 0;
}

int32_t sub_141bc5330(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v5, v6, v9, v10, v11, v12;
    bool v2;
    uint64_t v3;
    uint128_t v4, v8;
    void *v7;

    if (a1 == 0) {
        v1 = 0xffffffff;
        v2 = v1 == -1;
        v3 = (v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 208 + (uint64_t)(v1 & 0xf) * 12 + 16) + 4) + 1;
        *(uint8_t *)v3 = *(uint8_t *)v3 + 1;
        return v1;
    }
    v4 = (uint8_t)a3 & 0x7f;
    v5 = a3 >> 7;
    for (;;) {
        v6 = v5 & (a1 - 1);
        v7 = ((char *)(a2)) + (uint64_t)v6 * 208;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 12) == a3) {
                    v1 = v11 | (v6 << 4);
                    v2 = v1 == -1;
                    v3 = (v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 208 + (uint64_t)(v1 & 0xf) * 12 + 16) + 4) + 1;
                    *(uint8_t *)v3 = *(uint8_t *)v3 + 1;
                    return v1;
                }
                v12 = (v10 - 1) & v10;
                v10 = v12;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v1 = 0xffffffff;
            break;
        }
        v5 = v6 + 1;
    }
    v2 = v1 == -1;
    v3 = (v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 208 + (uint64_t)(v1 & 0xf) * 12 + 16) + 4) + 1;
    *(uint8_t *)v3 = *(uint8_t *)v3 + 1;
    return v1;
}
