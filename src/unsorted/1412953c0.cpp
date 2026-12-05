#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412953c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140013a90.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400686d0.h"
#include "unsorted/1400f68b0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/1401ad270.h"
#include "unsorted/140229980.h"
#include "unsorted/140315ab0.h"
#include "unsorted/14045ca60.h"
#include "unsorted/1404ab560.h"
#include "unsorted/1405777f0.h"
#include "unsorted/1405f3290.h"
#include "unsorted/1406e55d0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/14077ae70.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140be28f0.h"
#include "unsorted/140d38760.h"
#include "unsorted/140e18c40.h"
#include "unsorted/140e50bb0.h"
#include "unsorted/141b7b630.h"
#include "unsorted/142075240.h"
#include "unsorted/142e8ffa0.h"
#include "unsorted/1439a0340.h"
#include "unsorted/143ada930.h"
#include "unsorted/143ddc150.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144efb370.h"
#include "unsorted/144f20050.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144fe0120.h"
#include "unsorted/145024b40.h"
#include "unsorted/1450bc930.h"
#include "unsorted/14520b510.h"
#include "unsorted/145226dc0.h"
#include "unsorted/1452445a0.h"
#include "unsorted/1453c07d0.h"
#include "unsorted/1453d3cd0.h"
#include "unsorted/145454950.h"
#include "unsorted/145544a50.h"
#include "unsorted/1455db8cc.h"

void sub_1412953c0(struct s_1412953c0_0 *a1, struct s_14077b0f0_1 *a2)
{
    int32_t v1;
    uint32_t v2, v3;
    int8_t v4;
    uint16_t v5;

    v1 = a1->f0x30468_32;
    v2 = (mulhi_s32((uint32_t)v1, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v1 * 1431655766) >> 63)) * 3;
    v3 = v1 - v2;
    if ((uint32_t)v1 == v2) {
        sub_141295470(((struct s_141295470_0 *)(a1)), a2);
        sub_141295490(((struct s_141295470_0 *)(a1)), a2);
        sub_1412961e0(a2);
    } else if (v3 != 1) {
        if (v3 == 2) {
            sub_141295730(((struct s_141295730_0 *)(a1)), a2);
            sub_141295560(((struct s_141295560_0 *)(a1)), a2);
        }
    } else {
        sub_1412954b0(((struct s_1405f3730_0 *)(a1)), a2);
    }
    v4 = (uint8_t)v3 + 1;
    v5 = (int32_t)v4 * 86;
    a1->f0x30468_32 = (int8_t)(v4 - ((uint8_t)((uint32_t)v5 >> 15) + (uint8_t)(v5 >> 8)) * 3);
    return;
}

void sub_141295470(struct s_141295470_0 *a1, struct s_144fe0120_1 *a2)
{
    sub_141296710(((void *)(a1->f0x15318_64)), a1->f0x15320_16, a2, ((char *)((void *)a1)) + 0x15340); return;
}

void sub_141295490(struct s_141295490_0 *a1, void *a2)
{
    sub_141295930(((void *)(a1->f0x15318_64)), a1->f0x15320_16, ((uint64_t)(a2)), ((struct s_140231120_60 *)(((char *)((void *)a1)) + 0x158f0))); return;
}

void sub_1412954b0(struct s_1405f3730_0 *a1, void *a2)
{
    sub_1412954e0(a1);
    sub_141295500(a1, ((uint64_t)(a2))); return;
}

uint128_t sub_1412954e0(struct s_1405f3730_0 *a1)
{
    return sub_141295d80(((struct s_140001550_33 *)(sub_1405f3730(a1))));
}

void sub_141295500(struct s_1405f3780_0 *a1, uint64_t a2)
{
    struct s_142075240_1 *v1;
    struct s_142075240_0 *v2;
    uint64_t local_48;
    uint8_t local_40[16];
    uint8_t local_30[32];

    *(ptr_u *)local_40 = a1;
    local_48 = a2;
    *(ptr_u *)&local_40[8] = &local_48;
    v1 = (struct s_142075240_1 *)sub_1405f3780(a1);
    *(ptr_u *)local_30 = local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143add410;
    v2 = (struct s_142075240_0 *)local_48;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_142075240(v2, v1, ((struct s_140007b80_0 *)(local_30)));
    return;
}

