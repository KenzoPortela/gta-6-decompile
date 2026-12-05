#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14191d850.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140006180.h"
#include "unsorted/140007d30.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001b280.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400545f0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1401ea720.h"
#include "unsorted/1401ef860.h"
#include "unsorted/14021d1d0.h"
#include "unsorted/140299fc0.h"
#include "unsorted/140302820.h"
#include "unsorted/14033e6a0.h"
#include "unsorted/1404b0340.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/1406578a0.h"
#include "unsorted/140661a20.h"
#include "unsorted/1406efeb0.h"
#include "unsorted/140899410.h"
#include "unsorted/140a8c420.h"
#include "unsorted/140b240f0.h"
#include "unsorted/14111d360.h"
#include "unsorted/1411c7bc0.h"
#include "unsorted/14121bb50.h"
#include "unsorted/14128f0b0.h"
#include "unsorted/1413d7c10.h"
#include "unsorted/141472f50.h"
#include "unsorted/1414a7ef0.h"
#include "unsorted/1414fb130.h"
#include "unsorted/14167eb70.h"
#include "unsorted/1417362c0.h"
#include "unsorted/1417921a0.h"
#include "unsorted/1417ac9f0.h"
#include "unsorted/14186a850.h"
#include "unsorted/1418f7170.h"
#include "unsorted/141a61c00.h"
#include "unsorted/141a86c80.h"
#include "unsorted/141a994f0.h"
#include "unsorted/141a99690.h"
#include "unsorted/141fc7cc0.h"
#include "unsorted/1437fe840.h"
#include "unsorted/1437ffa00.h"
#include "unsorted/1437ffb60.h"
#include "unsorted/144bbd0b0.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e3b430.h"
#include "unsorted/144ebf810.h"
#include "unsorted/144f97130.h"
#include "unsorted/145026bd0.h"
#include "unsorted/145049640.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1455db8cc.h"

void sub_14191d850(struct s_14191d850_0 *a1, struct s_14191d9b0_0 *a2, uint128_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_14191d850_32 *v1;
    uint64_t v2, v4, v5, v7, v12;
    void *v3, *v13;
    uint32_t v6, v10, v11;
    struct s_1450caf90_0 *v8;
    struct s_14191d850_33 *v9;
    uint8_t local_68[24];

    v1 = (struct s_14191d850_32 *)a7;
    v2 = a6;
    v3 = (void *)a5;
    if (v1 != NULL) {
        v4 = sub_1417921a0(v1->f0xc_32);
        v5 = sub_1413d7da0(v1->f0x0_32);
    } else {
        v5 = 0;
        v4 = 0;
    }
    v6 = a1->f0x60_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        v8 = NULL;
    } else {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            v8 = NULL;
        } else {
            v10 = v9->f0x30_32;
            v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
            v8 = (struct s_1450caf90_0 *)((((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64 : 0);
        }
    }
    v12 = a1->f0x68_64;
    v13 = ((char *)((void *)a1)) + 120;
    *(uint64_u *)&local_68[16] = a1->f0x88_64;
    *(uint128_t *)local_68 = *(uint128_u *)v13;
    sub_14191e6a0(a2, v8, ((struct s_14003be70_32 *)(local_68)), v12, ((uint64_t)(a4)), v2, v5);
    sub_14191da80(a2, ((uint64_t)(sub_14167ee90(a1->f0x64_32))), ((struct s_140001830_35 *)(v13)), v3, ((uint64_t)(a4)), v4);
    sub_14191d9b0(a2, a3); return;
}

uint64_t sub_14191d9b0(struct s_14191d9b0_0 *a1, uint128_t a2)
{
    struct s_14191d9b0_32 *v1;

    v1 = (struct s_14191d9b0_32 *)sub_145049640(a1->f0x9c_32);
    if (v1 == NULL) {
        v1 = (struct s_14191d9b0_32 *)sub_141a61c00(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1);
    }
    return sub_14191da10(((struct class_1466e2430 *)(v1->f0x20_64)), v1->f0x8_64, a2);
}

uint64_t sub_14191da10(struct s_14191da10_0 *a1, uint64_t a2, uint128_t a3)
{
    uint128_t v1;
    float v2;

    ((__regs_t (*)(FD_ANYARGS))sub_1418f7170)(sub_1406efeb0(a2), a3,   &v1);
    v2 = as_f32((uint32_t)v1) - as_f32((uint32_t)a3);
    return sub_14186a850(((struct s_140161050_32 *)(a1->f0x68_64)), v_select32x4(insert128(0x34000000, (uint32_t)-(int32_t)(1.1920929e-7f < f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)), 0, 32), v1, a3), 0);
}

void sub_14191da80(struct s_14191da80_0 *a1, uint64_t a2, struct s_14191db80_3 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_14191da80_32 *v1;
    uint64_t v2;
    struct s_14191db80_1 *v3;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14191da80_32 *)sub_145049640(a1->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v1 = (struct s_14191da80_32 *)sub_145049640(a1->f0x9c_32);
        if (v1 == NULL) {
            return;
        }
    }
    v2 = a6;
    v3 = (struct s_14191db80_1 *)a5;
    local_38 = 0;
    local_48 = 0x3f80000000000000;
    if (a4 != NULL) {
        local_38 = *(uint128_t *)(((char *)(a4)) + 256);
        local_48 = *(uint128_t *)(((char *)(a4)) + 288);
    }
    sub_14191db80(((struct s_14191db80_0 *)(v1->f0x20_64)), v3, a2, a3, ((uint64_t)(&local_38)), ((uint64_t)(&local_48)), v2);
    return;
}