void sub_141295560(struct s_141295560_0 *a1, struct s_14077b0f0_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v7, v8, v9;
    struct s_141295560_33 *v4;
    struct s_141295560_34 *v5;
    float v6;
    uint64_t local_3a0;
    uint128_t local_398;
    uint8_t local_388[32];
    uint8_t local_360[32];
    uint64_t local_340;
    uint8_t local_329[89];
    uint8_t local_2c1[89];
    uint8_t local_268[32];
    uint8_t local_248[72];

    v1 = a1->f0x15320_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x15318_64;
    v3 = 0;
    do {
        v4 = ((struct s_14077b0f0_0 *)(*(ptr_u *)(((char *)(v2)) + v3)));
        v5 = (struct s_141295560_34 *)v4->f0x8_64;
        if (v5->f0x2e_8 != 1) goto continue_b3;
        if ((uint8_t)sub_1404ab560(v4, a2) == 0) goto continue_b3;
        v6 = v5->f0xa0_f32;
        a1->f0x15ac4_32 = 0;
        local_398 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_398, local_248);
        *(v256_u *)local_268 = v256(0, 0, 0, 0);
        *(float_u *)&local_248[16] = v6;
        *(uint32_u *)&local_248[20] = !(0.0f >= v6);
        *(uint8_t *)&local_248[24] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = *(uint64_u *)&g_14ab77364;
        local_3a0 = (uint64_t)a1;
        *(ptr_u *)local_360 = &local_3a0;
        *(ptr_u *)&local_360[8] = (void *)sub_143add320;
        *(uint32_u *)&local_248[56] = 109;
        *(uint128_u *)&local_248[40] = 0;
        *(uint128_u *)&local_248[28] = 0;
        *(uint32_u *)&local_248[44] = 8;
        *(uint32_u *)&local_248[60] = 2;
        *(ptr_u *)&local_360[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_360[24] = (void *)sub_140004380;
        *(v256_u *)local_388 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_248[64] = v7;
        ((struct class_1466dea50 *)((struct class_1466dea50 *)&local_340))->ctor(((struct s_1400548c0_2 *)(local_360)), ((struct s_1400548c0_2 *)(local_388)));
        sub_145024b40(((struct s_140004850_16 *)(local_268)), &local_340);
        local_340 = (uint64_t)&g_1466dea50;
        v8 = *(uint64_u *)&local_2c1[81];
        if (v8 != 0) {
            ((fn_t)v8)((uint64_t)local_2c1 & 0xfffffffffffffff0);
        }
        v9 = *(uint64_u *)&local_329[81];
        if (v9 == 0) {
            return;
        }
        ((fn_t)v9)((uint64_t)local_329 & 0xfffffffffffffff0);
        return;
    continue_b3:
        v3 = v3 + 8;
    } while ((uint32_t)v1 << 3 != v3);
    return;
}

void sub_141295730(struct s_141295730_0 *a1, struct s_141295730_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v7, v8, v9, v10;
    struct s_141295730_33 *v4;
    struct s_141295730_34 *v5;
    float v6;
    uint8_t local_3c5;
    uint8_t local_3c4[12];
    uint128_t local_3b8;
    uint8_t local_3a0[24];
    uint8_t local_388[32];
    uint8_t local_360[32];
    uint64_t local_340;
    uint8_t local_329[89];
    uint8_t local_2c1[89];
    uint8_t local_268[32];
    uint8_t local_248[72];

    v1 = a1->f0x15320_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x15318_64;
    v3 = 0;
    do {
        v4 = ((struct s_14077b0f0_0 *)(*(ptr_u *)(((char *)(v2)) + v3)));
        v5 = (struct s_141295730_34 *)v4->f0x8_64;
        if (v5->f0x3f_8 != 1) goto continue_b4;
        if ((uint8_t)sub_1404ab560(v4, a2) == 0) goto continue_b4;
        v6 = v5->f0x9c_f32;
        a1->f0x15a80_32 = 0;
        local_3b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_3b8, local_248);
        *(v256_u *)local_268 = v256(0, 0, 0, 0);
        *(float_u *)&local_248[16] = v6;
        *(uint32_u *)&local_248[20] = !(0.0f >= v6);
        *(uint8_t *)&local_248[24] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = *(uint64_u *)&g_14ab773d0;
        *(uint32_u *)&local_248[56] = 109;
        *(uint128_u *)&local_248[40] = 0;
        *(uint128_u *)&local_248[28] = 0;
        *(uint32_u *)&local_248[44] = 4096;
        *(uint32_u *)&local_248[60] = 2;
        *(uint64_u *)&local_248[64] = v7;
        sub_1453c07d0(((struct s_14001b020_1 *)(local_3c4)));
        v8 = sub_144efb370(a2->f0x9c_32);
        *(ptr_u *)local_3a0 = a1;
        *(ptr_u *)&local_3a0[8] = &local_3c5;
        local_3c5 = v8;
        *(ptr_u *)local_360 = local_3a0;
        *(ptr_u *)&local_3a0[16] = local_3c4;
        *(v256_u *)local_388 = v256(0, 0, 0, 0);
        *(ptr_u *)&local_360[8] = (void *)sub_143add350;
        *(ptr_u *)&local_360[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_360[24] = (void *)sub_140004380;
        ((struct class_1466dea50 *)((struct class_1466dea50 *)&local_340))->ctor(((struct s_1400548c0_2 *)(local_360)), ((struct s_1400548c0_2 *)(local_388)));
        sub_145024b40(((struct s_140004850_16 *)(local_268)), &local_340);
        local_340 = (uint64_t)&g_1466dea50;
        v9 = *(uint64_u *)&local_2c1[81];
        if (v9 != 0) {
            ((fn_t)v9)((uint64_t)local_2c1 & 0xfffffffffffffff0);
        }
        v10 = *(uint64_u *)&local_329[81];
        if (v10 == 0) break;
        ((fn_t)v10)((uint64_t)local_329 & 0xfffffffffffffff0);
        break;
    continue_b4:
        v3 = v3 + 8;
    } while ((uint32_t)v1 << 3 != v3);
    return;
}

void sub_141295930(void *a1, uint16_t a2, uint64_t a3, struct s_141295930_3 *a4)
{
    uint64_t v1, v8, v31, v35, v37;
    struct s_145454950_0 *v2;
    float v3, v23;
    void *v4, *v5, *v12, *v17, *v29;
    struct s_141295930_36 *v6;
    uint32_t v7, v10, v11, v14, v24, v30, v33, v34, v36, v39, v40;
    struct s_141295930_35 *v9;
    uint128_t v13, v18, v19, v20, v22, v26;
    struct s_141295930_39 *v15;
    struct s_141295930_40 *v16;
    struct s_141295930_44 *v21;
    struct s_141295930_45 *v25;
    struct s_141295930_46 *v27;
    int32_t v28;
    struct s_141295930_41 *v32;
    struct s_141295930_42 *v38;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_f0[24];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    local_100 = a3;
    local_f8 = (uint64_t)a4;
    a4->f0x140_32 = 0;
    if (a2 == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(((char *)(a1)) + v1) + 8) + 45) == 1) break;
        v1 = v1 + 8;
        if ((uint32_t)a2 << 3 == v1) {
            return;
        }
    }
    v2 = (struct s_145454950_0 *)sub_144f20050(*(uint32_u *)(local_100 + 156));
    if (v2 == NULL) {
        return;
    }
    local_98 = *(uint128_t *)(local_100 + 112);
    sub_144dc3790(&local_98, &local_c8);
    v3 = *(float_u *)&g_149a62884;
    sub_145454950(v2, ((struct s_140cac2c0_32 *)(local_f0)));
    v4 = *(ptr_u *)&local_f0[8];
    v5 = *(ptr_u *)&local_f0[16];
    if (v4 == v5) {
        *(ptr_u *)local_f0 = v4;
        v6 = NULL;
    } else {
        do {
            v7 = *(uint32_u *)v4;
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 == 0x1ffff) goto continue_141295c0f;
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) goto continue_141295c0f;
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) != v7 >> 22 || (v11 = v9->f0x30_32, (v10 & v11) != v11)) goto continue_141295c0f;
            v12 = (void *)v9->f0x0_64;
            if (v12 != NULL) {
                *(ptr_u *)local_f0 = v4;
                v6 = ((struct s_141295930_36 *)(((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32));
                goto L_b12;
            }
        continue_141295c0f:
            v4 = ((char *)(v4)) + 4;
        } while (v4 != v5);
        *(ptr_u *)local_f0 = v4;
        v6 = NULL;
    }