void sub_14191db80(struct s_14191db80_0 *a1, struct s_14191db80_1 *a2, uint64_t a3, struct s_14191db80_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v5, v7;
    uint64_t v2, v3, v4;
    struct s_14191db80_32 *v6;
    uint8_t local_40[40];

    v1 = a2->f0x10_32;
    v2 = a7;
    v3 = a6;
    v4 = a5;
    if (a3 == 0) {
        v5 = 0x1ffff;
    } else {
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = (uint32_t)((a3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    }
    *(uint32_u *)local_40 = v5;
    *(uint32_u *)&local_40[4] = v1;
    *(uint128_u *)&local_40[8] = *(uint128_u *)a4;
    *(uint64_u *)&local_40[24] = a4->f0x10_64;
    *(uint64_u *)&local_40[32] = v2;
    if ((uint8_t)sub_14191dc70(((struct s_140b24710_0 *)(((char *)((void *)a1)) + 544)), ((struct class_1462e6510 *)(a1->f0xd20_64)), ((struct s_14191dc70_2 *)(a2)), ((struct s_14191dc70_3 *)(local_40)), v4, v3) == 0) {
        return;
    }
    if (a1->f0xc60_8 == 0) {
        sub_14191df50(a1, 0x29b486ef, ((struct s_1414fcaa0_32 *)(((char *)((void *)a1)) + 2960)));
    }
    sub_14191df50(a1, 0x69d507, ((struct s_1414fcaa0_32 *)(((char *)((void *)a1)) + 3024))); return;
}

int32_t sub_14191dc70(struct s_14191dc70_0 *a1, struct s_14191dc70_1 *a2, struct s_14191dc70_2 *a3, struct s_14191dc70_3 *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v2, v5, v7, v10, v11, v14, v15, v16, v17, v18, v28, v29, v31, v32, v37;
    void *v3, *v8, *v12, *v23, *v26, *v33, *v34;
    uint64_t v4, v20, v21, v22, v24;
    struct s_141a86e50_1 *v6;
    uint128_t v9, v13;
    struct s_14191dc70_32 *v19;
    v256_t v25, v27;
    struct s_14191dc70_33 *v30;
    uint8_t v35;
    struct s_14191dc70_34 *v36;
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (uint32_t)sub_141a99690(a3->f0x48_64);
    if (v1 == -1) {
        v2 = 0;
    } else {
        v3 = (void *)a6;
        v4 = sub_141fc7cc0(a4->f0xc_32, ((struct s_14023b840_38 *)(a4->f0x20_64)));
        v5 = *(uint32_u *)&g_14a9b1a88;
        if (v5 == 0) {
            v6 = NULL;
        } else {
            v7 = a3->f0x50_32;
            v8 = *(ptr_u *)&g_14a9b1a90;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = v7 >> 7;
            for (;;) {
                v11 = v10 & (v5 - 1);
                v12 = ((char *)(v8)) + (uint64_t)v11 * 272;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(((char *)(v12)) + 16 + (v16 << 4)) != v7) goto continue_14191dd25;
                        v17 = (v11 << 4) | v16;
                        if (v17 == -1) {
                            v6 = NULL;
                            goto break_b14;
                        }
                        v6 = ((struct s_14029c7e0_0 *)(*(ptr_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24)));
                        goto break_b14;
                    continue_14191dd25:
                        v18 = (v15 - 1) & v15;
                        v15 = v18;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                    v6 = NULL;
                    break;
                }
                v10 = v11 + 1;
            }
        break_b14:
            v3 = (void *)a6;
        }
        sub_141a86c80(((struct s_141a86c80_0 *)(((char *)((void *)a1)) + (uint64_t)v1 * 344)), (uint32_t)v4, a4, v6);
        sub_141472f50(((struct s_141472f50_0 *)(a1)));
        v19 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
        *(uint128_t *)local_88 = *(uint128_t *)a5;
        *(uint128_t *)&local_88[16] = *(uint128_t *)v3;
        v20 = a3->f0x48_64;
        *(uint64_u *)local_68 = 0;
        *(uint32_u *)&local_68[8] = 0xffffff;
        v21 = v19->f0x28_64 + ((uint32_t)(uint16_t)v20 << 4);
        if (*(uint16_u *)(v21 + 8) == (uint16_t)(v20 >> 16)) {
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                VCALL(a2, 34)(a2, local_68, v22, v20);
                v20 = a3->f0x48_64;
            }
        }
        *(uint64_u *)&local_68[16] = 0xffffffffffffffff;
        *(uint32_u *)&local_68[24] = 2;
        *(uint64_u *)&local_68[16] = sub_144bbd0b0(((struct s_143ba3970_0 *)(v6)), v20);
        *(uint32_u *)&local_68[24] = v4;
        v23 = ((char *)((void *)a1)) + 2416;
        v24 = sub_141a994f0(a2, a3->f0x8_8, ((struct s_14133cb30_33 *)(v23)), ((struct s_14133cb30_33 *)(local_88)));
        v2 = v24;
        if ((uint8_t)v24 == 0) {
            return v2;
        }
        v25 = *(v256_u *)v23;
        v26 = ((char *)((void *)a1)) + 2448;
        *(v256_u *)(((char *)((void *)a1)) + 2512) = *(v256_u *)v26;
        *(v256_u *)(((char *)((void *)a1)) + 2480) = v25;
        v27 = *(v256_u *)local_88;
        *(v256_u *)v26 = *(v256_u *)local_68;
        *(v256_u *)v23 = v27;
        v28 = a4->f0x0_32;
        if (v28 == 0x1ffff) {
            v29 = 0x1ffff;
            a1->f0x9f0_32 = v29;
            return v2;
        }
        v30 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v31 = v28 & 0x1ffff;
        v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
        if ((~v32 & v30->f0x30_32) != 0 || (v32 & 0x7fe0000) != (v28 & 0xfffe0000)) {
            v29 = 0x1ffff;
        } else {
            v33 = (void *)v30->f0x0_64;
            if (v33 == NULL) {
                v29 = 0x1ffff;
            } else {
                v34 = ((char *)(v33)) + v31 * v30->f0x8_32;
                v35 = *(uint8_t *)(((char *)(v34)) + 48);
                v36 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v35 << 3))));
                v37 = (uint32_t)(((uint64_t)v34 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
                v29 = (((uint32_t)v35 & 0x1f) << 17) | v37 | ((*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) << 5) & 0xffc00000);
            }
        }
        a1->f0x9f0_32 = v29;
    }
    return v2;
}