L_b12:
    if (v6 == NULL) {
        if (*(int32_u *)(local_f8 + 320) < 10) {
            return;
        }
    }
    v13 = local_c8;
    for (;;) {
        if ((uint64_t)v6 != local_100) {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v6->f0x20_64 + 612)) != 0) {
                v14 = v6->f0x9c_32;
                v15 = (struct s_141295930_39 *)sub_144dd7540(v14);
                if (v15 == NULL || (v15->f0x10_8 & 0x20) == 0 || v15->f0x898_64 == 0) {
                    v16 = (struct s_141295930_40 *)sub_145226dc0(v14);
                    if (v16 != NULL) {
                        if ((uint8_t)sub_1439a4d80(v16->f0x8_64, v16->f0x680_32, ((struct s_1400016d0_33 *)(local_100))) != 0) {
                            v17 = ((char *)((void *)v6)) + 112;
                            local_a8 = *(uint128_t *)v17;
                            sub_144dc3790(&local_a8, &local_88);
                            v18 = v_fsub32x4(v13, local_88);
                            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > v3 * v3)) {
                                v21 = (struct s_141295930_44 *)sub_144e63d10(v6->f0x9c_32);
                                if (v21 == NULL) {
                                    local_b8 = *(uint128_t *)v17;
                                    sub_144dc3790(&local_b8, &local_d8);
                                    v22 = local_d8;
                                    v23 = 1.0f;
                                    v24 = 0;
                                } else {
                                    v25 = (struct s_141295930_45 *)v21->f0x928_64;
                                    sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v21)) + 1600)), &local_d8);
                                    v22 = local_d8;
                                    if (v25 == NULL) {
                                        v23 = 1.0f;
                                        v24 = 0;
                                    } else {
                                        v26 = VCALL(v25, 5)(v25);
                                        v23 = as_f32((uint32_t)v26) + as_f32((uint32_t)v26);
                                        v24 = v25->f0x28_32 ^ 0x80000000;
                                    }
                                }
                                v27 = (struct s_141295930_46 *)local_f8;
                                v28 = v27->f0x140_32;
                                v27->f0x140_32 = v28 + 1;
                                v29 = ((char *)((void *)v27)) + ((int64_t)v28 << 5);
                                *(uint128_t *)v29 = v22;
                                *(float_u *)(((char *)(v29)) + 16) = v23;
                                *(uint32_u *)(((char *)(v29)) + 20) = v24;
                            }
                        }
                    }
                }
            }
        }
        v4 = ((char *)(v4)) + 4;
        for (;;) {
            if (v4 == v5) {
                *(ptr_u *)local_f0 = v4;
                v6 = NULL;
                break;
            }
            v30 = *(uint32_u *)v4;
            v31 = (uint64_t)v30 & 0x1ffff;
            if (v31 != 0x1ffff) {
                v32 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3))));
                if (v32 != NULL) {
                    v33 = *(uint32_u *)(v32->f0x28_64 + (v31 << 2));
                    if (((v33 >> 17) & 0x3ff) == v30 >> 22) {
                        v34 = v32->f0x30_32;
                        if ((v33 & v34) != v34) {
                            v35 = 0;
                            goto continue_b26;
                        }
                        v35 = (uint32_t)v31 * v32->f0x8_32 + v32->f0x0_64;
                        goto continue_b26;
                    }
                }
            }
            v35 = 0;
        continue_b26:
            if (v35 != 0) {
                *(ptr_u *)local_f0 = v4;
                v36 = *(uint32_u *)v4;
                v37 = (uint64_t)v36 & 0x1ffff;
                if (v37 == 0x1ffff) {
                    v6 = NULL;
                    break;
                }
                v38 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
                if (v38 == NULL) {
                    v6 = NULL;
                    break;
                }
                v39 = v38->f0x30_32;
                v40 = *(uint32_u *)(v38->f0x28_64 + (v37 << 2));
                v6 = (struct s_141295930_36 *)((((v36 >> 22) ^ ((v40 >> 17) & 0x3ff)) | ((v40 & v39) ^ v39)) != 0 ? 0 : v38->f0x8_32 * (uint32_t)v37 + v38->f0x0_64);
                break;
            }
            v4 = ((char *)(v4)) + 4;
        }
        if (v6 != NULL) continue;
        if (*(int32_u *)(local_f8 + 320) <= 9) break;
    }
    return;
}

uint128_t sub_141295d80(struct s_141295d80_0 *a1)
{
    struct s_141295d80_32 *v1;
    uint128_t v2, v3, v4, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72;
    uint32_t v5;
    uint64_t v6;
    v256_t v7;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[64];
    uint128_t local_f8;
    uint8_t local_e8[48];

    v1 = (struct s_141295d80_32 *)sub_140be2d00(((uint32_t)(a1)));
    if (v1 == NULL) {
        sub_14520bd90(local_138);
        v2 = sub_143ddc150();
        v3 = sub_1453d3cd0();
        v4 = *(uint128_t *)&local_138[48];
        v5 = v2;
    } else {
        v6 = (v1->f0x29c_8 & 2) != 0 ? (uint64_t)v1 + 208 : (uint64_t)v1 + 32;
        v7 = *(v256_u *)v6;
        *(v256_u *)&local_138[16] = *(v256_u *)(v6 + 16);
        *(v256_u *)local_138 = v7;
        v8 = *(uint128_t *)(v6 + 48);
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v3 = *(uint32_u *)(v6 + 80);
        v4 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
        v5 = *(uint32_u *)(v6 + 84);
    }
    v10 = sub_14073c0d0();
    v11 = *(uint128_t *)&local_138[16];
    v12 = tanf(as_f32((uint32_t)v3) * 0.008726646f);
    v13 = atanf(v12);
    v14 = atanf(as_f32((uint32_t)v10) * as_f32((uint32_t)v12));
    v15 = tanf(as_f32((uint32_t)v13) * 0.99999994f);
    v16 = tanf(0.99999994f * as_f32((uint32_t)v14));
    v17 = (uint32_t)v15;
    v18 = v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)&local_138[32]);
    v19 = (uint32_t)v16;
    v20 = v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)local_138);
    local_188 = v11;
    *(uint128_t *)(((char *)((void *)a1)) + 528) = v4;
    v21 = v_fadd32x4(v11, v18);
    v22 = v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0);
    local_148 = v21;
    v23 = v_fmul32x4(v22, v_fsub32x4(v21, v20));
    v24 = v_fsub32x4(v11, v18);
    v25 = v_fmul32x4(v22, v_fadd32x4(v21, v20));
    v26 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
    v27 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
    v28 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    local_178 = v24;
    v29 = v_fmul32x4(v22, v_fsub32x4(v24, v20));
    v30 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
    v31 = v_fmul32x4(v22, v_fadd32x4(v24, v20));
    v32 = v_fmuladd32x4(v_fneg32x4(v28), v27, v_fmul32x4(v26, v30));
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
    v38 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
    local_158 = v_fmul32x4(v32, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36));
    v39 = v_fmuladd32x4(v_fneg32x4(v38), v26, v_fmul32x4(v27, v37));
    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = rsqrtps(v42);
    local_168 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v39);
    v44 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
    v45 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
    v46 = v_fmuladd32x4(v_fneg32x4(v45), v30, v_fmul32x4(v28, v44));
    v47 = v_fmuladd32x4(v_fneg32x4(v37), v44, v_fmul32x4(v38, v45));
    v48 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v53 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v54 = rsqrtps(v52);
    v55 = rsqrtps(v53);
    v56 = v_fadd32x4(v4, v25);
    v57 = local_188;
    *(uint128_t *)(((char *)((void *)a1)) + 544) = v57;
    v58 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v56, v_fadd32x4(v4, v29)));
    *(uint128_t *)(((char *)((void *)a1)) + 560) = v58;
    local_f8 = v57;
    sub_1452445a0(local_e8, &local_f8);
    v59 = *(uint128_t *)local_e8;
    v60 = *(uint128_t *)&local_e8[32];
    v61 = v_shuffle32x4(v59, v60, 0, 4, 1, 5);
    v62 = *(uint128_t *)&local_e8[16];
    v63 = v_shuffle32x4(v62, 0, 0, 4, 1, 5);
    v64 = v_shuffle32x4(v_shuffle32x4(v59, v60, 2, 6, 3, 7), v_shuffle32x4(v62, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v65 = v_shuffle32x4(v61, v63, 0, 4, 1, 5);
    v66 = v_shuffle32x4(v61, v63, 2, 6, 3, 7);
    v67 = (uint32_t)v58;
    v68 = (uint32_t)v56;
    v69 = local_158;
    v70 = v_fadd32x4(local_178, local_148);
    *(uint128_t *)(((char *)((void *)a1)) + 576) = v_fmuladd32x4(v64, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v66), v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v65), v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmuladd32x4(v64, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v65)))))));
    v71 = local_168;
    v72 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v22, v70, v_fadd32x4(v4, v4)));
    *(uint128_t *)(((char *)((void *)a1)) + 16) = v72;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v57;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = v4;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v69;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v4;
    *(uint128_t *)(((char *)((void *)a1)) + 96) = v71;
    *(uint128_t *)(((char *)((void *)a1)) + 112) = v4;
    *(uint128_t *)(((char *)((void *)a1)) + 128) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v46);
    a1->f0x4_32 = 5;
    *(uint128_t *)(((char *)((void *)a1)) + 144) = v4;
    *(uint128_t *)(((char *)((void *)a1)) + 160) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v47);
    return v72;
}