void sub_14191df50(struct s_14191df50_0 *a1, uint32_t a2, struct s_14191df50_2 *a3)
{
    struct s_14191df50_32 *v1;
    uint64_t v2, v7, v9, v39, v79;
    uint8_t v3;
    struct s_14191df50_33 *v4;
    struct s_1401ef860_0 *v5;
    uint16_t v6;
    struct class_1466810b0 *v8;
    struct s_14191df50_34 *v10;
    struct s_1400746e0_0 *v11;
    uint32_t v12;
    struct s_14191df50_35 *v13;
    void *v14, *v80;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v40, v41, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78;
    struct s_1417362c0_0 *v42;
    uint32_t local_208;
    uint32_t local_204;
    uint8_t local_200[8];
    uint8_t local_1f8[64];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_190[24];
    uint8_t local_168[84];
    uint8_t local_108[64];

    local_208 = a2;
    v1 = (struct s_14191df50_32 *)a1->f0xd20_64;
    v2 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v1)));
    if (v2 == 0) {
        return;
    }
    v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v3 == 255) {
        return;
    }
    v4 = ((struct s_1400cf4b0_33 *)(*(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16)));
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1401ef860_0 *)v4->f0x20_64;
    if (v5 == NULL) {
        return;
    }
    v6 = a3->f0x28_16;
    if (v6 == 0xffff) {
        sub_140665a50(v5, &local_208);
        return;
    }
    v7 = a3->f0x20_64;
    *(uint16_u *)&local_168[14] = a3->f0x2e_16;
    *(uint32_u *)&local_168[10] = a3->f0x2a_32;
    *(uint64_u *)local_168 = v7;
    *(uint16_u *)&local_168[8] = v6;
    VCALL(v1, 33)(v1, local_200, local_168);
    if (*(uint32_u *)local_200 == 0) {
        sub_140665a50(v5, &local_208);
        return;
    }
    ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_168))->ctor_3();
    *(ptr_u *)local_168 = (void *)&g_1466e2750;
    *(uint32_u *)&local_168[80] = 0;
    v8 = (struct class_1466810b0 *)sub_144f97130(16);
    class_1466810b0__ctor(v8);
    v9 = *(uint64_u *)local_200;
    v8->f0x8_32 = 0x3d130be1;
    *(ptr_u *)&local_168[48] = v8;
    sub_140302820(local_1f8, v9);
    *(uint32_u *)&local_168[80] = *(uint32_u *)local_1f8;
    sub_14021d8c0(((struct s_14021d8c0_0 *)(local_190)), ((void *)(a1->f0xd20_64)), ((struct class_1466e2750 *)(local_168)), 1);
    v10 = (struct s_14191df50_34 *)sub_14021d280(((struct s_14021d280_0 *)(local_190)));
    if (v10 != NULL) {
        v11 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)a1->f0xd20_64);
        if (v11 != NULL) {
            v12 = *(uint32_u *)&local_168[80];
            local_204 = 0;
            if ((uint8_t)sub_1400746e0(v11, v12, &local_204) != 0) {
                v13 = (struct s_14191df50_35 *)sub_1401ef860(v5, &local_208);
                if (v13 != NULL) {
                    v14 = *(ptr_u *)(v13->f0x8_64 + 64);
                    if (v14 != NULL) {
                        VCALL(v14, 5)(v14, local_1f8, v10->f0x18_64);
                        sub_144ec0a70(v11, local_204, local_108);
                        v15 = *(uint128_t *)&local_1f8[16];
                        v16 = *(uint128_t *)local_108;
                        v17 = *(uint128_t *)&local_108[16];
                        v18 = *(uint128_t *)&local_108[32];
                        v19 = *(uint128_t *)&local_1f8[32];
                        v20 = v_fsub32x4(*(uint128_t *)&local_1f8[48], *(uint128_u *)&local_108[48]);
                        v21 = v_shuffle32x4(v_fmul32x4(v16, v15), 0, 0, 1, 2, 7);
                        v22 = v_shuffle32x4(v_fmul32x4(v17, v15), 0, 0, 1, 2, 7);
                        v23 = v_shuffle32x4(v_fmul32x4(v18, v15), 0, 0, 1, 2, 7);
                        v24 = v_fadd32x4(v_shuffle32x4(v21, v22, 0, 2, 4, 6), v_shuffle32x4(v21, v22, 1, 3, 5, 7));
                        v25 = v_shuffle32x4(v_fmul32x4(v16, v19), 0, 0, 1, 2, 7);
                        v26 = v_shuffle32x4(v_fmul32x4(v17, v19), 0, 0, 1, 2, 7);
                        v27 = v_shuffle32x4(v_fmul32x4(v18, v19), 0, 0, 1, 2, 7);
                        v28 = v_shuffle32x4(v_fmul32x4(v16, v20), 0, 0, 1, 2, 7);
                        v29 = v_shuffle32x4(v_fmul32x4(v17, v20), 0, 0, 1, 2, 7);
                        v30 = v_shuffle32x4(v_fmul32x4(v20, v18), 0, 0, 1, 2, 7);
                        v31 = v_fadd32x4(v_shuffle32x4(v27, v26, 0, 2, 4, 6), v_shuffle32x4(v27, v26, 1, 3, 5, 7));
                        v32 = v_fadd32x4(v_shuffle32x4(v25, v26, 0, 2, 4, 6), v_shuffle32x4(v25, v26, 1, 3, 5, 7));
                        v33 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
                        v34 = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
                        v35 = v_fadd32x4(v_shuffle32x4(v28, v29, 0, 2, 4, 6), v_shuffle32x4(v28, v29, 1, 3, 5, 7));
                        v36 = v_fadd32x4(v_shuffle32x4(v35, v34, 0, 2, 4, 6), v_shuffle32x4(v35, v34, 1, 3, 5, 7));
                        sub_140665a50(v5, &local_208);
                        sub_144e3ba40(*(uint64_u *)(((char *)(sub_14065f580(v5, &local_208, v10, 0))) + 8), local_1f8);
                        v37 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v38 = v_fround_rtz32x4(v_fmul32x4(v36, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v37, v37)));
                        v39 = v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
                        local_1a8 = v_shuffle32x4(v_shuffle32x4(v36, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v36), 4, 5, 2, 3), ((uint128_t)v39 << 64) | v39, 0, 1, 2, 4);
                        sub_140899410(local_1f8, 3, 0, 5.0f, 0x3dcccccd, ((uint64_t)(&local_1a8)), 0xbf800000);
                        v40 = v_fadd32x4(v_shuffle32x4(v23, v21, 0, 2, 4, 6), v_shuffle32x4(v23, v21, 1, 3, 5, 7));
                        v41 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                        v42 = ((struct s_1400df830_32 *)(*(ptr_u *)local_1f8));
                        v43 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                        v46 = rsqrtps(v45);
                        v47 = v_fmul32x4(v33, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46));
                        v48 = v_fadd32x4(v_shuffle32x4(v22, v23, 0, 2, 4, 6), v_shuffle32x4(v22, v23, 1, 3, 5, 7));
                        v49 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
                        v50 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
                        v51 = (uint32_t)v47;
                        v52 = v_fmuladd32x4(v_fneg32x4(v50), v_fadd32x4(v_shuffle32x4(v40, v41, 0, 2, 4, 6), v_shuffle32x4(v40, v41, 1, 3, 5, 7)), v_fmul32x4(v49, v_fadd32x4(v_shuffle32x4(v48, v24, 0, 2, 4, 6), v_shuffle32x4(v48, v24, 1, 3, 5, 7))));
                        v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                        v56 = rsqrtps(v55);
                        v57 = v_fmul32x4(v52, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56));
                        v58 = v_shuffle32x4(v57, v57, 2, 2, 6, 6);
                        v59 = v_fmuladd32x4(v_fneg32x4(v49), v_shuffle32x4(v57, v57, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 7), v50));
                        v60 = rcpps(v58);
                        v61 = (uint32_t)v59;
                        v62 = v_fmuladd32x4(v_fmuladd32x4(v58, v60, u128(0xbf800000bf800000, 0xbf800000bf800000)), v60, v_fneg32x4(v60));
                        v63 = v_fmuladd32x4(v_fneg32x4(v57), v57, u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v64 = rsqrtps(v63);
                        v65 = v58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v66 = v_fcmp_ugt32x4(v_fadd32x4(v65, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v65, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
                        v67 = v_select32x4(v66, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v63) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v63), v47, 1, 3), v_shuffle64x2(v47, v57, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v62));
                        v68 = v_select32x4(v66, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v59, v57, 1, 3), v57, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v62));
                        v69 = rcpps(v67);
                        v70 = v67 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v71 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v67, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))), v69, v69), v68);
                        v72 = rcpps(v71);
                        v73 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v71 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v74 = v_select32x4(v73, v_fmuladd32x4(v_fmuladd32x4(v71, v72, u128(0xbf800000bf800000, 0xbf800000bf800000)), v72, v_fneg32x4(v72)), v71);
                        v75 = v_fmul32x4(v74, v74);
                        v76 = v_fmul32x4(v75, v75);
                        v77 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v76, v76), v74), v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v75, v74), v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v71 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v73, v74)));
                        v78 = v_select32x4(v_fcmp_oeq32x4(v67, v70), v_select32x4(v_fcmp_olt32x4(0, v68), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v67, v70), v_fadd32x4(v77, v_select32x4(v_fcmp_olt32x4(v68, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v77));
                        local_1b8 = v_shuffle32x4(v_select32x4(v66, v78, (uint128_t)(uint64_t)v_fmul32x4(v58, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v78, 4, 1, 2, 3);
                        sub_1417362c0(v42, 3, 7.0f, &local_1b8);
                        goto L_b14;
                    }
                }
            }
        }
        sub_140665a50(v5, &local_208);
        sub_144e3ba40(*(uint64_u *)(((char *)(sub_14065f580(v5, &local_208, v10, 0))) + 8), local_1f8);
    L_b14:
        v79 = ((uint64_t)(sub_144db7b80(*(uint32_u *)(a1->f0xd20_64 + 156))));
        if (v79 != 0) {
            sub_1411c7bc0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1232))), ((void *)(v79)));
        }
    }
    v80 = *(ptr_u *)&local_190[16];
    if (v80 != NULL) {
        VCALL(v80, 0)(v80, 1);
    }
    ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_168))->dtor();
    return;
}

void sub_14191e6a0(struct s_14191e6a0_0 *a1, struct s_1450caf90_0 *a2, struct s_1437fe840_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rdi;
    struct s_14191e6a0_33 *v1, *v12, *v104;
    void *v2, *v23, *v27, *v80, *v98, *v99, *v100, *v107, *v108, *v109, *v122, *v126, *v179;
    struct s_14191e6a0_35 *v3;
    struct s_14191e6a0_36 *v4;
    uint8_t v5, v7, v35, v36, v41, v43, v54, v55, v59, v60, v102, v105, v134, v135, v140, v142, v153,
        v154, v158, v159;
    uint32_t v6, v9, v17, v18, v19, v21, v22, v29, v37, v38, v56, v68, v73, v81, v82, v85, v87, v89, v113,
        v114, v116, v117, v118, v120, v121, v128, v136, v137, v155, v167, v172, v180, v181, v185, v187,
        v189;
    uint16_t v8, v39, v44, v46, v47, v57, v62, v74, v76, v138, v143, v145, v146, v156, v161, v173, v175;
    uint64_t v10, v11, v13, v14, v15, v16, v28, v42, v48, v49, v50, v51, v52, v61, v64, v65, v66, v69,
        v70, v71, v75, v78, v79, v84, v96, v97, v101, v106, v110, v111, v112, v127, v141, v147, v148,
        v149, v150, v151, v160, v163, v164, v165, v168, v169, v170, v174, v177, v178, v183, v184;
    bool v20, v26, v30, v31, v34, v40, v45, v53, v58, v63, v67, v72, v77, v83, v86, v91, v95, v115, v119,
        v125, v129, v130, v133, v139, v144, v152, v157, v162, v166, v171, v176, v182, v186, v191, v195;
    int64_t v24, v25, v32, v33, v88, v90, v92, v93, v94, v123, v124, v131, v132, v188, v190, v192, v193,
        v194;
    struct s_1452e2b10_0 *v103;
    uint8_t local_b4[4];
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[96];

    if (sub_14111dbe0(a1) == 0) {
        return;
    }
    v1 = (struct s_14191e6a0_33 *)*(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)(*(uint64_u *)(((char *)((void *)v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (struct s_14191e6a0_33 *)__clobbered_rcx;
    }
    v2 = (void *)a6;
    v3 = (struct s_14191e6a0_35 *)a5;
    if (a1 == NULL) {
        v4 = NULL;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v4 = (struct s_14191e6a0_36 *)sub_14111dc50(a1->f0x9c_32);
        if (v4 != NULL && v7 != 0) {
            v8 = v4->f0x140_16;
            v9 = (rdi & 0xffffffffffffff00) | 1;
            v1 = (struct s_14191e6a0_33 *)((uint64_t)v8 & 0xff);
            if ((uint64_t)v1 != 255) {
                v10 = (uint64_t)((uint32_t)(uint64_t)v1 >> 6) << 3;
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v10 + 5008) >> ((uint64_t)v8 & 0x3f)) & 1) goto L_b16;
                v11 = (uint64_t)1 << ((uint8_t)v8 & 0x3f);
                v12 = ((struct s_14191e6a0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v13 = *(uint64_u *)(((char *)((void *)v12)) + v10 + 5016);
                if ((v13 & v11) != 0) {
                    local_a8 = a4;
                    local_b0 = (uint64_t)a2;
                    *(uint64_u *)(((char *)((void *)v12)) + 5016 + v10) = ~v11 & v13;
                    v14 = (uint8_t)v4->f0x140_16;
                    v15 = v14 * 24;
                    v16 = v15 + (uint64_t)g_14a9b3708;
                    v17 = *(uint32_u *)v16 - 1;
                    *(uint32_u *)v16 = v17;
                    if ((uint8_t)v17 == 0) {
                        if ((v17 & 0xff0000) == 0) {
                            if ((v17 & 0xff00) != 0) {
                                v18 = *(uint32_u *)v16;
                                for (;;) {
                                    v19 = *(uint32_u *)v16;
                                    v20 = v18 == v19;
                                    *(uint32_u *)v16 = v20 ? v18 & 0xffff00ff : v19;
                                    v21 = v20 ? (uint64_t)v18 : (uint64_t)v19;
                                    if (v18 != v19) {
                                        v18 = v21;
                                    } else {
                                        break;
                                    }
                                }
                                v22 = (v21 >> 8) & 0xff;
                                if (v22 != 0) {
                                    v23 = ((char *)((void *)g_14a9b3710)) + v15;
                                    v24 = *(uint64_u *)v23;
                                    *(uint64_u *)local_a0 = v24;
                                    for (;;) {
                                        if (v24 < 0) {
                                            if ((uint8_t)sub_1400062d0(v23, v22, local_a0) != 0) break;
                                            v24 = *(uint64_u *)local_a0;
                                        } else {
                                            v25 = *(uint64_u *)v23;
                                            v26 = v24 == v25;
                                            *(uint64_u *)v23 = v26 ? v24 + ((uint64_t)v22 << 32) : (uint64_t)v25;
                                            v24 = v26 ? v24 : v25;
                                            if (*(uint64_u *)local_a0 == (uint64_t)v24) break;
                                            *(uint64_u *)local_a0 = v24;
                                        }
                                    }
                                }
                            }
                        } else {
                            v27 = ((char *)((void *)g_14a9b3718)) + v15;
                            v28 = v17;
                            for (;;) {
                                if (((uint32_t)v28 & 0xff0000) == 0) break;
                                v29 = *(uint32_u *)v16;
                                v30 = (uint32_t)v28 == v29;
                                *(uint32_u *)v16 = v30 ? (uint32_t)(v28 - 0x10000) : v29;
                                v31 = (uint32_t)v28 != v29;
                                if (v31) {
                                    v28 = v30 ? (uint64_t)(uint32_t)v28 : (uint64_t)v29;
                                } else {
                                    v32 = *(uint64_u *)v27;
                                    for (;;) {
                                        *(uint64_u *)local_a0 = v32;
                                        for (;;) {
                                            if (v32 > -1) {
                                                v33 = *(uint64_u *)v27;
                                                v34 = v32 == v33;
                                                *(uint64_u *)v27 = v34 ? v32 + 4294967296 : v33;
                                                v32 = v34 ? v32 : v33;
                                                if (*(uint64_u *)local_a0 == (uint64_t)v32) goto break_b134;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v27, 1, local_a0) != 0) goto break_b134;
                                            v32 = *(uint64_u *)local_a0;
                                        }
                                    }
                                }
                            break_b134:
                                if (!v31) break;
                            }
                        }
                    }
                    v35 = v4->f0x141_8;
                    v36 = v4->f0x140_8;
                    v37 = (uint64_t)v35 - 1;
                    v38 = ((uint32_t)v35 << 8) | v36;
                    v39 = v4->f0x140_16;
                    v40 = (uint16_t)v38 == v39;
                    v4->f0x140_16 = v40 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v37 == 0) | v36) | ((uint32_t)(uint8_t)v37 << 8)) : v39;
                    if (v40) {
                        v41 = v37;
                    } else {
                        v42 = v40 ? (uint64_t)v38 : ((uint64_t)v38 & 0xffffffffffff0000) | v39;
                        for (;;) {
                            v43 = (uint8_t)(v42 >> 8) - 1;
                            v44 = v4->f0x140_16;
                            v45 = (uint16_t)v42 == v44;
                            v4->f0x140_16 = v45 ? (uint16_t)(((uint8_t)(v42 >> 8) == 1 ? 255 : (uint32_t)v42 & 0xff) | ((uint32_t)v43 << 8)) : v44;
                            if ((uint16_t)v42 != v44) {
                                v42 = v45 ? v42 : (v42 & 0xffffffffffff0000) | v44;
                            } else {
                                v41 = v43;
                                break;
                            }
                        }
                    }
                    a2 = (struct s_1450caf90_0 *)local_b0;
                    if (v41 == 0) {
                        a4 = local_a8;
                        v46 = *(uint16_u *)&g_14a9b3dac;
                        v47 = *(uint16_u *)&g_14a9b3dae;
                        v48 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v49 = v46;
                            *(uint16_u *)(g_14a9b3d20 + (v14 << 1)) = v46;
                            v50 = (uint32_t)v48;
                            v51 = (v49 << 32) | ((uint64_t)v47 << 48) | v50;
                            v52 = *(uint64_u *)&g_14a9b3da8;
                            v53 = v51 == v52;
                            *(uint64_u *)&g_14a9b3da8 = v53 ? (v49 << 48) | (v14 << 32) | v50 : v52;
                            v48 = v53 ? v51 : v52;
                            v46 = v48 >> 32;
                            v47 = v48 >> 48;
                        } while (v51 != v52);
                    } else {
                        a4 = local_a8;
                    }
                    v9 = 0;
                }
            }
            v54 = v4->f0x141_8;
            v55 = v4->f0x140_8;
            v56 = ((uint32_t)v54 << 8) | v55;
            v57 = v4->f0x140_16;
            v58 = (uint16_t)v56 == v57;
            v4->f0x140_16 = v58 ? (uint16_t)(((uint32_t)(uint8_t)(v54 + 1) << 8) | v55) : v57;
            if (v58) {
                v59 = v54;
                v60 = v55;
            } else {
                v61 = v58 ? (uint64_t)v56 : ((uint64_t)v56 & 0xffffffffffff0000) | v57;
                for (;;) {
                    v62 = v4->f0x140_16;
                    v63 = (uint16_t)v61 == v62;
                    v4->f0x140_16 = v63 ? (uint16_t)((uint32_t)v61 + 256) : v62;
                    if ((uint16_t)v61 != v62) {
                        v61 = v63 ? v61 : (v61 & 0xffffffffffff0000) | v62;
                    } else {
                        break;
                    }
                }
                v59 = (uint32_t)v61 >> 8;
                v60 = v61;
            }
            *(uint32_u *)local_b4 = v9;
            *(ptr_u *)&local_a0[88] = a3;
            local_b0 = (uint64_t)a2;
            local_a8 = a4;
            if (v59 == 0) {
                for (;;) {
                continue_14191e809:
                    v64 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v64 >> 32) == 64) continue;
                    v65 = v64 >> 48;
                    v66 = *(uint64_u *)&g_14a9b3da8;
                    v67 = v64 == v66;
                    *(uint64_u *)&g_14a9b3da8 = v67 ? (uint32_t)(v64 + 1) | ((v65 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v65 << 1)) << 48)) : v66;
                    if (v67) {
                        v68 = v64 >> 32;
                    } else {
                        v69 = v67 ? v64 : v66;
                        for (;;) {
                            if ((uint16_t)(v69 >> 32) == 64) goto continue_14191e809;
                            v70 = v69 >> 48;
                            v71 = *(uint64_u *)&g_14a9b3da8;
                            v72 = v69 == v71;
                            *(uint64_u *)&g_14a9b3da8 = v72 ? (uint32_t)(v69 + 1) | ((v70 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v70 << 1)) << 48)) : v71;
                            if (v69 != v71) {
                                v69 = v72 ? v69 : v71;
                            } else {
                                v68 = v69 >> 32;
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v68 <= 63) break;
                }
                v73 = (uint8_t)v68;
                v74 = v73 | 0x100;
                v75 = (uint32_t)v60 | 0x100;
                for (;;) {
                    v76 = v4->f0x140_16;
                    v77 = (uint16_t)v75 == v76;
                    v4->f0x140_16 = v77 ? v74 : v76;
                    v75 = v77 ? v75 : (v75 & 0xffffffffffff0000) | v76;
                    if (v77) break;
                    v74 = ((uint32_t)v75 & 0xffffff00) | v73;
                }
                v60 = v68;
            } else {
                for (; v60 == 255; v60 = v4->f0x140_16) {
                }
            }
            v78 = (uint64_t)v60 * 24;
            v79 = v78 + (uint64_t)g_14a9b3708;
            v80 = ((char *)((void *)g_14a9b3718)) + v78;
            v81 = *(uint32_u *)v79;
            for (;;) {
                if ((v81 & 0x10000ff) == 0) {
                    v82 = *(uint32_u *)v79;
                    v83 = v81 == v82;
                    *(uint32_u *)v79 = v83 ? v81 | 0x1000000 : v82;
                    if (v81 == v82) break;
                    v81 = v83 ? (uint64_t)v81 : (uint64_t)v82;
                } else {
                    v84 = v81;
                    v85 = *(uint32_u *)v79;
                    v86 = v81 == v85;
                    *(uint32_u *)v79 = v86 ? v81 + 0x10000 : v85;
                    if (v81 != v85) {
                        v81 = v86 ? v84 : (uint64_t)v85;
                        continue;
                    }
                    v87 = ((uint32_t)*(uint64_u *)v80 >> 7) & 0xffffff;
                    v88 = *(uint64_u *)v80;
                    v89 = v87;
                    while (v89 != 0) {
                        if (v88 < 4294967296) {
                            pause();
                            v88 = *(uint64_u *)v80;
                        } else {
                            v90 = *(uint64_u *)v80;
                            v91 = v88 == v90;
                            *(uint64_u *)v80 = v91 ? v88 + -4294967296 : v90;
                            v92 = v91 ? v88 : v90;
                            if (v88 == v92) goto L_b43;
                            v88 = v92;
                        }
                        v89 = v89 - 1;
                    }
                    v93 = *(uint64_u *)v80;
                    do {
                        *(uint64_u *)local_a0 = v93;
                        for (; v93 <= 4294967295; v93 = *(uint64_u *)local_a0) {
                            if ((uint8_t)sub_140006180(v80, 1, local_a0) != 0) goto L_b43;
                        }
                        v94 = *(uint64_u *)v80;
                        v95 = v93 == v94;
                        *(uint64_u *)v80 = v95 ? v93 + -4294967296 : v94;
                        v93 = v95 ? v93 : v94;
                    } while (*(uint64_u *)local_a0 != (uint64_t)v93);
                L_b43:
                    v81 = v84;
                }
            }
            v6 = *(uint32_u *)local_b4;
            a3 = ((struct s_14003be70_32 *)(*(ptr_u *)&local_a0[88]));
            a2 = (struct s_1450caf90_0 *)local_b0;
            a4 = local_a8;
            v3 = (struct s_14191e6a0_35 *)a5;
            v96 = (uint64_t)1 << (v60 & 0x3f);
            v97 = (uint32_t)v60 >> 6 << 3;
            v1 = ((struct s_14191e6a0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v98 = ((char *)((void *)v1)) + v97;
            v99 = ((char *)(v98)) + 5016;
            *(uint64_u *)v99 = *(uint64_u *)v99 | v96;
            v100 = ((char *)(v98)) + 5008;
            *(uint64_u *)v100 = *(uint64_u *)v100 | v96;
            v5 = 1;
            goto L_b44;
        }
        v1 = (struct s_14191e6a0_33 *)__clobbered_rcx;
    L_b16:
        v5 = 0;
        v6 = 0;
    L_b44:
        v2 = (void *)a6;
    }
    v101 = *(uint64_u *)v2;
    v102 = (uint8_t)sub_1437ffb60(((uint64_t)v1 & 0xffffffffffffff00) | v3->f0x8_8);
    sub_1437fe840(((struct s_1424bc500_0 *)(local_a0)), a2, a3, *(uint32_u *)&g_14abbef40, v3->f0x10_32, a4, v3->f0x50_32, v102, v101);
    sub_1437ffa00(((struct s_14007cb10_32 *)(local_a0)), ((struct s_140003340_34 *)(a7)));
    sub_1414a7ef0(((struct s_1414a7ef0_0 *)(v4)), ((struct s_1414a7ef0_1 *)(local_a0)), v3->f0x14_32);
    v103 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_a0[8]));
    if (v103 != NULL) {
        sub_1452e2b10(v103, *(uint16_u *)local_a0);
    }
    if (v5 == 0) {
        return;
    }
    *(uint32_u *)local_b4 = v6;
    v104 = ((struct s_14191e6a0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v105 = v4->f0x140_16;
    v106 = rol64(0xfffffffffffffffe, v105 & 0x3f);
    v107 = ((char *)((void *)v104)) + ((uint32_t)v105 >> 6 << 3);
    v108 = ((char *)(v107)) + 5016;
    *(uint64_u *)v108 = *(uint64_u *)v108 & v106;
    v109 = ((char *)(v107)) + 5008;
    *(uint64_u *)v109 = *(uint64_u *)v109 & v106;
    local_b0 = (uint64_t)v104 + 5016;
    v110 = (uint8_t)v4->f0x140_16;
    v111 = v110 * 24;
    v112 = v111 + (uint64_t)g_14a9b3708;
    v113 = *(uint32_u *)v112;
    for (;;) {
        v114 = *(uint32_u *)v112;
        v115 = v113 == v114;
        *(uint32_u *)v112 = v115 ? v113 & 0xfeffffff : v114;
        v116 = v115 ? (uint64_t)v113 : (uint64_t)v114;
        if (v113 != v114) {
            v113 = v116;
        } else {
            break;
        }
    }
    if ((v116 & 0xff0000) == 0) {
        if ((v116 & 0xff00) != 0) {
            v117 = *(uint32_u *)v112;
            for (;;) {
                v118 = *(uint32_u *)v112;
                v119 = v117 == v118;
                *(uint32_u *)v112 = v119 ? v117 & 0xffff00ff : v118;
                v120 = v119 ? (uint64_t)v117 : (uint64_t)v118;
                if (v117 != v118) {
                    v117 = v120;
                } else {
                    break;
                }
            }
            v121 = (v120 >> 8) & 0xff;
            if (v121 != 0) {
                v122 = ((char *)((void *)g_14a9b3710)) + v111;
                v123 = *(uint64_u *)v122;
                *(uint64_u *)local_a0 = v123;
                for (;;) {
                    if (v123 < 0) {
                        if ((uint8_t)sub_1400062d0(v122, v121, local_a0) != 0) break;
                        v123 = *(uint64_u *)local_a0;
                    } else {
                        v124 = *(uint64_u *)v122;
                        v125 = v123 == v124;
                        *(uint64_u *)v122 = v125 ? v123 + ((uint64_t)v121 << 32) : (uint64_t)v124;
                        v123 = v125 ? v123 : v124;
                        if (*(uint64_u *)local_a0 == (uint64_t)v123) break;
                        *(uint64_u *)local_a0 = v123;
                    }
                }
            }
        }
    } else {
        v126 = ((char *)((void *)g_14a9b3718)) + v111;
        v127 = v116 & 0xfeffffff;
        for (;;) {
            if (((uint32_t)v127 & 0xff0000) == 0) break;
            v128 = *(uint32_u *)v112;
            v129 = (uint32_t)v127 == v128;
            *(uint32_u *)v112 = v129 ? (uint32_t)(v127 - 0x10000) : v128;
            v130 = (uint32_t)v127 != v128;
            if (v130) {
                v127 = v129 ? (uint64_t)(uint32_t)v127 : (uint64_t)v128;
            } else {
                v131 = *(uint64_u *)v126;
                for (;;) {
                    *(uint64_u *)local_a0 = v131;
                    for (;;) {
                        if (v131 > -1) {
                            v132 = *(uint64_u *)v126;
                            v133 = v131 == v132;
                            *(uint64_u *)v126 = v133 ? v131 + 4294967296 : v132;
                            v131 = v133 ? v131 : v132;
                            if (*(uint64_u *)local_a0 == (uint64_t)v131) goto break_b62;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(v126, 1, local_a0) != 0) goto break_b62;
                        v131 = *(uint64_u *)local_a0;
                    }
                }
            }
        break_b62:
            if (!v130) break;
        }
    }
    v134 = v4->f0x141_8;
    v135 = v4->f0x140_8;
    v136 = (uint64_t)v134 - 1;
    v137 = ((uint32_t)v134 << 8) | v135;
    v138 = v4->f0x140_16;
    v139 = (uint16_t)v137 == v138;
    v4->f0x140_16 = v139 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v136 == 0) | v135) | ((uint32_t)(uint8_t)v136 << 8)) : v138;
    if (v139) {
        v140 = v136;
    } else {
        v141 = v139 ? (uint64_t)v137 : ((uint64_t)v137 & 0xffffffffffff0000) | v138;
        for (;;) {
            v142 = (uint8_t)(v141 >> 8) - 1;
            v143 = v4->f0x140_16;
            v144 = (uint16_t)v141 == v143;
            v4->f0x140_16 = v144 ? (uint16_t)(((uint8_t)(v141 >> 8) == 1 ? 255 : (uint32_t)v141 & 0xff) | ((uint32_t)v142 << 8)) : v143;
            if ((uint16_t)v141 != v143) {
                v141 = v144 ? v141 : (v141 & 0xffffffffffff0000) | v143;
            } else {
                v140 = v142;
                break;
            }
        }
    }
    if (v140 == 0) {
        v145 = *(uint16_u *)&g_14a9b3dac;
        v146 = *(uint16_u *)&g_14a9b3dae;
        v147 = *(uint32_u *)&g_14a9b3da8;
        do {
            v148 = v145;
            *(uint16_u *)(g_14a9b3d20 + (v110 << 1)) = v145;
            v149 = (uint32_t)v147;
            v150 = (v148 << 32) | ((uint64_t)v146 << 48) | v149;
            v151 = *(uint64_u *)&g_14a9b3da8;
            v152 = v150 == v151;
            *(uint64_u *)&g_14a9b3da8 = v152 ? (v148 << 48) | (v110 << 32) | v149 : v151;
            v147 = v152 ? v150 : v151;
            v145 = v147 >> 32;
            v146 = v147 >> 48;
        } while (v150 != v151);
    }
    if (*(uint8_t *)local_b4 != 0) {
        return;
    }
    v153 = v4->f0x141_8;
    v154 = v4->f0x140_8;
    v155 = ((uint32_t)v153 << 8) | v154;
    v156 = v4->f0x140_16;
    v157 = (uint16_t)v155 == v156;
    v4->f0x140_16 = v157 ? (uint16_t)(((uint32_t)(uint8_t)(v153 + 1) << 8) | v154) : v156;
    if (v157) {
        v158 = v153;
        v159 = v154;
    } else {
        v160 = v157 ? (uint64_t)v155 : ((uint64_t)v155 & 0xffffffffffff0000) | v156;
        for (;;) {
            v161 = v4->f0x140_16;
            v162 = (uint16_t)v160 == v161;
            v4->f0x140_16 = v162 ? (uint16_t)((uint32_t)v160 + 256) : v161;
            if ((uint16_t)v160 != v161) {
                v160 = v162 ? v160 : (v160 & 0xffffffffffff0000) | v161;
            } else {
                break;
            }
        }
        v158 = (uint32_t)v160 >> 8;
        v159 = v160;
    }
    if (v158 == 0) {
        for (;;) {
        continue_14191ed28:
            v163 = *(uint64_u *)&g_14a9b3da8;
            if ((uint16_t)(v163 >> 32) == 64) continue;
            v164 = v163 >> 48;
            v165 = *(uint64_u *)&g_14a9b3da8;
            v166 = v163 == v165;
            *(uint64_u *)&g_14a9b3da8 = v166 ? (uint32_t)(v163 + 1) | ((v164 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v164 << 1)) << 48)) : v165;
            if (v166) {
                v167 = v163 >> 32;
            } else {
                v168 = v166 ? v163 : v165;
                for (;;) {
                    if ((uint16_t)(v168 >> 32) == 64) goto continue_14191ed28;
                    v169 = v168 >> 48;
                    v170 = *(uint64_u *)&g_14a9b3da8;
                    v171 = v168 == v170;
                    *(uint64_u *)&g_14a9b3da8 = v171 ? (uint32_t)(v168 + 1) | ((v169 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v169 << 1)) << 48)) : v170;
                    if (v168 != v170) {
                        v168 = v171 ? v168 : v170;
                    } else {
                        v167 = v168 >> 32;
                        break;
                    }
                }
            }
            if ((uint8_t)v167 <= 63) break;
        }
        v172 = (uint8_t)v167;
        v173 = v172 | 0x100;
        v174 = (uint32_t)v159 | 0x100;
        for (;;) {
            v175 = v4->f0x140_16;
            v176 = (uint16_t)v174 == v175;
            v4->f0x140_16 = v176 ? v173 : v175;
            v174 = v176 ? v174 : (v174 & 0xffffffffffff0000) | v175;
            if (v176) break;
            v173 = ((uint32_t)v174 & 0xffffff00) | v172;
        }
        v159 = v167;
    } else {
        for (; v159 == 255; v159 = v4->f0x140_16) {
        }
    }
    v177 = (uint64_t)v159 * 24;
    v178 = v177 + (uint64_t)g_14a9b3708;
    v179 = ((char *)((void *)g_14a9b3710)) + v177;
    v180 = *(uint32_u *)v178;
    for (;;) {
        if ((v180 & 0x1ff0000) == 0) {
            v181 = *(uint32_u *)v178;
            v182 = v180 == v181;
            *(uint32_u *)v178 = v182 ? v180 + 1 : v181;
            if (v180 == v181) {
                v183 = local_b0 + ((uint64_t)((uint32_t)v159 >> 6) << 3);
                *(uint64_u *)v183 = *(uint64_u *)v183 | ((uint64_t)1 << (v159 & 0x3f));
                break;
            }
            v180 = v182 ? (uint64_t)v180 : (uint64_t)v181;
        } else {
            v184 = v180;
            v185 = *(uint32_u *)v178;
            v186 = v180 == v185;
            *(uint32_u *)v178 = v186 ? v180 + 256 : v185;
            if (v180 != v185) {
                v180 = v186 ? v184 : (uint64_t)v185;
                continue;
            }
            v187 = ((uint32_t)*(uint64_u *)v179 >> 7) & 0xffffff;
            v188 = *(uint64_u *)v179;
            v189 = v187;
            while (v189 != 0) {
                if (v188 < 4294967296) {
                    pause();
                    v188 = *(uint64_u *)v179;
                } else {
                    v190 = *(uint64_u *)v179;
                    v191 = v188 == v190;
                    *(uint64_u *)v179 = v191 ? v188 + -4294967296 : v190;
                    v192 = v191 ? v188 : v190;
                    if (v188 == v192) goto L_b113;
                    v188 = v192;
                }
                v189 = v189 - 1;
            }
            v193 = *(uint64_u *)v179;
            do {
                *(uint64_u *)local_a0 = v193;
                for (; v193 <= 4294967295; v193 = *(uint64_u *)local_a0) {
                    if ((uint8_t)sub_140006180(v179, 1, local_a0) != 0) goto L_b113;
                }
                v194 = *(uint64_u *)v179;
                v195 = v193 == v194;
                *(uint64_u *)v179 = v195 ? v193 + -4294967296 : v194;
                v193 = v195 ? v193 : v194;
            } while (*(uint64_u *)local_a0 != (uint64_t)v193);
        L_b113:
            v180 = v184;
        }
    }
    return;
}