uint64_t sub_1412961e0(struct s_1412961e0_0 *a1)
{
    struct s_1412961e0_32 *v1;
    struct s_1412961e0_33 *v2;
    uint128_t v3, v5, v26, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v66, v67, v68;
    uint8_t v4, v7;
    uint32_t v6, v8, v14, v17, v18, v65, v69, v70, v71, v73;
    uint64_t v9, v10, v13, v15, v29;
    void *v11, *v12, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v72;
    struct s_1412961e0_34 *v16;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_1412961e0_32 *)sub_1450bd950(a1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1412961e0_33 *)v1->f0x2148_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    local_c8 = *(uint128_t *)(((char *)((void *)v2)) + 0x30560);
    v3 = local_c8;
    v4 = v2->f0x30510_8;
    v1 = (struct s_1412961e0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v4);
    if ((v4 & 2) != 0) {
        if ((v2->f0x3072c_8 & 0x20) != 0) {
            local_b8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            sub_140e1ab80(a1, &local_c8, &local_b8, 0);
            v5 = local_b8;
            v6 = movemask32x4(v_fcmp_olt32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            v7 = ~(uint8_t)v6;
            if ((v7 & 7) != 0) {
                v5 = v3;
            }
            v3 = v5;
            v1 = (struct s_1412961e0_32 *)(((uint64_t)v6 & 0xffffffffffffff00) | v7);
        }
    } else if ((v4 & 4) != 0) {
        v3 = *(uint128_t *)(((char *)((void *)v2)) + 0x306f0);
    }
    if (v2->f0x35aec_32 == 0) {
        return (uint64_t)v1;
    }
    v8 = 0;
    for (;;) {
        v1 = (struct s_1412961e0_32 *)(uint64_t)v8;
        v9 = (uint64_t)v1 * 272;
        v10 = v2->f0x35af0_64 + v9;
        if (*(uint8_t *)(v10 + 148) == 3) {
            v11 = (void *)v2->f0x35b10_64;
            v12 = (void *)(v10 + 150);
            v13 = *(uint16_u *)v12;
            v1 = (struct s_1412961e0_32 *)sub_143add5b0(v2->f0x35b08_32, v11, v13);
            if ((uint32_t)(uint64_t)v1 != -1) {
                v14 = *(uint32_u *)(v10 + 156);
                v15 = (uint64_t)v14 & 0x1ffff;
                if (v15 != 0x1ffff) {
                    v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
                    if (v16 != NULL) {
                        v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                        if (((v17 >> 17) & 0x3ff) == v14 >> 22) {
                            v18 = v16->f0x30_32;
                            if ((v17 & v18) == v18) {
                                v19 = (void *)v16->f0x0_64;
                                if (v19 != NULL) {
                                    v20 = ((char *)(v19)) + (uint32_t)v15 * v16->f0x8_32;
                                    v21 = *(ptr_u *)(((char *)(v20)) + 56);
                                    if (v21 == NULL) {
                                        v22 = ((char *)(v20)) + 112;
                                        v23 = ((char *)(v20)) + 64;
                                        v24 = ((char *)(v20)) + 80;
                                        v25 = ((char *)(v20)) + 96;
                                    } else {
                                        v22 = ((char *)(v21)) + 128;
                                        v23 = ((char *)(v21)) + 80;
                                        v24 = ((char *)(v21)) + 96;
                                        v25 = ((char *)(v21)) + 112;
                                    }
                                    v26 = *(uint128_t *)v22;
                                    v27 = *(uint128_t *)v23;
                                    v28 = *(uint128_t *)v24;
                                    v29 = ((uint32_t)(uint64_t)v1 & 0xf) * 80 + ((uint64_t)v11 + (uint64_t)((uint32_t)(uint64_t)v1 >> 4) * 1296);
                                    v30 = *(uint32_u *)(v29 + 68);
                                    v31 = *(uint32_u *)(v29 + 72);
                                    v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v33 = *(uint32_u *)(v29 + 64);
                                    v34 = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v26);
                                    v35 = *(uint128_t *)v25;
                                    *(uint128_t *)(v10 + 64) = v_fmuladd32x4(v35, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v34)));
                                    v36 = *(uint32_u *)(v29 + 80);
                                    v37 = *(uint32_u *)(v29 + 84);
                                    v38 = *(uint32_u *)(v29 + 88);
                                    *(uint128_t *)(v10 + 80) = v_fmuladd32x4(v35, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v34)));
                                    v39 = *(uint32_u *)(v29 + 32);
                                    v40 = *(uint32_u *)(v29 + 36);
                                    v41 = *(uint32_u *)(v29 + 40);
                                    v42 = v_fmuladd32x4(v35, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v34)));
                                    *(uint128_t *)v10 = v42;
                                    v43 = *(uint32_u *)(v29 + 48);
                                    v44 = *(uint32_u *)(v29 + 52);
                                    v45 = *(uint32_u *)(v29 + 56);
                                    v46 = v_fmuladd32x4(v35, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v34)));
                                    v47 = v_fsub32x4(v42, v3);
                                    *(uint128_t *)(v10 + 16) = v46;
                                    v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                                    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                                    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                                    if (as_f32((uint32_t)v50) > 6.25f || (v51 = v_fsub32x4(v46, v3), v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7), v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))) > 6.25f)) {
                                        v54 = v_fsub32x4(v46, v42);
                                        v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                                        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                                        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                                        if ((v_fcmp_uge32x4(0, v57) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                            v58 = v_shuffle32x4(v_fmul32x4(v54, v47), 0, 0, 1, 2, 7);
                                            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                                            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                                            v61 = v_fmuladd32x4(v60, v60, v_fmul32x4(v57, v_fsub32x4(u128(0x40c8000040c80000, 0x40c8000040c80000), v50)));
                                            if ((v_fcmp_uge32x4(v61, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                                if ((v_fcmp_uge32x4(u128(0x40c8000040c80000, 0x40c8000040c80000), v50) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                                    v62 = rcpps(v57);
                                                    v63 = rsqrtps(v61);
                                                    v64 = v_fmul32x4(v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v61) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v63, v63), v61), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v61), v60), v_fmuladd32x4(v_fmuladd32x4(v62, v57, u128(0xbf800000bf800000, 0xbf800000bf800000)), v62, v_fneg32x4(v62)));
                                                    if ((v_fcmp_uge32x4(v64, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                                        v65 = movemask32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v64));
                                                        if ((uint8_t)v65 != 0) {
                                                            v1 = (struct s_1412961e0_32 *)(uint64_t)v65;
                                                            goto L_b15;
                                                        }
                                                    }
                                                } else if ((v_fcmp_uge32x4(v57, u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                                    v66 = v_fadd32x4(v54, v47);
                                                    v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                                                    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                                                    v69 = movemask32x4(v_fcmp_uge32x4(u128(0x40c8000040c80000, 0x40c8000040c80000), v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))));
                                                    if ((uint8_t)v69 == 0) {
                                                        v1 = (struct s_1412961e0_32 *)(uint64_t)v69;
                                                        goto L_b15;
                                                    }
                                                }
                                            }
                                        }
                                        v70 = v2->f0x35aec_32 - 1;
                                        if (v70 <= v8) {
                                            v71 = v70;
                                        } else {
                                            v72 = (void *)v2->f0x35af0_64;
                                            memcpy(((char *)(v72)) + v9, ((char *)(v72)) + (uint64_t)v70 * 272, 272);
                                            v71 = v2->f0x35aec_32 - 1;
                                            v13 = *(uint16_u *)v12;
                                        }
                                        v2->f0x35aec_32 = v71;
                                        v1 = (struct s_1412961e0_32 *)sub_143add5b0(v2->f0x35b08_32, ((void *)(v2->f0x35b10_64)), v13);
                                        if ((uint32_t)(uint64_t)v1 != -1) {
                                            v1 = (struct s_1412961e0_32 *)sub_143add670(((struct s_140003fc0_0 *)(((char *)((void *)v2)) + 0x35b08)), (uint32_t)(uint64_t)v1);
                                        }
                                        v8 = v8 - 1;
                                    } else {
                                        v1 = (struct s_1412961e0_32 *)(v29 + 16);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b15:
        v73 = v8 + 1;
        if (v73 >= v2->f0x35aec_32) break;
        v8 = v73;
    }
    return (uint64_t)v1;
}

void sub_141296710(void *a1, uint16_t a2, struct s_144fe0120_1 *a3, void *a4)
{
    void *v1, *v21, *v36, *v37, *v38, *v42, *v58, *v68, *v69;
    uint64_t v2, v9, v28, v35, v50, v54;
    struct s_141296710_35 *v3;
    float v4, v5, v23, v25, v61, v66;
    struct s_141296710_36 *v6, *v11;
    uint32_t v7, v59, v67;
    uint128_t v8, v10, v12, v13, v14, v15, v29, v30, v31, v32, v33, v41, v43, v44, v45, v46, v47, v48,
        v49, v51, v52, v53, v55, v56, v57, v63, v64, v65;
    bool v16;
    struct s_141296710_37 *v17;
    int32_t v18, v19, v20, v24, v27, v34, v39, v40, v62;
    struct s_141296710_38 *v22;
    int64_t v26, v60;
    uint8_t local_1d8[48];
    uint8_t local_1a8[32];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[116];
    uint128_t local_98;

    v1 = ((char *)(a4)) + 1440;
    *(uint32_u *)v1 = 0;
    if (a2 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(((char *)(a1)) + v2) + 8) + 42) == 1) break;
        v2 = v2 + 8;
        if ((uint32_t)a2 << 3 == v2) {
            return;
        }
    }
    v3 = ((struct s_140014c20_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24)));
    if (v3 == NULL) {
        return;
    }
    v4 = *(float_u *)&g_149a62870;
    v5 = v4 * v4;
    v6 = (struct s_141296710_36 *)sub_142e8ffa0(v3, a3, 0x80080, v4);
    if (v6 == NULL) {
        local_128 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_128, local_118);
        v7 = v3->f0x8_32;
        if (v7 == 0) {
            return;
        }
        v8 = *(uint128_t *)local_118;
        v9 = 0;
        v10 = 0x4cbebc20;
        v6 = NULL;
        do {
            v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)v3)) + v9 + 24)));
            if (v11 == NULL) goto continue_b44;
            if ((uint8_t)sub_144fe0120(v11, a3, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) goto continue_b44;
            local_178 = *(uint128_t *)(((char *)((void *)v11)) + 112);
            sub_144dc3790(&local_178, &local_158);
            v12 = v_fsub32x4(v8, local_158);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = ((uint8_t)(v_fcmp_olt32x4(v15, v10) & v_fcmp_olt32x4(v15, (uint128_t)as_u32(v5))) & 1) != 0;
            if (!v16) {
                v15 = v10;
            }
            v10 = v15;
            v6 = v16 ? v11 : v6;
        continue_b44:
            v9 = v9 + 16;
        } while ((v7 < 64 ? v7 : 64) << 4 != v9);
        if (v6 == NULL) {
            return;
        }
    }
    v17 = (struct s_141296710_37 *)sub_144edb790(v6->f0x9c_32);
    if (v17 == NULL) {
        return;
    }
    *(uint32_u *)&local_118[112] = 0;
    local_98 = 0;
    local_138 = *(uint128_t *)(((char *)((void *)v6)) + 112);
    sub_144dc3790(&local_138, &local_98);
    v18 = *(uint32_u *)&local_118[112];
    *(uint32_u *)&local_118[112] = v18 + 1;
    *(uint128_t *)(local_1d8 + ((int64_t)v18 << 4) + 192) = local_98;
    v19 = *(uint32_u *)v1;
    *(uint32_u *)v1 = v19 + 1;
    v20 = *(uint32_u *)&local_118[112];
    v21 = ((char *)(a4)) + (int64_t)v19 * 144;
    *(uint32_u *)(((char *)(v21)) + 112) = v20;
    if (v20 != 0) {
        memcpy(v21, local_118, (int64_t)v20 << 4);
    }
    *(uint128_t *)(((char *)(v21)) + 128) = local_98;
    v22 = (struct s_141296710_38 *)v17->f0x1888_64;
    if (v22 == NULL) {
        return;
    }
    v23 = *(float_u *)&g_149a62874;
    local_148 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_148, &local_168);
    v24 = v22->f0x1c98_32;
    if (v24 < 1) {
        return;
    }
    v25 = v23 * v23;
    *(ptr_u *)&local_1a8[24] = ((char *)(a4)) + 272;
    v26 = 0;
    v27 = v24;
    do {
        v28 = ((uint64_t)(sub_144f3a220(*(uint32_u *)(((char *)((void *)v22)) + 5320 + v26 * 40 + 16))));
        if (v28 == 0 || v28 == (uint64_t)v6) goto continue_b17;
        local_188 = *(uint128_t *)(v28 + 112);
        sub_144dc3790(&local_188, local_1a8);
        v29 = *(uint128_t *)local_1a8;
        v30 = local_168;
        v31 = v_fsub32x4(v30, v29);
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > v5)) {
            v34 = *(uint32_u *)v1;
            if (v34 >= 1) {
                v35 = 0;
                v36 = a4;
                do {
                    v37 = ((char *)(a4)) + v35 * 144;
                    v38 = ((char *)(v37)) + 112;
                    v39 = *(uint32_u *)v38;
                    if (v39 == 7) goto continue_1412969fe;
                    v40 = v39 + 1;
                    v41 = (uint128_t)as_u32((float)v39);
                    v42 = ((char *)(v37)) + 128;
                    v43 = (uint128_t)as_u32((float)v40);
                    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
                    v45 = rcpps(v44);
                    v46 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45), v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)v42, v29));
                    v47 = v_fsub32x4(v46, v29);
                    v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))) > v25) goto continue_1412969fe;
                    if (v39 >= 1) {
                        v50 = 0;
                        do {
                            v51 = v_fsub32x4(v46, *(uint128_u *)(((char *)(v36)) + v50));
                            v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                            if (!(v25 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))))) goto continue_1412969fe;
                            v50 = v50 + 16;
                        } while ((uint64_t)(uint32_t)v39 << 4 != v50);
                    }
                    *(uint128_t *)v42 = v46;
                    *(uint32_u *)v38 = v40;
                    v54 = ((int64_t)v39 << 4) + (uint64_t)v37;
                    *(uint128_t *)v54 = *(uint128_t *)local_1a8;
                    goto L_b47;
                continue_1412969fe:
                    v35 = v35 + 1;
                    v36 = ((char *)(v36)) + 144;
                } while (v35 != (uint64_t)v34);
                if (v34 == 10) {
                    v55 = v_fsub32x4(v29, v30);
                    v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                    v58 = *(ptr_u *)&local_1a8[24];
                    v59 = 0xffffffff;
                    v60 = 1;
                    v61 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
                    v62 = 10;
                    do {
                        v63 = v_fsub32x4(*(uint128_t *)v58, v30);
                        v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                        v66 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)));
                        v67 = !(v66 > v61) ? v59 : (uint32_t)v60;
                        if (v67 != -1) {
                            *(uint32_u *)(((char *)(v58)) - 16) = 1;
                            *(uint128_t *)(((char *)(v58)) - 128) = *(uint128_t *)local_1a8;
                            *(uint128_t *)v58 = *(uint128_t *)local_1a8;
                            v62 = *(uint32_u *)v1;
                        }
                        v60 = v60 + 1;
                        v58 = ((char *)(v58)) + 144;
                        v59 = v67;
                        v61 = f32_max_x86(v66, v61);
                    } while (v60 < v62);
                    v27 = v22->f0x1c98_32;
                    goto continue_b17;
                }
            }
            *(uint32_u *)v1 = v34 + 1;
            v68 = ((char *)(a4)) + (int64_t)v34 * 144;
            *(uint32_u *)(((char *)(v68)) + 112) = 1;
            *(uint128_t *)v68 = *(uint128_t *)local_1a8;
            v69 = ((char *)(v68)) + 128;
            *(uint128_t *)v69 = *(uint128_t *)local_1a8;
        L_b47:
            v27 = v22->f0x1c98_32;
        } else {
            v27 = v22->f0x1c98_32;
        }
    continue_b17:
        v26 = v26 + 1;
    } while (v26 < v27);
    return;
}
