#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e46560.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140005030.h"
#include "unsorted/140008d40.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140057af0.h"
#include "unsorted/140065fb0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006a9c0.h"
#include "unsorted/1400beae0.h"
#include "unsorted/1400ff260.h"
#include "unsorted/140107ca0.h"
#include "unsorted/1401808c0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/14026a9e0.h"
#include "unsorted/140324490.h"
#include "unsorted/140324570.h"
#include "unsorted/14032aaa0.h"
#include "unsorted/14034c6e0.h"
#include "unsorted/1403945f0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140651de0.h"
#include "unsorted/1406d25e0.h"
#include "unsorted/1406d2a80.h"
#include "unsorted/14076b010.h"
#include "unsorted/14076b190.h"
#include "unsorted/140874560.h"
#include "unsorted/140874720.h"
#include "unsorted/14092c480.h"
#include "unsorted/140a02000.h"
#include "unsorted/140a03e40.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c4eb90.h"
#include "unsorted/140fb65a0.h"
#include "unsorted/1411d6060.h"
#include "unsorted/141bc5da0.h"
#include "unsorted/141d81d60.h"
#include "unsorted/141deddc0.h"
#include "unsorted/141ed0060.h"
#include "unsorted/14209e620.h"
#include "unsorted/14209f6f0.h"
#include "unsorted/1427717f0.h"
#include "unsorted/142789f80.h"
#include "unsorted/1427cbda0.h"
#include "unsorted/143981e50.h"
#include "unsorted/143e22260.h"
#include "unsorted/143e46030.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144fc2180.h"
#include "unsorted/14512ab80.h"
#include "unsorted/145449de0.h"
#include "unsorted/1455682b0.h"
#include "unsorted/14558f600.h"
#include "unsorted/14558fa50.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/1458ad850.h"
#include "unsorted/145efeb80.h"
#include "unsorted/145efebf0.h"

void sub_143e46560(void)
{
    void *v1, *v4;
    uint32_t v2, v5, v8;
    uint64_t v3, v6, v9;
    struct s_140108000_1 *v7;
    uint8_t local_70[88];

    *(uint8_t *)&g_14ab56d60 = 0;
    sub_140324570(local_70, *(uint64_u *)&g_14ab56a20, *(uint32_u *)&g_14ab56a1c);
    v1 = *(ptr_u *)&g_14ab566c0;
    v2 = *(uint32_u *)&g_14ab566bc;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        do {
            VCALL(v1, 1)(v1, 0);
            v1 = v1 + 48;
            v3 = v3 - 48;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_14ab566c0;
    }
    *(uint32_u *)&g_14ab566bc = 0;
    if (((v1 == NULL) | ((void *)v1 == &g_14ab566c8)) == 0) {
        sub_144d9c130(v1);
    }
    *(ptr_u *)&g_14ab566c0 = (void *)&g_14ab566c8;
    *(uint32_u *)&g_14ab566b8 = 2;
    v4 = *(ptr_u *)&g_14ab56730;
    v5 = *(uint32_u *)&g_14ab5672c;
    if (v5 != 0) {
        v6 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 5);
        do {
            VCALL(v4, 1)(v4, 0);
            v4 = v4 + 48;
            v6 = v6 - 48;
        } while (v6 != 0);
        v4 = *(ptr_u *)&g_14ab56730;
    }
    *(uint32_u *)&g_14ab5672c = 0;
    if (((v4 == NULL) | ((void *)v4 == &g_14ab56738)) == 0) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_14ab56730 = (void *)&g_14ab56738;
    *(uint32_u *)&g_14ab56728 = 2;
    sub_140324490(local_70);
    v7 = *(ptr_u *)&g_14ab56a20;
    v8 = *(uint32_u *)&g_14ab56a1c;
    if (v8 != 0) {
        v9 = (uint64_t)v8 << 7;
        do {
            sub_1458adad0(local_70);
            sub_140107cf0(local_70, v7, 0);
            v7 = (void *)v7 + 128;
            v9 = v9 - 128;
        } while (v9 != 0);
        v7 = *(ptr_u *)&g_14ab56a20;
    }
    *(uint32_u *)&g_14ab56a1c = 0;
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)&g_14ab56a20 = 0;
    *(uint32_u *)&g_14ab56a18 = 0;
    sub_143e46700();
    *(uint64_u *)&g_14ab56a28 = 192;
    return;
}

void sub_143e46700(void)
{
    void *v1, *v3, *v4, *v6, *v7, *v9;
    uint32_t v2;
    uint64_t v5, v8, v10;

    sub_140004b40(&g_1498d45f8);
    v1 = *(ptr_u *)&g_14ab56d58;
    v2 = *(uint32_u *)&g_14ab56d50;
    if (v2 != 0) {
        v3 = v1 + 48;
        v4 = v1;
        do {
            v5 = 0;
            v6 = v3;
            do {
                v7 = v4 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b9;
                *(uint8_t *)v7 = 128;
                *(uint32_u *)(v6 - 4) = 0;
                v8 = *(uint64_u *)v6;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)(v6 - 8) = 0;
                *(uint64_u *)v6 = 0;
                *(uint32_u *)(v6 - 20) = 0;
                v9 = v6 - 16;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)(v6 - 24) = 0;
                *(uint64_u *)v9 = 0;
            continue_b9:
                v5 = v5 + 1;
                v6 = v6 + 48;
            } while (v5 != 16);
            v4 = v4 + 784;
            v3 = v3 + 784;
        } while ((uint64_t)v4 != (uint64_t)v2 * 784 + (uint64_t)v1);
        v1 = *(ptr_u *)&g_14ab56d58;
    }
    *(uint32_u *)&g_14ab56d54 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14ab56d58 = 0;
    *(uint32_u *)&g_14ab56d50 = 0;
    sub_144d9dab0(&g_1498d45f8); return;
}

void *sub_143e46810(void)
{
    return *(ptr_u *)&g_14ab56730;
}

void sub_143e46820(struct s_143e46820_0 *a1)
{
    uint32_t v1, v4, v6, v7, v10, v11, v14, v15, v16, v17, v20, v21, v24, v25, v26, v29, v30, v33, v34,
        v35, v36, v42, v44;
    void *v2, *v3, *v5, *v8, *v12, *v18, *v19, *v23, *v27, *v31, *v39, *v40, *v41, *v43, *v46, *v47, *v48,
        *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61;
    uint128_t v9, v13, v28, v32;
    uint64_t v22, v45;
    int32_t v37;
    int64_t v38;
    uint64_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[17];

    a1->f0x28_8 = 1;
    *(uint128_t *)local_68 = 0;
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = v2;
        v4 = 0;
        v5 = NULL;
        do {
            if (*(uint32_u *)(v3 + 4) == 0) goto continue_b3;
            v6 = *(uint32_u *)local_68;
            local_70 = (uint64_t)a1;
            if (v6 != 0) {
                v7 = *(uint32_u *)v3;
                v8 = *(ptr_u *)&local_68[8];
                v9 = (uint8_t)v7 & 0x7f;
                v10 = v7 >> 7;
                for (;;) {
                    v11 = v10 & (v6 - 1);
                    v12 = v8 + (uint64_t)v11 * 80;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v14 != 0) {
                        v15 = (uint16_t)v14;
                        do {
                            v16 = ctz32(v15);
                            if (*(uint32_u *)(v12 + ((uint64_t)v16 << 2) + 16) != v7) goto continue_143e46901;
                            if ((v16 | (v11 << 4)) != -1) goto L_b41;
                            goto break_b15;
                        continue_143e46901:
                            v17 = (v15 - 1) & v15;
                            v15 = v17;
                        } while (v15 != 0);
                    }
                    if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                    v10 = v11 + 1;
                }
            }
        break_b15:
            if (v4 == 0) {
                v18 = (void *)sub_144d9c140(8, 8);
                if (v5 == NULL) {
                    v5 = v18;
                    v4 = 1;
                } else {
                    sub_144d9c130(v5);
                    v5 = v18;
                    v4 = 1;
                }
            }
            *(ptr_u *)v5 = v3;
            v19 = v3;
            v20 = 1;
            for (;;) {
                v21 = *(uint32_u *)(v19 + 4);
                if (v21 == 0) break;
                v19 = (void *)sub_143e46c10(local_70, v21);
                if (v19 == NULL) break;
                if (v20 == v4) {
                    v22 = (v4 < 2 ? 1 : v4 >> 1) + v4;
                    v23 = (void *)sub_144d9c140(8, v22 << 3);
                    if (v4 != 0) {
                        memcpy(v23, v5, (uint64_t)v4 << 3);
                    }
                    if (v5 != NULL) {
                        sub_144d9c130(v5);
                    }
                    v5 = v23;
                    v4 = v22;
                }
                *(ptr_u *)(v5 + ((uint64_t)v20 << 3)) = v19;
                v24 = *(uint32_u *)local_68;
                if (v24 == 0) {
                    v25 = 0xffffffff;
                    goto L_b33;
                }
                v26 = *(uint32_u *)v19;
                v27 = *(ptr_u *)&local_68[8];
                v28 = (uint8_t)v26 & 0x7f;
                v29 = v26 >> 7;
                for (;;) {
                    v30 = v29 & (v24 - 1);
                    v31 = v27 + (uint64_t)v30 * 80;
                    v32 = *(uint128_t *)v31;
                    v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v33 != 0) {
                        v34 = (uint16_t)v33;
                        do {
                            v35 = ctz32(v34);
                            if (*(uint32_u *)(v31 + ((uint64_t)v35 << 2) + 16) == v26) {
                                v25 = v35 | (v30 << 4);
                                goto L_b33;
                            }
                            v36 = (v34 - 1) & v34;
                            v34 = v36;
                        } while (v34 != 0);
                    }
                    if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) {
                        v25 = 0xffffffff;
                        break;
                    }
                    v29 = v30 + 1;
                }
            L_b33:
                v20 = v20 + 1;
                if (v25 != -1) break;
            }
            v37 = v20 - 2;
            if (v37 >= 0) {
                v38 = (uint64_t)(uint32_t)v37 + 1;
                for (;;) {
                    v39 = v5 + (v38 << 3);
                    v40 = v39 - 8;
                    sub_143e46c20(*(uint64_u *)v40, *(uint64_u *)v39);
                    v41 = *(ptr_u *)v40;
                    sub_1406d25e0(local_68, local_58, v41);
                    if (*(uint8_t *)&local_58[16] == 1) {
                        v42 = *(uint32_u *)&local_58[12];
                        *(uint32_u *)((uint64_t)(v42 >> 4) * 80 + *(uint64_u *)local_58 + ((uint64_t)(v42 & 0xf) << 2) + 16) = *(uint32_u *)v41;
                    }
                    if (v38 > 1) {
                        v38 = v38 - 1;
                    } else {
                        break;
                    }
                }
            }
        L_b41:
            a1 = (struct s_143e46820_0 *)local_70;
        continue_b3:
            v3 = v3 + 80;
        } while ((uint64_t)v3 != (uint64_t)v1 * 80 + (uint64_t)v2);
        if (v5 != NULL) {
            sub_144d9c130(v5);
        }
    }
    v43 = *(ptr_u *)&local_68[8];
    v44 = *(uint32_u *)local_68;
    if (v44 == 0) {
        if (v43 != NULL) {
            sub_144d9c130(v43); return;
        }
        return;
    }
    v45 = 0;
    for (;;) {
        v46 = v43 + v45;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
        }
        v47 = v46 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
        }
        v48 = v46 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
            *(uint8_t *)v48 = 128;
        }
        v49 = v46 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
            *(uint8_t *)v49 = 128;
        }
        v50 = v46 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
            *(uint8_t *)v50 = 128;
        }
        v51 = v46 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
            *(uint8_t *)v51 = 128;
        }
        v52 = v46 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
            *(uint8_t *)v52 = 128;
        }
        v53 = v46 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
            *(uint8_t *)v53 = 128;
        }
        v54 = v46 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
            *(uint8_t *)v54 = 128;
        }
        v55 = v46 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
            *(uint8_t *)v55 = 128;
        }
        v56 = v46 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
            *(uint8_t *)v56 = 128;
        }
        v57 = v46 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
            *(uint8_t *)v57 = 128;
        }
        v58 = v46 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
            *(uint8_t *)v58 = 128;
        }
        v59 = v46 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
            *(uint8_t *)v59 = 128;
        }
        v60 = v46 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
            *(uint8_t *)v60 = 128;
        }
        v61 = v46 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
            *(uint8_t *)v61 = 128;
        }
        v45 = v45 + 80;
        if (((uint64_t)v44 << 4) + ((uint64_t)v44 << 6) == v45) break;
    }
    if (v43 != NULL) {
        sub_144d9c130(v43); return;
    }
    return;
}

uint64_t sub_143e46c10(struct s_143e22fc0_0 *a1, uint32_t a2)
{
    return sub_143e22fc0(a1, a2);
}

void sub_143e46c20(struct s_143e46c20_0 *a1, struct s_143e46c20_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = a1->f0x3c_32;
    if (v1 == a2->f0x3c_32) {
        v2 = (void *)a1->f0x40_64;
        if (v1 != 0) {
            v3 = (void *)a2->f0x40_64;
            v4 = 0;
            do {
                if (*(uint32_u *)(v2 + v4) != *(uint32_u *)(v3 + v4)) goto L_b8;
                v4 = v4 + 8;
            } while ((uint64_t)v1 << 3 != v4);
        }
        a1->f0x3c_32 = 0;
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a1->f0x40_64 = 0;
        a1->f0x38_32 = 0;
    }
L_b8:
    if (a1->f0x48_32 == 0) {
        a1->f0x48_32 = a2->f0x48_32;
    }
    return;
}

void *sub_143e46ca0(uint32_t a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14ab5679c;
    if (v1 >= 2) {
        v2 = (void *)(*(uint64_u *)&g_14ab567a0 + 32);
        v3 = (int64_t)v1 - 1;
        do {
            if (*(uint32_u *)v2 == a1) {
                return v2;
            }
            v2 = v2 + 32;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return NULL;
}

void sub_143e46cd0(struct s_1401bd1f0_0 *a1, struct s_143e46cd0_1 *a2)
{
    if (a1 == NULL) {
        return;
    }
    if ((int8_t)a2->f0xf_8 < 0) {
        *(uint128_u *)a1 = *(uint128_u *)a2;
        return;
    }
    sub_1401bd1f0(a1, a2->f0x0_64, a2->f0x8_16); return;
}

int8_t sub_143e46d00(void *a1, void *a2, void *a3)
{
    struct s_143e46d00_32 *v1;
    uint64_t v2, v4, v20, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v46, v49, v55, v59;
    void *v3, *v7, *v12, *v17, *v26, *v42, *v44, *v45, *v50, *v56, *v63, *v64, *v65, *v66;
    uint8_t v5;
    uint32_t v6, v8, v9, v10, v11, v14, v15, v16, v18, v19, v21, v22, v23, v24, v25, v27, v28, v29, v32,
        v47, v48, v52, v53, v54, v57, v58;
    uint128_t v13, v51;
    v256_t v60, v61, v62;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint8_t local_c0[88];

    v1 = *(ptr_u *)a1;
    sub_140004b40(&g_1498d4658);
    sub_140324570(local_c0, a3, 1);
    v2 = *(uint64_u *)a3;
    v3 = *(ptr_u *)a2;
    local_d8 = (uint64_t)a3;
    local_c8 = v2;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v3,   &v4);
    v5 = (uint8_t)v4 & 0x7f;
    local_d0 = (v4 & 0xffffffffffffff00) | v5;
    local_cc = (uint32_t)v4 >> 7;
    for (;;) {
        v6 = v1->f0x358_32;
        v7 = (void *)v1->f0x360_64;
        if (v6 == 0) {
            v8 = 0;
            v9 = 0;
        } else {
            v10 = local_cc;
            for (;;) {
                v11 = v10 & (v6 - 1);
                v12 = v7 + (uint64_t)v11 * 272;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v12 + 16 + (v16 << 4)) != (uint32_t)v4) goto continue_143e46df4;
                        v17 = (void *)local_d8;
                        v18 = v6 << 4;
                        v19 = v16 | (v11 << 4);
                        if (v19 == v18) goto break_b36;
                        v20 = v19;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)((uint32_t)v20 >> 4) * 272 + ((uint32_t)v20 & 0xf)))) goto break_b36;
                            if (v18 - 1 == (uint32_t)v20) goto break_b36;
                            v20 = (uint32_t)(v20 + 1);
                        }
                    continue_143e46df4:
                        v21 = (v15 - 1) & v15;
                        v15 = v21;
                    } while (v15 != 0);
                }
                v22 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v22 != 0) break;
                v10 = v11 + 1;
            }
            v23 = v1->f0x35c_32;
            if (v23 != v6 * 1392 / 100) {
                v24 = ctz32(v22);
                v25 = (v11 << 4) | v24;
                *(uint8_t *)(v12 + v24) = local_d0;
                v1->f0x35c_32 = v1->f0x35c_32 + 1;
                v26 = (void *)v1->f0x360_64;
                v27 = v1->f0x358_32 << 4;
                if (v25 != v27) {
                    v17 = (void *)local_d8;
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                } else {
                    v28 = v25;
                    v17 = (void *)local_d8;
                }
                v30 = local_c8;
                v31 = ((v28 & 0xf) << 4) + ((uint64_t)v26 + (uint64_t)(v28 >> 4) * 272);
                *(uint32_u *)(v31 + 16) = v4;
                *(uint64_u *)(v31 + 24) = v30;
                break;
            }
            v8 = v23;
            v9 = v6;
        }
        v32 = v8 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 >> 4) * 272;
        v40 = sub_144d9c140(16, v39);
        v1->f0x360_64 = v40;
        v1->f0x358_32 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)((void *)(v40 + v41) + 8) = 0x8080808080808080;
            v41 = v41 + 272;
        } while (v39 != v41);
        if (v9 != 0) {
            v42 = v7;
            do {
                v43 = 0;
                do {
                    v44 = v42 + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b20;
                    v45 = (void *)v1->f0x360_64;
                    v46 = (uint64_t)v42 + 16 + (v43 << 4);
                    v47 = *(uint32_u *)v46;
                    v48 = v1->f0x358_32 - 1;
                    v49 = (v47 >> 7) & v48;
                    for (;;) {
                        v50 = v45 + v49 * 272;
                        v51 = *(uint128_t *)v50;
                        v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                        if (v52 != 0) break;
                        v49 = ((uint32_t)v49 + 1) & v48;
                    }
                    v53 = ctz32(v52);
                    *(uint8_t *)(v50 + v53) = (uint8_t)v47 & 0x7f;
                    *(uint128_u *)(v50 + (v53 << 4) + 16) = *(uint128_u *)v46;
                    *(uint8_t *)v44 = 128;
                continue_b20:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v42 = v42 + 272;
            } while ((uint64_t)v42 != (uint64_t)v9 * 272 + (uint64_t)v7);
        }
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
    }
break_b36:
    v54 = v1->f0x36c_32;
    if (v54 != v1->f0x368_32) {
        v55 = v54;
        v56 = (void *)v1->f0x370_64;
    } else {
        v57 = (v54 > 1 ? v54 >> 1 : 1) + v54;
        v56 = (void *)sub_144d9c140(8, (uint64_t)v57 << 7);
        v58 = v1->f0x36c_32;
        if (v58 != 0) {
            memcpy(v56, v1->f0x370_64, (uint64_t)v58 << 7);
        }
        v59 = v1->f0x370_64;
        if (v59 != 0) {
            sub_144d9c130(v59);
        }
        v1->f0x370_64 = (uint64_t)v56;
        v1->f0x368_32 = v57;
        v55 = v1->f0x36c_32;
    }
    v1->f0x36c_32 = v55 + 1;
    v60 = *(v256_u *)v17;
    v61 = *(v256_u *)(v17 + 32);
    v62 = *(v256_u *)(v17 + 64);
    v63 = v56 + ((uint64_t)(uint32_t)v55 << 7);
    *(v256_u *)(v63 + 96) = *(v256_u *)(v17 + 96);
    *(v256_u *)(v63 + 64) = v62;
    *(v256_u *)(v63 + 32) = v61;
    *(v256_u *)v63 = v60;
    v64 = (void *)v1 + 8;
    v65 = *(ptr_u *)v17;
    if (v1->f0xc_32 == 0) {
        sub_145efeb80(v64);
    }
    v66 = (void *)v1 + 120;
    if (v1->f0x7c_32 == 0) {
        sub_145efebf0(v66);
    }
    sub_14558f600(v1->f0x10_64, v65 + 8);
    sub_14558fa50(v1->f0x80_64, v65 + 104);
    if (v1->f0xc_32 < 2) {
        sub_145efeb80(v64);
    }
    if (v1->f0x7c_32 < 2) {
        sub_145efebf0(v66);
    }
    sub_14558f600(v1->f0x10_64 + 48, v65 + 56);
    sub_14558fa50(v1->f0x80_64 + 48, v65 + 152);
    sub_140324490(local_c0);
    sub_144d9dab0(&g_1498d4658);
    return 1;
}

void sub_143e47220(struct s_143e47220_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v9, v10, v11, v19, v24, v25, v26, v27, v28, v29, v30, v31, v32, v36, v38, v41, v45, v47;
    struct class_14655bc60 *v2, *v4, *v5, *v6, *v48;
    uint32_t v3, v7, v17, v21, v22, v23, v33, v35, v39, v40, v44;
    void *v8, *v12, *v13, *v14, *v15, *v16, *v18, *v20, *v34, *v37, *v42, *v46;
    uint128_t v43;
    uint64_t local_b0;

    v1 = a2;
    if (a2 < 3) {
        v2 = (void *)a1 + 16;
    } else {
        v2 = (struct class_14655bc60 *)sub_144d9c140(8, (v1 << 4) + (v1 << 5));
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (struct class_14655bc60 *)a1->f0x8_64;
        v5 = v2;
        v6 = v4;
        do {
            if (v5 == NULL) goto continue_b36;
            local_b0 = (uint64_t)v6;
            v5->vt = (void *)&g_14630bae0;
            *(uint128_u *)&v5->f0x8_32 = 0;
            v7 = v6->f0xc_32;
            if (v7 != 0) {
                v8 = (void *)v6->f0x10_64;
                v9 = ((uint64_t)v7 << 4) + ((uint64_t)v7 << 6);
                v10 = sub_144d9c140(8, v9);
                v5->f0x10_64 = v10;
                if (v10 == 0) {
                    __trap("bp");
                }
                v5->f0x8_32 = v7;
                v11 = 0;
                do {
                    v12 = (void *)(v10 + v11);
                    if (v12 == NULL) goto continue_b14;
                    v13 = v8 + v11;
                    v14 = v12 + 16;
                    *(uint64_u *)v12 = *(uint64_u *)v13;
                    *(uint8_t *)(v12 + 8) = *(uint8_t *)(v13 + 8);
                    *(uint64_u *)v14 = 0;
                    *(uint32_u *)(v12 + 24) = 0;
                    sub_140a02030(v14, v13 + 16);
                    v15 = v12 + 40;
                    *(uint8_t *)(v12 + 32) = *(uint8_t *)(v13 + 32);
                    *(uint64_u *)v15 = 0;
                    *(uint32_u *)(v12 + 48) = 0;
                    sub_14076b190(v15, v13 + 40);
                    v16 = v12 + 56;
                    *(uint128_u *)v16 = 0;
                    v17 = *(uint32_u *)(v13 + 60);
                    if (v17 != 0) {
                        v18 = *(ptr_u *)(v13 + 64);
                        v19 = (uint64_t)v17 << 3;
                        v20 = (void *)sub_144d9c140(4, v19);
                        *(ptr_u *)(v12 + 64) = v20;
                        if (v20 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v16 = v17;
                        memcpy(v20, v18, v19);
                        *(uint32_u *)(v12 + 60) = v17;
                    }
                    *(uint64_u *)(v12 + 72) = *(uint64_u *)(v13 + 72);
                continue_b14:
                    v11 = v11 + 80;
                } while (v9 != v11);
                v5->f0xc_32 = v7;
            }
            *(uint128_u *)&v5->f0x18_32 = 0;
            v21 = v6->f0x1c_32;
            if (v21 == 0) {
                v22 = 0;
            } else {
                if (v21 < 14) {
                    v23 = 1;
                } else {
                    v24 = mulhi_u64((uint64_t)v21 * 100 + 86, 0x2f149902f149903) - 1;
                    v25 = (v24 >> 1) | v24;
                    v26 = (v25 >> 2) | v25;
                    v27 = (v26 >> 4) | v26;
                    v28 = (v27 >> 8) | v27;
                    v29 = (v28 >> 16) | v28;
                    v23 = (((v29 >> 32) | v29) + 1) >> 4;
                }
                v5->f0x20_64 = 0;
                v5->f0x18_32 = 0;
                v30 = (uint64_t)v23 * 208;
                v31 = sub_144d9c140(16, v30);
                v5->f0x20_64 = v31;
                if (v31 == 0) {
                    __trap("bp");
                }
                v5->f0x18_32 = v23;
                v32 = 0;
                do {
                    *(uint64_u *)(v31 + v32) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v31 + v32) + 8) = 0x8080808080808080;
                    v32 = v32 + 208;
                } while (v30 != v32);
                v33 = v6->f0x1c_32;
                if (v33 == 0) {
                    v22 = 0;
                } else {
                    v34 = (void *)v6->f0x20_64;
                    v35 = v33;
                    do {
                        v36 = 0;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(v34 + v36))) goto continue_b31;
                            v37 = (void *)v5->f0x20_64;
                            v38 = (uint64_t)v34 + 16 + v36 * 12;
                            v39 = *(uint32_u *)v38;
                            v40 = v5->f0x18_32 - 1;
                            v41 = (v39 >> 7) & v40;
                            for (;;) {
                                v42 = v37 + v41 * 208;
                                v43 = *(uint128_t *)v42;
                                v44 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
                                if (v44 != 0) break;
                                v41 = ((uint32_t)v41 + 1) & v40;
                            }
                            v45 = ctz32(v44);
                            *(uint8_t *)(v42 + v45) = (uint8_t)v39 & 0x7f;
                            v46 = v42 + v45 * 12;
                            *(uint32_u *)(v46 + 24) = *(uint32_u *)(v38 + 8);
                            *(uint64_u *)(v46 + 16) = *(uint64_u *)v38;
                            v35 = v35 - 1;
                        continue_b31:
                            v36 = v36 + 1;
                        } while (v36 != 16);
                        v34 = v34 + 208;
                    } while (v35 != 0);
                    v22 = v6->f0x1c_32;
                }
            }
            v5->f0x1c_32 = v22;
            v5->f0x28_8 = v6->f0x28_8;
            v5->vt = (void *)&g_14655bc60;
        continue_b36:
            v6 = (void *)v6 + 48;
            v5 = (void *)v5 + 48;
        } while ((uint64_t)v6 != (uint64_t)v3 * 48 + (uint64_t)v4);
        v47 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        do {
            v4->vt->vf1(v4, 0);
            v4 = (void *)v4 + 48;
            v47 = v47 - 48;
        } while (v47 != 0);
    }
    v48 = (struct class_14655bc60 *)a1->f0x8_64;
    if (((v48 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v48)) == 0) {
        sub_144d9c130(v48);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

void sub_143e47630(struct s_143e47630_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v5, v9, v15, v16, v17, v18, v19, v20, v21, v22, v23, v27, v29, v32, v36, v38;
    struct class_14655bc40 *v2, *v4, *v6, *v7, *v39;
    uint32_t v3, v8, v12, v13, v14, v24, v26, v30, v31, v35;
    struct s_145449de0_0 *v10, *v11;
    void *v25, *v28, *v33, *v37;
    uint128_t v34;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = a2;
    if (a2 < 3) {
        v2 = (void *)a1 + 16;
    } else {
        v2 = (struct class_14655bc40 *)sub_144d9c140(8, (v1 << 4) + (v1 << 5));
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (struct class_14655bc40 *)a1->f0x8_64;
        local_88 = v3;
        local_78 = (uint64_t)a1;
        local_8c = a2;
        local_80 = (uint64_t)v2;
        v5 = (uint64_t)v3 * 48 + (uint64_t)v4;
        local_70 = v5;
        v6 = v2;
        v7 = v4;
        do {
            if (v6 == NULL) goto continue_b31;
            v6->vt = (void *)&g_14630bae0;
            *(uint128_u *)&v6->f0x8_32 = 0;
            v8 = v7->f0xc_32;
            if (v8 != 0) {
                v9 = (uint64_t)v8 * 88;
                v10 = (struct s_145449de0_0 *)v7->f0x10_64;
                v11 = (struct s_145449de0_0 *)sub_144d9c140(8, v9);
                v6->f0x10_64 = (uint64_t)v11;
                if (v11 == NULL) {
                    __trap("bp");
                }
                v6->f0x8_32 = v8;
                do {
                    if (v11 != NULL) {
                        sub_145449de0(v11, v10);
                    }
                    v11 = (void *)v11 + 88;
                    v10 = (void *)v10 + 88;
                    v9 = v9 - 88;
                } while (v9 != 0);
                v6->f0xc_32 = v8;
            }
            *(uint128_u *)&v6->f0x18_32 = 0;
            v12 = v7->f0x1c_32;
            if (v12 == 0) {
                v13 = 0;
            } else {
                if (v12 < 14) {
                    v14 = 1;
                } else {
                    v15 = mulhi_u64((uint64_t)v12 * 100 + 86, 0x2f149902f149903) - 1;
                    v16 = (v15 >> 1) | v15;
                    v17 = (v16 >> 2) | v16;
                    v18 = (v17 >> 4) | v17;
                    v19 = (v18 >> 8) | v18;
                    v20 = (v19 >> 16) | v19;
                    v14 = (((v20 >> 32) | v20) + 1) >> 4;
                }
                v6->f0x20_64 = 0;
                v6->f0x18_32 = 0;
                v21 = (uint64_t)v14 * 208;
                v22 = sub_144d9c140(16, v21);
                v6->f0x20_64 = v22;
                if (v22 == 0) {
                    __trap("bp");
                }
                v6->f0x18_32 = v14;
                v23 = 0;
                do {
                    *(uint64_u *)(v22 + v23) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v22 + v23) + 8) = 0x8080808080808080;
                    v23 = v23 + 208;
                } while (v21 != v23);
                v24 = v7->f0x1c_32;
                if (v24 == 0) {
                    v13 = 0;
                } else {
                    v25 = (void *)v7->f0x20_64;
                    v26 = v24;
                    do {
                        v27 = 0;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(v25 + v27))) goto continue_b27;
                            v28 = (void *)v6->f0x20_64;
                            v29 = (uint64_t)v25 + 16 + v27 * 12;
                            v30 = *(uint32_u *)v29;
                            v31 = v6->f0x18_32 - 1;
                            v32 = (v30 >> 7) & v31;
                            for (;;) {
                                v33 = v28 + v32 * 208;
                                v34 = *(uint128_t *)v33;
                                v35 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                                if (v35 != 0) break;
                                v32 = ((uint32_t)v32 + 1) & v31;
                            }
                            v36 = ctz32(v35);
                            *(uint8_t *)(v33 + v36) = (uint8_t)v30 & 0x7f;
                            v37 = v33 + v36 * 12;
                            *(uint32_u *)(v37 + 24) = *(uint32_u *)(v29 + 8);
                            *(uint64_u *)(v37 + 16) = *(uint64_u *)v29;
                            v26 = v26 - 1;
                        continue_b27:
                            v27 = v27 + 1;
                        } while (v27 != 16);
                        v25 = v25 + 208;
                    } while (v26 != 0);
                    v13 = v7->f0x1c_32;
                }
            }
            v6->f0x1c_32 = v13;
            v6->f0x28_8 = v7->f0x28_8;
            v6->vt = (void *)&g_14655bc40;
        continue_b31:
            v7 = (void *)v7 + 48;
            v6 = (void *)v6 + 48;
        } while ((uint64_t)v7 != v5);
        v38 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        do {
            v4->vt->vf1(v4, 0);
            v4 = (void *)v4 + 48;
            v38 = v38 - 48;
        } while (v38 != 0);
    }
    v39 = (struct class_14655bc40 *)a1->f0x8_64;
    if (((v39 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v39)) == 0) {
        sub_144d9c130(v39);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

int8_t sub_143e47940(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v5;
    struct s_143e47940_32 *v2;
    int32_t v3;
    void *v4;
    uint32_t v6;

    v1 = a1;
    for (;;) {
        v2 = (struct s_143e47940_32 *)sub_140065fb0(v1, a2);
        if (v2 == NULL) {
            return 0;
        }
        v3 = v2->f0xc_32;
        if (v3 >= 1) {
            v4 = (void *)v2->f0x10_64;
            v5 = 0;
            do {
                if (*(uint32_u *)(v4 + v5) == a3) {
                    return 1;
                }
                v5 = v5 + 184;
            } while ((uint64_t)((int64_t)v3 * 184) != v5);
        }
        v6 = v2->f0x4_32;
        if (v6 != 0) goto continue_143e47985;
        return 0;
    continue_143e47985:
        v1 = (uint32_t)a1;
        a2 = v6;
    }
}

uint64_t sub_143e479a0(uint8_t a1, uint32_t a2)
{
    return sub_143e46c10(((uint32_t)((uint64_t)a1 * 3) << 4) + *(uint64_u *)&g_14ab56730, a2);
}

int8_t sub_143e479c0(uint8_t a1, uint32_t a2)
{
    bool v1;

    v1 = sub_1406d2a80(a1, a2) != 0;
    return v1;
}

void *sub_143e479e0(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v5;
    struct s_143e479e0_32 *v2;
    int32_t v3;
    void *v4;
    uint32_t v6;

    v1 = a1;
    for (;;) {
        v2 = (struct s_143e479e0_32 *)sub_140065fb0(v1, a2);
        if (v2 == NULL) {
            return NULL;
        }
        v3 = v2->f0xc_32;
        if (v3 >= 1) {
            v4 = (void *)v2->f0x10_64;
            v5 = v3;
            do {
                if (*(uint32_u *)v4 == a3) {
                    return v4;
                }
                v4 = v4 + 184;
                v5 = v5 - 1;
            } while (v5 != 0);
        }
        v6 = v2->f0x4_32;
        if (v6 != 0) goto continue_143e47a19;
        return NULL;
    continue_143e47a19:
        v1 = (uint32_t)a1;
        a2 = v6;
    }
}

void sub_143e47a30(uint64_t a1, uint32_t a2)
{
    struct s_143e47a30_32 *v1;
    float v2;
    uint32_t v3;
    void *v4;
    uint64_t v5;
    uint128_t v6;

    v1 = (struct s_143e47a30_32 *)sub_1406d2a80(a1, a2);
    if (v1 != NULL) {
        v2 = v1->f0x4c_f32;
        if (v2 != 0.0f) {
            return;
        }
        v3 = v1->f0x3c_32;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)v1->f0x40_64;
        v5 = 0;
        for (;;) {
            ((void (*)(FD_ANYARGS))sub_143e47a30)((uint32_t)a1, *(uint32_u *)(v4 + v5),   &v6);
            if (f32_lessgreater(as_f32((uint32_t)v6), 0.0f) || f32_unordered(as_f32((uint32_t)v6), 0.0f)) {
                return;
            }
            if (((uint64_t)v3 << 3) - 8 != v5) {
                v5 = v5 + 8;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_143e47ab0(void *a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v5;
    struct s_143e47ab0_32 *v2;
    int32_t v3;
    void *v4;
    uint32_t v6;

    *(uint32_u *)a1 = 0;
    v1 = a3;
    for (;;) {
    continue_b1:
        v2 = (struct s_143e47ab0_32 *)sub_140065fb0(a2, v1);
        if (v2 == NULL) break;
        v3 = v2->f0xc_32;
        if (v3 < 1) {
            v1 = v2->f0x4_32;
        } else {
            v4 = (void *)v2->f0x10_64;
            v5 = v3;
            while (*(uint32_u *)v4 != a4) {
                if (v5 == 1) {
                    v1 = v2->f0x4_32;
                    goto continue_b1;
                }
                v4 = v4 + 184;
                v5 = v5 - 1;
            }
            v6 = *(uint32_u *)(v4 + 64);
            if (v6 != 0) {
                *(uint32_u *)a1 = v6;
                break;
            }
            v1 = v2->f0x4_32;
        }
    }
    return;
}

uint64_t sub_143e47b10(uint64_t a1, uint32_t a2, struct s_143e46150_3 *a3)
{
    struct s_143e47b10_32 *v1;
    uint32_t v2, v5;
    void *v3;
    uint64_t v4, v6;

    v1 = (struct s_143e47b10_32 *)sub_143e479a0(a1, a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x3c_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = (void *)v1->f0x40_64;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(v3 + v4);
        v6 = sub_143e479a0((uint8_t)a1, v5);
        if (v6 == 0) {
            v1 = (struct s_143e47b10_32 *)sub_143e46150((uint8_t)a1, v5, 0xbdf5d5a4, a3);
        } else {
            v1 = (struct s_143e47b10_32 *)sub_143e47b10((uint32_t)a1, *(uint32_u *)v6, a3);
        }
        v4 = v4 + 8;
    } while ((uint64_t)v2 << 3 != v4);
    return (uint64_t)v1;
}

int8_t sub_143e47b90(uint8_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v5, v6, v7;
    struct s_143e47b90_32 *v2;
    uint16_t v3;
    void *v4, *v8;
    uint32_t v9, v10;

    if ((uint32_t)sub_14006a9c0(a3) == 2) {
        return 0;
    }
    v1 = a2;
    for (;;) {
        v2 = (struct s_143e47b90_32 *)sub_140065fb0(a1, v1);
        if (v2 == NULL) break;
        v3 = v2->f0x38_16;
        if (v3 != 0) {
            v4 = (void *)v2->f0x30_64;
            v5 = v3;
            v6 = (uint64_t)v4;
            do {
                v7 = v5 >> 1;
                v8 = (void *)(v6 + ((v7 + (v5 & 0xfffffffffffffffe)) << 3));
                v9 = *(uint32_u *)v8;
                v5 = v9 >= a3 ? v7 : ~v7 + v5;
                v6 = v9 < a3 ? (uint64_t)v8 + 24 : v6;
            } while ((int64_t)v5 > 0);
            if (v6 != (uint64_t)v4 + (uint64_t)v3 * 24 && *(uint32_u *)v6 == a3) {
                return 1;
            }
        }
        v10 = v2->f0x4_32;
        if (v10 == 0) break;
        v1 = v10;
    }
    return 0;
}

int32_t sub_143e47c30(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v9, v11, v14, v21, v23, v26;
    struct s_143e47c30_32 *v2;
    uint16_t v3, v15;
    struct s_143e47c30_33 *v4, *v6, *v16, *v18;
    uint64_t v5, v7, v13, v17, v19, v24;
    void *v8, *v10, *v12, *v20, *v22, *v25;

    v1 = (uint32_t)sub_14006a9c0(a2);
    if (v1 == 2) {
        return 0;
    }
    v2 = (struct s_143e47c30_32 *)sub_140065fb0(0, a1);
    if (v2 == NULL) {
        return 0;
    }
    if (v1 != 1) {
        do {
            v3 = v2->f0x38_16;
            if (v3 != 0) {
                v4 = (struct s_143e47c30_33 *)v2->f0x30_64;
                v5 = v3;
                v6 = v4;
                do {
                    v7 = v5 >> 1;
                    v8 = (void *)v6 + ((v7 + (v5 & 0xfffffffffffffffe)) << 3);
                    v9 = *(uint32_u *)v8;
                    v5 = v9 >= a2 ? v7 : ~v7 + v5;
                    v6 = (struct s_143e47c30_33 *)(v9 < a2 ? (uint64_t)v8 + 24 : (uint64_t)v6);
                } while ((int64_t)v5 > 0);
                if ((uint64_t)v6 != (uint64_t)v4 + (uint64_t)v3 * 24 && v6->f0x0_32 == a2) {
                    v10 = (void *)v6->f0x10_64;
                    v11 = v6->f0xc_32;
                    if (v11 == 0) {
                        v12 = v10;
                    } else {
                        v12 = v10;
                        v13 = (uint64_t)v11 << 2;
                        while (*(uint32_u *)v12 != a3) {
                            if (v13 == 4) goto L_143e47d64;
                            v12 = v12 + 4;
                            v13 = v13 - 4;
                        }
                    }
                    if ((uint64_t)v12 != (uint64_t)v10 + ((uint64_t)v11 << 2)) {
                        return (v5 & 0xffffffffffffff00) | 1;
                    }
                }
            }
        L_143e47d64:
            v14 = v2->f0x4_32;
            if (v14 == 0) {
                return 0;
            }
            v2 = (struct s_143e47c30_32 *)sub_140065fb0(0, v14);
        } while (v2 != NULL);
        return 0;
    }
    do {
        v15 = v2->f0x38_16;
        if (v15 != 0) {
            v16 = (struct s_143e47c30_33 *)v2->f0x30_64;
            v17 = v15;
            v18 = v16;
            do {
                v19 = v17 >> 1;
                v20 = (void *)v18 + ((v19 + (v17 & 0xfffffffffffffffe)) << 3);
                v21 = *(uint32_u *)v20;
                v17 = v21 >= a2 ? v19 : ~v19 + v17;
                v18 = (struct s_143e47c30_33 *)(v21 < a2 ? (uint64_t)v20 + 24 : (uint64_t)v18);
            } while ((int64_t)v17 > 0);
            if ((uint64_t)v18 != (uint64_t)v16 + (uint64_t)v15 * 24 && v18->f0x0_32 == a2) {
                v22 = (void *)v18->f0x10_64;
                v23 = v18->f0xc_32;
                v24 = (uint64_t)v23 << 2;
                v25 = v22 + v24;
                if (v23 == 0) {
                    return (v17 & 0xffffffffffffff00) | (uint8_t)(v22 != v25);
                }
                do {
                    if (*(uint32_u *)v22 == a3) {
                        return (v17 & 0xffffffffffffff00) | (uint8_t)(v22 != v25);
                    }
                    v22 = v22 + 4;
                    v24 = v24 - 4;
                } while (v24 != 0);
                v22 = v25;
                return (v17 & 0xffffffffffffff00) | (uint8_t)(v22 != v25);
            }
        }
        v26 = v2->f0x4_32;
        if (v26 == 0) {
            return 0;
        }
        v2 = (struct s_143e47c30_32 *)sub_140065fb0(0, v26);
    } while (v2 != NULL);
    return 0;
}

int32_t sub_143e47dc0(uint8_t a1, uint32_t a2, struct s_143e47dc0_2 *a3)
{
    uint32_t v1, v10, v12, v14, v15, v17, v18, v21, v23, v25, v28;
    uint64_t v2, v6, v8, v16, v24;
    struct s_143e47dc0_32 *v3;
    uint16_t v4;
    struct s_143e47dc0_33 *v5, *v7;
    void *v9, *v13, *v19, *v20, *v22, *v26, *v27;
    bool v11;

    v1 = (uint32_t)sub_14006a9c0(0xa3d7e4e);
    if (v1 == 2) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_143e47dc0_32 *)sub_140065fb0(a1, a2);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    do {
        v4 = v3->f0x50_16;
        if (v4 != 0) {
            v5 = (struct s_143e47dc0_33 *)v3->f0x48_64;
            v6 = v4;
            v7 = v5;
            do {
                v8 = v6 >> 1;
                v9 = (void *)v7 + ((v8 + (v6 & 0xfffffffffffffffe)) << 3);
                v10 = *(uint32_u *)v9;
                v6 = v10 > 0xa3d7e4d ? v8 : ~v8 + v6;
                v7 = (struct s_143e47dc0_33 *)(v10 < 0xa3d7e4e ? (uint64_t)v9 + 24 : (uint64_t)v7);
            } while ((int64_t)v6 > 0);
            if ((uint64_t)v7 != (uint64_t)v5 + (uint64_t)v4 * 24 && v7->f0x0_32 == 0xa3d7e4e) {
                v2 = (v2 & 0xffffffffffffff00) | 1;
                v11 = v1 == 0;
                if (v11 || v1 == 3) {
                    v12 = v7->f0xc_32;
                    if (v12 != 0) {
                        v13 = (void *)v7->f0x10_64;
                        if (v11) {
                            v14 = a3->f0x0_32;
                            if (a3->f0x4_32 < v14) {
                                v15 = v14;
                                v16 = 0;
                                do {
                                    v17 = a3->f0x4_32;
                                    if (v17 < v15) {
                                        v18 = *(uint32_u *)(v13 + v16);
                                        v19 = (void *)a3->f0x8_64;
                                        a3->f0x4_32 = v17 + 1;
                                        *(uint32_u *)(v19 + ((uint64_t)v17 << 2)) = v18;
                                        v15 = a3->f0x0_32;
                                    }
                                    v16 = v16 + 4;
                                } while ((uint64_t)v12 << 2 != v16);
                            }
                        } else if (v1 == 3) {
                            v20 = v13;
                            do {
                                v21 = *(uint32_u *)v20;
                                v22 = (void *)a3->f0x8_64;
                                v23 = a3->f0x4_32;
                                if (v23 != 0) {
                                    v24 = 0;
                                    do {
                                        if (*(uint32_u *)(v22 + v24) == v21) goto continue_143e47ed4;
                                        v24 = v24 + 4;
                                    } while ((uint64_t)v23 << 2 != v24);
                                }
                                if (v23 < a3->f0x0_32) {
                                    a3->f0x4_32 = v23 + 1;
                                    *(uint32_u *)(v22 + ((uint64_t)v23 << 2)) = v21;
                                }
                            continue_143e47ed4:
                                v20 = v20 + 4;
                            } while ((uint64_t)v20 != (uint64_t)v13 + ((uint64_t)v12 << 2));
                        }
                    }
                } else if (v1 == 1) {
                    a3->f0x4_32 = 0;
                    v25 = v7->f0xc_32;
                    if (v25 == 0) {
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                    v26 = (void *)v7->f0x10_64;
                    if (a3->f0x0_32 >= v25) {
                        v27 = (void *)a3->f0x8_64;
                    } else {
                        a3->f0x8_64 = 0;
                        a3->f0x0_32 = v25;
                        v27 = NULL;
                    }
                    memcpy(v27, v26, (uint64_t)v25 << 2);
                    a3->f0x4_32 = v25;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
        }
        v28 = v3->f0x4_32;
        if (v28 == 0) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v3 = (struct s_143e47dc0_32 *)sub_140065fb0(a1, v28);
    } while (v3 != NULL);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_143e47f90(uint8_t a1, uint32_t a2, struct s_143e47f90_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v15, v19, v24, v26, v30, v31, v33, v37, v38, v43,
        v44, v46;
    struct s_143e47f90_32 *v11;
    uint64_t v12, v13, v14, v18, v20, v22, v28, v40, v41;
    uint16_t v16;
    struct s_143e47f90_33 *v17, *v21;
    void *v23, *v25, *v27, *v29, *v32, *v34, *v35, *v36, *v39, *v42, *v45;
    uint8_t local_78[56];

    v1 = a3->f0x4_32;
    *(uint8_t *)&local_78[55] = a1;
    if (v1 != 5) {
        *(uint64_u *)&local_78[40] = 0;
        return (uint8_t)*(uint64_u *)&local_78[40] & 1;
    }
    __chkstk();
    v2 = (uint32_t)sub_14006a9c0(*(uint32_u *)g_149097298);
    if (v2 == 2) {
        *(uint64_u *)&local_78[40] = 0;
        return (uint8_t)*(uint64_u *)&local_78[40] & 1;
    }
    v3 = *(uint32_u *)&g_14909729c;
    *(uint32_u *)local_78 = v2;
    v4 = (uint32_t)sub_14006a9c0(v3);
    if (v4 == 2) {
        *(uint64_u *)&local_78[40] = 0;
        return (uint8_t)*(uint64_u *)&local_78[40] & 1;
    }
    v5 = *(uint32_u *)&g_1490972a0;
    *(uint32_u *)&local_78[4] = v4;
    v6 = (uint32_t)sub_14006a9c0(v5);
    if (v6 == 2) {
        *(uint64_u *)&local_78[40] = 0;
        return (uint8_t)*(uint64_u *)&local_78[40] & 1;
    }
    v7 = *(uint32_u *)&g_1490972a4;
    *(uint32_u *)&local_78[8] = v6;
    v8 = (uint32_t)sub_14006a9c0(v7);
    if (v8 == 2) {
        *(uint64_u *)&local_78[40] = 0;
        return (uint8_t)*(uint64_u *)&local_78[40] & 1;
    }
    v9 = *(uint32_u *)&g_1490972a8;
    *(uint32_u *)&local_78[12] = v8;
    v10 = (uint32_t)sub_14006a9c0(v9);
    if (v10 == 2) {
        *(uint64_u *)&local_78[40] = 0;
        return (uint8_t)*(uint64_u *)&local_78[40] & 1;
    }
    *(uint32_u *)&local_78[16] = v10;
    v11 = (struct s_143e47f90_32 *)sub_140065fb0(*(uint8_t *)&local_78[55], a2);
    if (v11 == NULL) {
        *(uint64_u *)&local_78[40] = 0;
        return (uint8_t)*(uint64_u *)&local_78[40] & 1;
    }
    *(uint64_u *)&local_78[40] = 0;
    do {
        v12 = 0;
        for (;;) {
            v13 = v12 << 2;
            v14 = (uint64_t)local_78 + v13;
            v15 = *(uint32_u *)v14;
            if (v15 == 4) goto continue_143e481cd;
            v16 = v11->f0x38_16;
            if (v16 == 0) goto continue_143e481cd;
            v17 = (struct s_143e47f90_33 *)v11->f0x30_64;
            v18 = (v12 << 4) + a3->f0x8_64;
            v19 = *(uint32_u *)(g_149097298 + v13);
            v20 = v16;
            v21 = v17;
            do {
                v22 = v20 >> 1;
                v23 = (void *)v21 + ((v22 + (v20 & 0xfffffffffffffffe)) << 3);
                v24 = *(uint32_u *)v23;
                v20 = v24 >= v19 ? v22 : ~v22 + v20;
                v21 = (struct s_143e47f90_33 *)(v24 < v19 ? (uint64_t)v23 + 24 : (uint64_t)v21);
            } while ((int64_t)v20 > 0);
            v25 = (void *)v17 + (uint64_t)v16 * 24;
            if (v21 == v25 || v21->f0x0_32 != v19) goto continue_143e481cd;
            *(uint64_u *)&local_78[40] = ((uint64_t)v25 & 0xffffffffffffff00) | 1;
            if (v15 != 0 && v15 != 3) {
                if (v15 != 1) goto continue_143e481cd;
                v26 = v21->f0xc_32;
                if (v26 != 0) {
                    v27 = (void *)v21->f0x10_64;
                    v28 = 0;
                    do {
                        v29 = (void *)(v18 + 4);
                        v30 = *(uint32_u *)v29;
                        if (v30 == *(uint32_u *)v18) break;
                        v31 = *(uint32_u *)(v27 + v28);
                        v32 = *(ptr_u *)(v18 + 8);
                        v28 = v28 + 4;
                        *(uint32_u *)v29 = v30 + 1;
                        *(uint32_u *)(v32 + ((uint64_t)v30 << 2)) = v31;
                    } while ((uint64_t)v26 << 2 != v28);
                }
                *(uint32_u *)v14 = 4;
                *(uint64_u *)&local_78[40] = (v12 & 0xffffffffffffff00) | 1;
                break;
            }
            v33 = v21->f0xc_32;
            if (v33 == 0) goto continue_143e481cd;
            v34 = (void *)v21->f0x10_64;
            if (v15 == 3) {
                v35 = v34;
                do {
                    v36 = (void *)(v18 + 4);
                    v37 = *(uint32_u *)v36;
                    if (v37 == *(uint32_u *)v18) {
                        *(uint32_u *)v14 = 4;
                        break;
                    }
                    v38 = *(uint32_u *)v35;
                    v39 = *(ptr_u *)(v18 + 8);
                    if (v37 != 0) {
                        v40 = 0;
                        do {
                            if (*(uint32_u *)(v39 + v40) == v38) goto continue_143e481b9;
                            v40 = v40 + 4;
                        } while ((uint64_t)v37 << 2 != v40);
                    }
                    *(uint32_u *)v36 = v37 + 1;
                    *(uint32_u *)(v39 + ((uint64_t)v37 << 2)) = v38;
                continue_143e481b9:
                    v35 = v35 + 4;
                } while ((uint64_t)v35 != (uint64_t)v34 + ((uint64_t)v33 << 2));
            } else if (v15 != 0) {
                if (*(uint32_u *)(v18 + 4) == *(uint32_u *)v18) {
                    *(uint32_u *)v14 = 4;
                }
            } else {
                v41 = 0;
                do {
                    v42 = (void *)(v18 + 4);
                    v43 = *(uint32_u *)v42;
                    if (v43 == *(uint32_u *)v18) {
                        *(uint32_u *)v14 = 4;
                        break;
                    }
                    v44 = *(uint32_u *)(v34 + v41);
                    v45 = *(ptr_u *)(v18 + 8);
                    v41 = v41 + 4;
                    *(uint32_u *)v42 = v43 + 1;
                    *(uint32_u *)(v45 + ((uint64_t)v43 << 2)) = v44;
                } while ((uint64_t)v33 << 2 != v41);
            }
        continue_143e481cd:
            if (v12 == 4) break;
            v12 = v12 + 1;
        }
        v46 = v11->f0x4_32;
        if (v46 == 0) {
            return (uint8_t)*(uint64_u *)&local_78[40] & 1;
        }
        v11 = (struct s_143e47f90_32 *)sub_140065fb0(*(uint8_t *)&local_78[55], v46);
    } while (v11 != NULL);
    return (uint8_t)*(uint64_u *)&local_78[40] & 1;
}

int32_t sub_143e48270(uint8_t a1, uint32_t a2, uint32_t a3, struct s_143e48270_3 *a4)
{
    uint32_t v1, v10, v12, v14, v15, v17, v18, v21, v23, v25, v28;
    uint64_t v2, v6, v8, v16, v24;
    struct s_143e48270_32 *v3;
    uint16_t v4;
    struct s_143e48270_33 *v5, *v7;
    void *v9, *v13, *v19, *v20, *v22, *v26, *v27;
    bool v11;

    v1 = (uint32_t)sub_14006a9c0(a3);
    if (v1 == 2) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_143e48270_32 *)sub_143e479a0(a1, a2);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    do {
        v4 = v3->f0x18_16;
        if (v4 != 0) {
            v5 = (struct s_143e48270_33 *)v3->f0x10_64;
            v6 = v4;
            v7 = v5;
            do {
                v8 = v6 >> 1;
                v9 = (void *)v7 + ((v8 + (v6 & 0xfffffffffffffffe)) << 3);
                v10 = *(uint32_u *)v9;
                v6 = v10 >= a3 ? v8 : ~v8 + v6;
                v7 = (struct s_143e48270_33 *)(v10 < a3 ? (uint64_t)v9 + 24 : (uint64_t)v7);
            } while ((int64_t)v6 > 0);
            if ((uint64_t)v7 != (uint64_t)v5 + (uint64_t)v4 * 24 && v7->f0x0_32 == a3) {
                v2 = (v2 & 0xffffffffffffff00) | 1;
                v11 = v1 == 0;
                if (v11 || v1 == 3) {
                    v12 = v7->f0xc_32;
                    if (v12 != 0) {
                        v13 = (void *)v7->f0x10_64;
                        if (v11) {
                            v14 = a4->f0x0_32;
                            if (a4->f0x4_32 < v14) {
                                v15 = v14;
                                v16 = 0;
                                do {
                                    v17 = a4->f0x4_32;
                                    if (v17 < v15) {
                                        v18 = *(uint32_u *)(v13 + v16);
                                        v19 = (void *)a4->f0x8_64;
                                        a4->f0x4_32 = v17 + 1;
                                        *(uint32_u *)(v19 + ((uint64_t)v17 << 2)) = v18;
                                        v15 = a4->f0x0_32;
                                    }
                                    v16 = v16 + 4;
                                } while ((uint64_t)v12 << 2 != v16);
                            }
                        } else if (v1 == 3) {
                            v20 = v13;
                            do {
                                v21 = *(uint32_u *)v20;
                                v22 = (void *)a4->f0x8_64;
                                v23 = a4->f0x4_32;
                                if (v23 != 0) {
                                    v24 = 0;
                                    do {
                                        if (*(uint32_u *)(v22 + v24) == v21) goto continue_143e48385;
                                        v24 = v24 + 4;
                                    } while ((uint64_t)v23 << 2 != v24);
                                }
                                if (v23 < a4->f0x0_32) {
                                    a4->f0x4_32 = v23 + 1;
                                    *(uint32_u *)(v22 + ((uint64_t)v23 << 2)) = v21;
                                }
                            continue_143e48385:
                                v20 = v20 + 4;
                            } while ((uint64_t)v20 != (uint64_t)v13 + ((uint64_t)v12 << 2));
                        }
                    }
                } else if (v1 == 1) {
                    a4->f0x4_32 = 0;
                    v25 = v7->f0xc_32;
                    if (v25 == 0) {
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                    v26 = (void *)v7->f0x10_64;
                    if (a4->f0x0_32 >= v25) {
                        v27 = (void *)a4->f0x8_64;
                    } else {
                        a4->f0x8_64 = 0;
                        a4->f0x0_32 = v25;
                        v27 = NULL;
                    }
                    memcpy(v27, v26, (uint64_t)v25 << 2);
                    a4->f0x4_32 = v25;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
        }
        v28 = v3->f0x4_32;
        if (v28 == 0) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v3 = (struct s_143e48270_32 *)sub_143e479a0(a1, v28);
    } while (v3 != NULL);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_143e48440(uint8_t a1, uint32_t a2, struct s_143e48440_2 *a3)
{
    uint32_t v1, v10, v12, v14, v15, v17, v18, v21, v23, v25, v28;
    uint64_t v2, v6, v8, v16, v24;
    struct s_143e48440_32 *v3;
    uint16_t v4;
    struct s_143e48440_33 *v5, *v7;
    void *v9, *v13, *v19, *v20, *v22, *v26, *v27;
    bool v11;

    v1 = (uint32_t)sub_14006a9c0(0xa08f1b32);
    if (v1 == 2) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_143e48440_32 *)sub_143e479a0(a1, a2);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    do {
        v4 = v3->f0x30_16;
        if (v4 != 0) {
            v5 = (struct s_143e48440_33 *)v3->f0x28_64;
            v6 = v4;
            v7 = v5;
            do {
                v8 = v6 >> 1;
                v9 = (void *)v7 + ((v8 + (v6 & 0xfffffffffffffffe)) << 3);
                v10 = *(uint32_u *)v9;
                v6 = v10 > 0xa08f1b31 ? v8 : ~v8 + v6;
                v7 = (struct s_143e48440_33 *)(v10 < 0xa08f1b32 ? (uint64_t)v9 + 24 : (uint64_t)v7);
            } while ((int64_t)v6 > 0);
            if ((uint64_t)v7 != (uint64_t)v5 + (uint64_t)v4 * 24 && v7->f0x0_32 == 0xa08f1b32) {
                v2 = (v2 & 0xffffffffffffff00) | 1;
                v11 = v1 == 0;
                if (v11 || v1 == 3) {
                    v12 = v7->f0xc_32;
                    if (v12 != 0) {
                        v13 = (void *)v7->f0x10_64;
                        if (v11) {
                            v14 = a3->f0x0_32;
                            if (a3->f0x4_32 < v14) {
                                v15 = v14;
                                v16 = 0;
                                do {
                                    v17 = a3->f0x4_32;
                                    if (v17 < v15) {
                                        v18 = *(uint32_u *)(v13 + v16);
                                        v19 = (void *)a3->f0x8_64;
                                        a3->f0x4_32 = v17 + 1;
                                        *(uint32_u *)(v19 + ((uint64_t)v17 << 2)) = v18;
                                        v15 = a3->f0x0_32;
                                    }
                                    v16 = v16 + 4;
                                } while ((uint64_t)v12 << 2 != v16);
                            }
                        } else if (v1 == 3) {
                            v20 = v13;
                            do {
                                v21 = *(uint32_u *)v20;
                                v22 = (void *)a3->f0x8_64;
                                v23 = a3->f0x4_32;
                                if (v23 != 0) {
                                    v24 = 0;
                                    do {
                                        if (*(uint32_u *)(v22 + v24) == v21) goto continue_143e48554;
                                        v24 = v24 + 4;
                                    } while ((uint64_t)v23 << 2 != v24);
                                }
                                if (v23 < a3->f0x0_32) {
                                    a3->f0x4_32 = v23 + 1;
                                    *(uint32_u *)(v22 + ((uint64_t)v23 << 2)) = v21;
                                }
                            continue_143e48554:
                                v20 = v20 + 4;
                            } while ((uint64_t)v20 != (uint64_t)v13 + ((uint64_t)v12 << 2));
                        }
                    }
                } else if (v1 == 1) {
                    a3->f0x4_32 = 0;
                    v25 = v7->f0xc_32;
                    if (v25 == 0) {
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                    v26 = (void *)v7->f0x10_64;
                    if (a3->f0x0_32 >= v25) {
                        v27 = (void *)a3->f0x8_64;
                    } else {
                        a3->f0x8_64 = 0;
                        a3->f0x0_32 = v25;
                        v27 = NULL;
                    }
                    memcpy(v27, v26, (uint64_t)v25 << 2);
                    a3->f0x4_32 = v25;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
        }
        v28 = v3->f0x4_32;
        if (v28 == 0) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v3 = (struct s_143e48440_32 *)sub_143e479a0(a1, v28);
    } while (v3 != NULL);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_143e48610(uint8_t a1, uint32_t a2, struct s_143e48610_2 *a3)
{
    uint64_t rax;
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v17, v21, v26, v27, v31, v32, v35, v39, v40, v45,
        v46, v48;
    uint64_t v11, v12, v14, v15, v16, v20, v22, v24, v29, v34, v42, v43;
    struct s_143e48610_32 *v13;
    uint16_t v18;
    struct s_143e48610_33 *v19, *v23;
    void *v25, *v28, *v30, *v33, *v36, *v37, *v38, *v41, *v44, *v47;
    uint8_t local_68[40];

    *(uint64_u *)&local_68[32] = rax;
    v1 = a3->f0x4_32;
    *(uint8_t *)&local_68[39] = a1;
    if (v1 != 5) {
        return;
    }
    __chkstk();
    v2 = (uint32_t)sub_14006a9c0(*(uint32_u *)g_149097298);
    if (v2 == 2) {
        return;
    }
    v3 = *(uint32_u *)&g_14909729c;
    *(uint32_u *)local_68 = v2;
    v4 = (uint32_t)sub_14006a9c0(v3);
    if (v4 == 2) {
        return;
    }
    v5 = *(uint32_u *)&g_1490972a0;
    *(uint32_u *)&local_68[4] = v4;
    v6 = (uint32_t)sub_14006a9c0(v5);
    if (v6 == 2) {
        return;
    }
    v7 = *(uint32_u *)&g_1490972a4;
    *(uint32_u *)&local_68[8] = v6;
    v8 = (uint32_t)sub_14006a9c0(v7);
    if (v8 == 2) {
        return;
    }
    v9 = *(uint32_u *)&g_1490972a8;
    *(uint32_u *)&local_68[12] = v8;
    v10 = (uint32_t)sub_14006a9c0(v9);
    if (v10 == 2) {
        return;
    }
    *(uint32_u *)&local_68[16] = v10;
    v11 = ((uint64_t)v9 & 0xffffffffffffff00) | *(uint8_t *)&local_68[39];
    v12 = a2;
    for (;;) {
        v13 = (struct s_143e48610_32 *)sub_143e479a0(v11, v12);
        if (v13 == NULL) break;
        v14 = 0;
        for (;;) {
            v15 = v14 << 2;
            v16 = (uint64_t)local_68 + v15;
            v17 = *(uint32_u *)v16;
            if (v17 == 4) goto continue_143e4883c;
            v18 = v13->f0x18_16;
            if (v18 == 0) goto continue_143e4883c;
            v19 = (struct s_143e48610_33 *)v13->f0x10_64;
            v20 = (v14 << 4) + a3->f0x8_64;
            v21 = *(uint32_u *)(g_149097298 + v15);
            v22 = v18;
            v23 = v19;
            do {
                v24 = v22 >> 1;
                v25 = (void *)v23 + ((v24 + (v22 & 0xfffffffffffffffe)) << 3);
                v26 = *(uint32_u *)v25;
                v22 = v26 >= v21 ? v24 : ~v24 + v22;
                v23 = (struct s_143e48610_33 *)(v26 < v21 ? (uint64_t)v25 + 24 : (uint64_t)v23);
            } while ((int64_t)v22 > 0);
            if ((uint64_t)v23 == (uint64_t)v19 + (uint64_t)v18 * 24 || v23->f0x0_32 != v21) goto continue_143e4883c;
            if (v17 != 0 && v17 != 3) {
                if (v17 != 1) goto continue_143e4883c;
                v27 = v23->f0xc_32;
                if (v27 != 0) {
                    v28 = (void *)v23->f0x10_64;
                    v29 = 0;
                    do {
                        v30 = (void *)(v20 + 4);
                        v31 = *(uint32_u *)v30;
                        if (v31 == *(uint32_u *)v20) break;
                        v32 = *(uint32_u *)(v28 + v29);
                        v33 = *(ptr_u *)(v20 + 8);
                        v29 = v29 + 4;
                        *(uint32_u *)v30 = v31 + 1;
                        *(uint32_u *)(v33 + ((uint64_t)v31 << 2)) = v32;
                    } while ((uint64_t)v27 << 2 != v29);
                }
                *(uint32_u *)v16 = 4;
                v34 = v14;
                break;
            }
            v35 = v23->f0xc_32;
            if (v35 == 0) goto continue_143e4883c;
            v36 = (void *)v23->f0x10_64;
            if (v17 == 3) {
                v37 = v36;
                do {
                    v38 = (void *)(v20 + 4);
                    v39 = *(uint32_u *)v38;
                    if (v39 == *(uint32_u *)v20) {
                        *(uint32_u *)v16 = 4;
                        break;
                    }
                    v40 = *(uint32_u *)v37;
                    v41 = *(ptr_u *)(v20 + 8);
                    if (v39 != 0) {
                        v42 = 0;
                        do {
                            if (*(uint32_u *)(v41 + v42) == v40) goto continue_143e48828;
                            v42 = v42 + 4;
                        } while ((uint64_t)v39 << 2 != v42);
                    }
                    *(uint32_u *)v38 = v39 + 1;
                    *(uint32_u *)(v41 + ((uint64_t)v39 << 2)) = v40;
                continue_143e48828:
                    v37 = v37 + 4;
                } while ((uint64_t)v37 != (uint64_t)v36 + ((uint64_t)v35 << 2));
            } else if (v17 != 0) {
                if (*(uint32_u *)(v20 + 4) == *(uint32_u *)v20) {
                    *(uint32_u *)v16 = 4;
                }
            } else {
                v43 = 0;
                do {
                    v44 = (void *)(v20 + 4);
                    v45 = *(uint32_u *)v44;
                    if (v45 == *(uint32_u *)v20) {
                        *(uint32_u *)v16 = 4;
                        break;
                    }
                    v46 = *(uint32_u *)(v36 + v43);
                    v47 = *(ptr_u *)(v20 + 8);
                    v43 = v43 + 4;
                    *(uint32_u *)v44 = v45 + 1;
                    *(uint32_u *)(v47 + ((uint64_t)v45 << 2)) = v46;
                } while ((uint64_t)v35 << 2 != v43);
            }
        continue_143e4883c:
            v34 = v14 + 1;
            if (v14 == 4) break;
            v14 = v34;
        }
        v48 = v13->f0x4_32;
        if (v48 == 0) break;
        v11 = (v34 & 0xffffffffffffff00) | *(uint8_t *)&local_68[39];
        v12 = v48;
    }
    return;
}

uint64_t sub_143e488c0(uint8_t a1, uint32_t a2, struct s_143e488c0_2 *a3)
{
    void *rdi;
    uint64_t v1, v5, v7, v37, v38;
    struct s_143e488c0_32 *v2;
    uint16_t v3, v35;
    struct s_143e488c0_33 *v4, *v6;
    void *v8, *v11, *v12, *v19, *v27, *v39, *v42, *v43, *v48, *v58;
    uint32_t v9, v10, v13, v14, v15, v17, v18, v21, v22, v23, v24, v25, v26, v28, v29, v30, v31, v40,
        v41, v44, v45, v46, v49, v50, v52, v53, v54, v55, v56, v57, v59, v60, v61, v62;
    uint8_t v16, v47, v63, v64;
    uint128_t v20, v51;
    struct s_143e488c0_34 *v32, *v36;
    struct s_143e488c0_35 *v33, *v34;

    v1 = sub_14006a9c0(0x4f120603);
    if ((uint32_t)v1 == 2) {
        return v1;
    }
    v2 = (struct s_143e488c0_32 *)sub_140065fb0(a1, a2);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    for (;;) {
        v3 = v2->f0x38_16;
        if (v3 == 0) {
            rdi = NULL;
        } else {
            v4 = (struct s_143e488c0_33 *)v2->f0x30_64;
            v5 = v3;
            v6 = v4;
            do {
                v7 = v5 >> 1;
                v8 = (void *)v6 + ((v7 + (v5 & 0xfffffffffffffffe)) << 3);
                v9 = *(uint32_u *)v8;
                v5 = v9 > 0x4f120602 ? v7 : ~v7 + v5;
                v6 = (struct s_143e488c0_33 *)(v9 < 0x4f120603 ? (uint64_t)v8 + 24 : (uint64_t)v6);
            } while ((int64_t)v5 > 0);
            if ((uint64_t)v6 == (uint64_t)v4 + (uint64_t)v3 * 24 || v6->f0x0_32 != 0x4f120603) {
                rdi = NULL;
            } else {
                v10 = v6->f0xc_32;
                rdi = (void *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
                if (v10 != 0) {
                    v11 = (void *)v6->f0x10_64;
                    v12 = v11;
                    do {
                        v13 = a3->f0x0_32;
                        v14 = v13 * 1392 / 100;
                        if (a3->f0x4_32 >= v14) goto continue_b26;
                        v15 = *(uint32_u *)v12;
                        v16 = (uint8_t)v15 & 0x7f;
                        if (v13 == 0) {
                            __trap("bp");
                        }
                        rdi = (void *)a3->f0x8_64;
                        v17 = v13 - 1;
                        v18 = v17 & (v15 >> 7);
                        for (;;) {
                            v19 = rdi + (uint64_t)v18 * 80;
                            v20 = *(uint128_t *)v19;
                            v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v21 != 0) {
                                v22 = (uint16_t)v21;
                                do {
                                    if (*(uint32_u *)(v19 + ((uint64_t)ctz32(v22) << 2) + 16) == v15) goto continue_b26;
                                    v23 = (v22 - 1) & v22;
                                    v22 = v23;
                                } while (v22 != 0);
                            }
                            v24 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                            if (v24 == 0) goto continue_143e48a2c;
                            if (a3->f0x4_32 == v14) break;
                            v25 = ctz32(v24);
                            *(uint8_t *)(v19 + v25) = v16;
                            a3->f0x4_32 = a3->f0x4_32 + 1;
                            v26 = (v18 << 4) | v25;
                            v27 = (void *)a3->f0x8_64;
                            v28 = a3->f0x0_32 << 4;
                            if (v26 == v28) {
                                v29 = v26;
                            } else {
                                v29 = v26;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 80 + (v29 & 0xf)))) break;
                                    v30 = v29 + 1;
                                    if (v28 == v30) {
                                        v29 = v28;
                                        break;
                                    }
                                    v29 = v30;
                                }
                            }
                            *(uint32_u *)(v27 + (uint64_t)(v29 >> 4) * 80 + ((uint64_t)(v29 & 0xf) << 2) + 16) = v15;
                            goto continue_b26;
                        continue_143e48a2c:
                            v18 = (v18 + 1) & v17;
                        }
                        __trap("bp");
                    continue_b26:
                        v12 = v12 + 4;
                    } while ((uint64_t)v12 != (uint64_t)v11 + ((uint64_t)v10 << 2));
                    rdi = (void *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
                }
            }
        }
        v31 = v2->f0xc_32;
        if (v31 == 0) {
            v32 = (struct s_143e488c0_34 *)(uint64_t)v31;
        } else {
            v33 = (struct s_143e488c0_35 *)v2->f0x10_64;
            v34 = v33;
            v32 = (struct s_143e488c0_34 *)(uint64_t)v31;
            do {
                v35 = v34->f0xb0_16;
                if (v35 == 0) goto continue_b58;
                v36 = (struct s_143e488c0_34 *)v34->f0xa8_64;
                v37 = v35;
                v32 = v36;
                do {
                    v38 = v37 >> 1;
                    v39 = (void *)v32 + ((v38 + (v37 & 0xfffffffffffffffe)) << 3);
                    v40 = *(uint32_u *)v39;
                    v37 = v40 > 0x4f120602 ? v38 : ~v38 + v37;
                    v32 = (struct s_143e488c0_34 *)(v40 < 0x4f120603 ? (uint64_t)v39 + 24 : (uint64_t)v32);
                } while ((int64_t)v37 > 0);
                if ((uint64_t)v32 == (uint64_t)v36 + (uint64_t)v35 * 24 || v32->f0x0_32 != 0x4f120603) goto continue_b58;
                v41 = v32->f0xc_32;
                rdi = (void *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
                if (v41 == 0) goto continue_b58;
                v42 = (void *)v32->f0x10_64;
                v43 = v42;
                do {
                    v44 = a3->f0x0_32;
                    v45 = v44 * 1392 / 100;
                    if (a3->f0x4_32 >= v45) {
                        v32 = (struct s_143e488c0_34 *)(uint64_t)v45;
                        goto continue_b56;
                    }
                    v46 = *(uint32_u *)v43;
                    v47 = (uint8_t)v46 & 0x7f;
                    if (v44 == 0) {
                        __trap("bp");
                    }
                    v48 = (void *)a3->f0x8_64;
                    v49 = v44 - 1;
                    v50 = v49 & (v46 >> 7);
                    for (;;) {
                        rdi = v48 + (uint64_t)v50 * 80;
                        v51 = *(uint128_t *)rdi;
                        v52 = movemask8x16(v_eq8x16(v51, v_shuffle8x16((uint128_t)v47, (uint128_t)v47, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v52 != 0) {
                            v53 = (uint16_t)v52;
                            do {
                                if (*(uint32_u *)(rdi + ((uint64_t)ctz32(v53) << 2) + 16) == v46) {
                                    v32 = (struct s_143e488c0_34 *)(uint64_t)v49;
                                    goto continue_b56;
                                }
                                v54 = (v53 - 1) & v53;
                                v53 = v54;
                            } while (v53 != 0);
                        }
                        v55 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                        if (v55 == 0) goto continue_143e48d32;
                        if (a3->f0x4_32 == v45) break;
                        v56 = ctz32(v55);
                        *(uint8_t *)(rdi + v56) = v47;
                        a3->f0x4_32 = a3->f0x4_32 + 1;
                        v57 = (v50 << 4) | v56;
                        v58 = (void *)a3->f0x8_64;
                        v59 = a3->f0x0_32 << 4;
                        if (v57 == v59) {
                            v60 = v57;
                        } else {
                            v60 = v57;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v58 + (uint64_t)(v60 >> 4) * 80 + (v60 & 0xf)))) break;
                                v61 = v60 + 1;
                                if (v59 == v61) {
                                    v60 = v59;
                                    break;
                                }
                                v60 = v61;
                            }
                        }
                        v32 = v58 + (uint64_t)(v60 >> 4) * 80;
                        *(uint32_u *)((void *)v32 + ((uint64_t)(v60 & 0xf) << 2) + 16) = v46;
                        goto continue_b56;
                    continue_143e48d32:
                        v50 = (v50 + 1) & v49;
                    }
                    __trap("bp");
                continue_b56:
                    v43 = v43 + 4;
                } while ((uint64_t)v43 != (uint64_t)v42 + ((uint64_t)v41 << 2));
                rdi = (void *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
            continue_b58:
                v34 = (void *)v34 + 184;
            } while ((uint64_t)v34 != (uint64_t)v31 * 184 + (uint64_t)v33);
        }
        v62 = v2->f0x4_32;
        v63 = (uint32_t)v1 == 1;
        if (v62 == 0) {
            v1 = ((uint64_t)v32 & 0xffffffffffffff00) | v63;
            break;
        }
        v64 = v63 & (uint8_t)(uint64_t)rdi;
        if (v64 != 0) {
            v1 = ((uint64_t)v32 & 0xffffffffffffff00) | v64;
            break;
        }
        v2 = (struct s_143e488c0_32 *)sub_140065fb0(a1, v62);
        if (v2 == NULL) {
            v1 = (uint64_t)v2;
            break;
        }
    }
    return v1;
}

int32_t sub_143e48f50(uint8_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_143e48f50_35 *v1;
    struct s_143e48f50_32 *v2;
    uint64_t v3, v6, v9, v11, v18;
    int32_t v4;
    struct s_143e48f50_33 *v5;
    uint16_t v7;
    struct s_143e48f50_34 *v8, *v10;
    void *v12, *v16, *v21;
    uint32_t v13, v14, v15, v17, v19, v20, v22;

    v1 = (struct s_143e48f50_35 *)a5;
    v2 = (struct s_143e48f50_32 *)sub_140065fb0(a1, a2);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = 0;
        do {
            v4 = v2->f0xc_32;
            if (v4 >= 1) {
                v5 = (struct s_143e48f50_33 *)v2->f0x10_64;
                v6 = v4;
                while (v5->f0x0_32 != a3) {
                    if (v6 == 1) goto L_b18;
                    v5 = (void *)v5 + 184;
                    v6 = v6 - 1;
                }
                v7 = v5->f0xb0_16;
                if (v7 != 0) {
                    v8 = (struct s_143e48f50_34 *)v5->f0xa8_64;
                    v9 = v7;
                    v10 = v8;
                    do {
                        v11 = v9 >> 1;
                        v12 = (void *)v10 + ((v11 + (v9 & 0xfffffffffffffffe)) << 3);
                        v13 = *(uint32_u *)v12;
                        v9 = v13 >= a4 ? v11 : ~v11 + v9;
                        v10 = (struct s_143e48f50_34 *)(v13 < a4 ? (uint64_t)v12 + 24 : (uint64_t)v10);
                    } while ((int64_t)v9 > 0);
                    if ((uint64_t)v10 != (uint64_t)v8 + (uint64_t)v7 * 24 && v10->f0x0_32 == a4) {
                        v14 = v10->f0xc_32;
                        v3 = (v3 & 0xffffffffffffff00) | 1;
                        if (v14 != 0) {
                            v15 = v1->f0x0_32;
                            if (v1->f0x4_32 < v15) {
                                v16 = (void *)v10->f0x10_64;
                                v17 = v15;
                                v18 = 0;
                                do {
                                    v19 = v1->f0x4_32;
                                    if (v19 < v17) {
                                        v20 = *(uint32_u *)(v16 + v18);
                                        v21 = (void *)v1->f0x8_64;
                                        v1->f0x4_32 = v19 + 1;
                                        *(uint32_u *)(v21 + ((uint64_t)v19 << 2)) = v20;
                                        v17 = v1->f0x0_32;
                                    }
                                    v18 = v18 + 4;
                                } while ((uint64_t)v14 << 2 != v18);
                            }
                        }
                    }
                }
            }
        L_b18:
            v22 = v2->f0x4_32;
            if (v22 == 0) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v2 = (struct s_143e48f50_32 *)sub_140065fb0(a1, v22);
        } while (v2 != NULL);
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int8_t sub_143e49080(uint8_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v5, v7, v8, v9, v14, v17, v19, v20, v21;
    struct s_143e49080_32 *v2;
    uint16_t v3, v15;
    void *v4, *v6, *v10, *v16, *v18, *v22;
    uint32_t v11, v23, v24;
    int32_t v12;
    struct s_143e49080_33 *v13;

    if ((uint32_t)sub_14006a9c0(a4) == 2) {
        return 0;
    }
    v1 = a2;
    for (;;) {
        v2 = (struct s_143e49080_32 *)sub_140065fb0(a1, v1);
        if (v2 == NULL) {
            return 0;
        }
        v3 = v2->f0x38_16;
        if (v2->f0x28_8 == 0) {
            if (v3 != 0) {
                v4 = (void *)v2->f0x30_64;
                v5 = 0;
                do {
                    if (*(uint32_u *)(v4 + v5) == a4) {
                        return 1;
                    }
                    v5 = v5 + 24;
                } while ((uint64_t)((uint32_t)v3 << 3) * 3 != v5);
            }
        } else if (v3 != 0) {
            v6 = (void *)v2->f0x30_64;
            v7 = v3;
            v8 = (uint64_t)v6;
            do {
                v9 = v7 >> 1;
                v10 = (void *)(v8 + ((v9 + (v7 & 0xfffffffffffffffe)) << 3));
                v11 = *(uint32_u *)v10;
                v7 = v11 >= a4 ? v9 : ~v9 + v7;
                v8 = v11 < a4 ? (uint64_t)v10 + 24 : v8;
            } while ((int64_t)v7 > 0);
            if (v8 != (uint64_t)v6 + (uint64_t)v3 * 24 && *(uint32_u *)v8 == a4) break;
        }
        v12 = v2->f0xc_32;
        if (v12 >= 1) {
            v13 = (struct s_143e49080_33 *)v2->f0x10_64;
            v14 = v12;
            do {
                if (v13->f0x0_32 != a3) goto continue_143e49149;
                v15 = v13->f0xb0_16;
                if (v13->f0xa0_8 == 0) {
                    if (v15 == 0) break;
                    v16 = (void *)v13->f0xa8_64;
                    v17 = 0;
                    for (;;) {
                        if (*(uint32_u *)(v16 + v17) == a4) {
                            return 1;
                        }
                        v17 = v17 + 24;
                        if ((uint64_t)((uint32_t)v15 << 3) * 3 == v17) goto break_143e49155;
                    }
                }
                if (v15 == 0) break;
                v18 = (void *)v13->f0xa8_64;
                v19 = v15;
                v20 = (uint64_t)v18;
                do {
                    v21 = v19 >> 1;
                    v22 = (void *)(v20 + ((v21 + (v19 & 0xfffffffffffffffe)) << 3));
                    v23 = *(uint32_u *)v22;
                    v19 = v23 >= a4 ? v21 : ~v21 + v19;
                    v20 = v23 < a4 ? (uint64_t)v22 + 24 : v20;
                } while ((int64_t)v19 > 0);
                if (v20 == (uint64_t)v18 + (uint64_t)v15 * 24 || *(uint32_u *)v20 != a4) break;
                return 1;
            continue_143e49149:
                v13 = (void *)v13 + 184;
                v14 = v14 - 1;
            } while (v14 != 0);
        }
    break_143e49155:
        v24 = v2->f0x4_32;
        if (v24 == 0) {
            return 0;
        }
        v1 = v24;
    }
    return 1;
}

int8_t sub_143e49210(uint8_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v10, v12, v24, v25, v27;
    struct s_143e49210_32 *v3;
    uint16_t v4, v18;
    struct s_143e49210_33 *v5, *v7;
    uint64_t v6, v8, v13, v17, v20, v22, v26;
    void *v9, *v11, *v14, *v23;
    int32_t v15;
    struct s_143e49210_34 *v16;
    struct s_143e49210_35 *v19, *v21;

    v1 = a5;
    v2 = (uint32_t)sub_14006a9c0(a4);
    if (v2 == 2) {
        return 0;
    }
    v3 = (struct s_143e49210_32 *)sub_140065fb0(a1, a2);
    if (v3 == NULL) {
        return 0;
    }
    for (;;) {
        v4 = v3->f0x38_16;
        if (v4 != 0) {
            v5 = (struct s_143e49210_33 *)v3->f0x30_64;
            v6 = v4;
            v7 = v5;
            do {
                v8 = v6 >> 1;
                v9 = (void *)v7 + ((v8 + (v6 & 0xfffffffffffffffe)) << 3);
                v10 = *(uint32_u *)v9;
                v6 = v10 >= a4 ? v8 : ~v8 + v6;
                v7 = (struct s_143e49210_33 *)(v10 < a4 ? (uint64_t)v9 + 24 : (uint64_t)v7);
            } while ((int64_t)v6 > 0);
            if ((uint64_t)v7 != (uint64_t)v5 + (uint64_t)v4 * 24 && v7->f0x0_32 == a4) {
                v11 = (void *)v7->f0x10_64;
                v12 = v7->f0xc_32;
                v13 = (uint64_t)v12 << 2;
                v14 = v11 + v13;
                if (v12 != 0) {
                    while (*(uint32_u *)v11 != v1) {
                        if (v13 == 4) {
                            v11 = v14;
                            break;
                        }
                        v11 = v11 + 4;
                        v13 = v13 - 4;
                    }
                }
                if (v2 == 1 || v11 != v14) break;
            }
        }
        v15 = v3->f0xc_32;
        if (v15 >= 1) {
            v16 = (struct s_143e49210_34 *)v3->f0x10_64;
            v17 = v15;
            do {
                if (v16->f0x0_32 != a3) goto continue_143e492f7;
                v18 = v16->f0xb0_16;
                if (v18 == 0) break;
                v19 = (struct s_143e49210_35 *)v16->f0xa8_64;
                v20 = v18;
                v21 = v19;
                do {
                    v22 = v20 >> 1;
                    v23 = (void *)v21 + ((v22 + (v20 & 0xfffffffffffffffe)) << 3);
                    v24 = *(uint32_u *)v23;
                    v20 = v24 >= a4 ? v22 : ~v22 + v20;
                    v21 = (struct s_143e49210_35 *)(v24 < a4 ? (uint64_t)v23 + 24 : (uint64_t)v21);
                } while ((int64_t)v20 > 0);
                if ((uint64_t)v21 == (uint64_t)v19 + (uint64_t)v18 * 24 || v21->f0x0_32 != a4) break;
                v11 = (void *)v21->f0x10_64;
                v25 = v21->f0xc_32;
                v26 = (uint64_t)v25 << 2;
                v14 = v11 + v26;
                if (v25 != 0) {
                    while (*(uint32_u *)v11 != v1) {
                        if (v26 == 4) {
                            v11 = v14;
                            break;
                        }
                        v11 = v11 + 4;
                        v26 = v26 - 4;
                    }
                }
                if (v2 != 1 && v11 == v14) break;
                return (v2 != 1) | (v11 != v14);
            continue_143e492f7:
                v16 = (void *)v16 + 184;
                v17 = v17 - 1;
            } while (v17 != 0);
        }
        v27 = v3->f0x4_32;
        if (v27 == 0) {
            return 0;
        }
        v3 = (struct s_143e49210_32 *)sub_140065fb0(a1, v27);
        if (v3 == NULL) {
            return 0;
        }
    }
    return (v2 != 1) | (v11 != v14);
}

void sub_143e493d0(void *a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v6;
    struct s_143e493d0_32 *v2;
    uint32_t v3, v7, v8;
    int32_t v4;
    void *v5;

    v1 = a3;
    for (;;) {
        v2 = (struct s_143e493d0_32 *)sub_140065fb0(a2, v1);
        if (v2 == NULL) {
            v3 = 0;
            *(uint32_u *)a1 = v3;
            return;
        }
        v4 = v2->f0xc_32;
        if (v4 >= 1) {
            v5 = (void *)v2->f0x10_64;
            v6 = v4;
            do {
                if (*(uint32_u *)v5 == a4) {
                    v7 = *(uint32_u *)(v5 + 64);
                    if (v7 == 0) break;
                    v3 = v7;
                    *(uint32_u *)a1 = v3;
                    return;
                }
                v5 = v5 + 184;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
        v8 = v2->f0x4_32;
        if (v8 != 0) goto continue_143e4941d;
        v3 = 0;
        *(uint32_u *)a1 = v3;
        return;
    continue_143e4941d:
        v1 = v8;
    }
}

void *sub_143e49430(uint8_t a1, uint32_t a2, uint32_t a3)
{
    struct s_143e49430_32 *v1;
    int32_t v2;
    void *v3;
    uint64_t v4;
    uint32_t v5;

    v1 = (struct s_143e49430_32 *)sub_140065fb0(a1, a2);
    for (;;) {
        if (v1 == NULL) {
            return NULL;
        }
        v2 = v1->f0xc_32;
        if (v2 >= 1) {
            v3 = (void *)v1->f0x10_64;
            v4 = v2;
            do {
                if (*(uint32_u *)v3 != a3) goto continue_143e49459;
                if (*(uint32_u *)(v3 + 76) == 0) break;
                return v3 + 72;
            continue_143e49459:
                v3 = v3 + 184;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
        v5 = v1->f0x4_32;
        if (v5 != 0) goto continue_143e49474;
        return NULL;
    continue_143e49474:
        v1 = (struct s_143e49430_32 *)sub_140065fb0(a1, v5);
    }
}

void sub_143e49490(void *a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    sub_140874720(a1, a2, a3, a4, 0xd4a5bd74);
    return;
}

int8_t sub_143e494b0(uint32_t a1)
{
    uint16_t v1;
    struct s_143e494b0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_14ab56800;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab567f8;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + v5 * 40;
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_143e494b0_32 *)(v7 < a1 ? (uint64_t)v6 + 40 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 40 && v4->f0x0_32 == a1) {
        return v4->f0x21_8;
    }
    return 0;
}

void *sub_143e49510(uint32_t a1)
{
    uint16_t v1;
    uint64_t v2, v4, v5, v6;
    void *v3, *v7;
    uint32_t v8;

    v1 = *(uint16_u *)&g_14ab56800;
    if (v1 == 0) {
        v2 = 0;
        return (void *)(v2 == 0 ? v2 : v2 + 8);
    }
    v3 = *(ptr_u *)&g_14ab567f8;
    v4 = v1;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + v6 * 40);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = v8 < a1 ? (uint64_t)v7 + 40 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + (uint64_t)v1 * 40 && *(uint32_u *)v5 == a1) {
        v2 = v5 + 8;
        return (void *)(v2 == 0 ? v2 : v2 + 8);
    }
    v2 = 0;
    return (void *)(v2 == 0 ? v2 : v2 + 8);
}

int8_t sub_143e49580(uint32_t a1, void *a2)
{
    uint16_t v1;
    struct s_143e49580_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7, v8;

    v1 = *(uint16_u *)&g_14ab56818;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab56810;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 3);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_143e49580_32 *)(v7 < a1 ? (uint64_t)v6 + 8 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint64_t)v1 << 3) && v4->f0x0_32 == a1) {
        v8 = v4->f0x4_32;
        *(uint32_u *)a2 = v8;
        return 1;
    }
    return 0;
}

uint64_t sub_143e495e0(uint32_t a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    struct s_143e495e0_32 *v1;
    int32_t v2;
    struct s_143e495e0_33 *v3;
    uint64_t v4, v7, v8, v10;
    uint16_t v5;
    struct s_143e495e0_34 *v6, *v9;
    void *v11;
    uint32_t v12;

    for (;;) {
        v1 = (struct s_143e495e0_32 *)sub_140065fb0(a4, a2);
        if (v1 == NULL) break;
        v2 = v1->f0xc_32;
        if (v2 < 1) goto L_143e4961f;
        v3 = (struct s_143e495e0_33 *)v1->f0x10_64;
        v4 = v2;
        do {
            if (v3->f0x0_32 != a1) goto continue_143e49613;
            v5 = v3->f0x38_16;
            if (v3->f0x28_8 == 0) {
                if (v5 == 0) break;
                v6 = (struct s_143e495e0_34 *)v3->f0x30_64;
                v7 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)v6 + v7) == a3) {
                        return sub_143e496d0(v6, v5, a3);
                    }
                    v7 = v7 + 16;
                    if ((uint32_t)v5 << 4 == v7) goto L_143e4961f;
                }
            }
            if (v5 == 0) break;
            v6 = (struct s_143e495e0_34 *)v3->f0x30_64;
            v8 = v5;
            v9 = v6;
            do {
                v10 = v8 >> 1;
                v11 = (void *)v9 + (v10 << 4);
                v12 = *(uint32_u *)v11;
                v8 = v12 >= a3 ? v10 : ~v10 + v8;
                v9 = (struct s_143e495e0_34 *)(v12 < a3 ? (uint64_t)v11 + 16 : (uint64_t)v9);
            } while ((int64_t)v8 > 0);
            if ((uint64_t)v9 == ((uint32_t)v5 << 4) + (uint64_t)v6 || v9->f0x0_32 != a3) break;
            return sub_143e496d0(v6, v5, a3);
        continue_143e49613:
            v3 = (void *)v3 + 184;
            v4 = v4 - 1;
        } while (v4 != 0);
    L_143e4961f:
        a2 = v1->f0x4_32;
    }
    return 0;
}

uint64_t sub_143e496d0(struct s_1400ff260_0 *a1, uint16_t a2, uint32_t a3)
{
    return sub_140651de0(sub_1400ff260(a1, a2, a3));
}

uint64_t sub_143e496f0(uint32_t a1, uint64_t a2, uint8_t a3)
{
    struct s_143e496f0_32 *v1;
    int32_t v2;
    struct s_143e496f0_33 *v3;
    uint64_t v4, v7, v8, v10;
    uint16_t v5;
    struct s_143e496f0_34 *v6, *v9;
    void *v11;
    uint32_t v12;

    for (;;) {
        v1 = (struct s_143e496f0_32 *)sub_140065fb0(a3, a2);
        if (v1 == NULL) break;
        v2 = v1->f0xc_32;
        if (v2 < 1) goto L_143e4972a;
        v3 = (struct s_143e496f0_33 *)v1->f0x10_64;
        v4 = v2;
        do {
            if (v3->f0x0_32 != a1) goto continue_143e4971e;
            v5 = v3->f0x38_16;
            if (v3->f0x28_8 == 0) {
                if (v5 == 0) break;
                v6 = (struct s_143e496f0_34 *)v3->f0x30_64;
                v7 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)v6 + v7) == 0xcd6c420a) {
                        return sub_143e497e0(v6, v5);
                    }
                    v7 = v7 + 16;
                    if ((uint32_t)v5 << 4 == v7) goto L_143e4972a;
                }
            }
            if (v5 == 0) break;
            v6 = (struct s_143e496f0_34 *)v3->f0x30_64;
            v8 = v5;
            v9 = v6;
            do {
                v10 = v8 >> 1;
                v11 = (void *)v9 + (v10 << 4);
                v12 = *(uint32_u *)v11;
                v8 = v12 > 0xcd6c4209 ? v10 : ~v10 + v8;
                v9 = (struct s_143e496f0_34 *)(v12 < 0xcd6c420a ? (uint64_t)v11 + 16 : (uint64_t)v9);
            } while ((int64_t)v8 > 0);
            if ((uint64_t)v9 == ((uint32_t)v5 << 4) + (uint64_t)v6 || v9->f0x0_32 != 0xcd6c420a) break;
            return sub_143e497e0(v6, v5);
        continue_143e4971e:
            v3 = (void *)v3 + 184;
            v4 = v4 - 1;
        } while (v4 != 0);
    L_143e4972a:
        a2 = v1->f0x4_32;
    }
    return 0;
}

uint64_t sub_143e497e0(struct s_1400ff260_0 *a1, uint16_t a2)
{
    return sub_143e49800(sub_1400ff260(a1, a2, 0xcd6c420a));
}

uint64_t sub_143e49800(void *a1)
{
    uint64_t v1, v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = VCALL(a1, 1)(a1);
        if (((v2 == (uint64_t)&g_146c57560) | (v2 == 0)) == 0) {
            do {
                v2 = *(uint64_u *)v2;
            } while (v2 != 0 && v2 != (uint64_t)&g_146c57560);
        }
        v1 = v2 == (uint64_t)&g_146c57560 ? (uint64_t)a1 : 0;
    }
    return v1;
}

uint64_t sub_143e49850(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v5, v8, v9, v11;
    struct s_143e49850_32 *v2;
    int32_t v3;
    struct s_143e49850_33 *v4;
    uint16_t v6;
    struct s_143e49850_34 *v7, *v10;
    void *v12;
    uint32_t v13;

    v1 = a1;
    for (;;) {
        v2 = (struct s_143e49850_32 *)sub_140065fb0(a3, v1);
        if (v2 == NULL) break;
        v3 = v2->f0xc_32;
        if (v3 < 1) goto L_143e4988c;
        v4 = (struct s_143e49850_33 *)v2->f0x10_64;
        v5 = v3;
        do {
            if (v4->f0x0_32 != a2) goto continue_143e49880;
            v6 = v4->f0x38_16;
            if (v4->f0x28_8 == 0) {
                if (v6 == 0) break;
                v7 = (struct s_143e49850_34 *)v4->f0x30_64;
                v8 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)v7 + v8) == 0x7cb5e8d) {
                        return sub_143e49940(v7, v6);
                    }
                    v8 = v8 + 16;
                    if ((uint32_t)v6 << 4 == v8) goto L_143e4988c;
                }
            }
            if (v6 == 0) break;
            v7 = (struct s_143e49850_34 *)v4->f0x30_64;
            v9 = v6;
            v10 = v7;
            do {
                v11 = v9 >> 1;
                v12 = (void *)v10 + (v11 << 4);
                v13 = *(uint32_u *)v12;
                v9 = v13 > 0x7cb5e8c ? v11 : ~v11 + v9;
                v10 = (struct s_143e49850_34 *)(v13 < 0x7cb5e8d ? (uint64_t)v12 + 16 : (uint64_t)v10);
            } while ((int64_t)v9 > 0);
            if ((uint64_t)v10 == ((uint32_t)v6 << 4) + (uint64_t)v7 || v10->f0x0_32 != 0x7cb5e8d) break;
            return sub_143e49940(v7, v6);
        continue_143e49880:
            v4 = (void *)v4 + 184;
            v5 = v5 - 1;
        } while (v5 != 0);
    L_143e4988c:
        v1 = v2->f0x4_32;
    }
    return 0;
}

uint64_t sub_143e49940(struct s_1400ff260_0 *a1, uint16_t a2)
{
    return sub_14034c6e0(sub_1400ff260(a1, a2, 0x7cb5e8d));
}

uint64_t sub_143e49960(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v5, v8, v9, v11;
    struct s_143e49960_32 *v2;
    int32_t v3;
    struct s_143e49960_33 *v4;
    uint16_t v6;
    struct s_143e49960_34 *v7, *v10;
    void *v12;
    uint32_t v13;

    v1 = a1;
    for (;;) {
        v2 = (struct s_143e49960_32 *)sub_140065fb0(a3, v1);
        if (v2 == NULL) break;
        v3 = v2->f0xc_32;
        if (v3 < 1) goto L_143e4999c;
        v4 = (struct s_143e49960_33 *)v2->f0x10_64;
        v5 = v3;
        do {
            if (v4->f0x0_32 != a2) goto continue_143e49990;
            v6 = v4->f0x38_16;
            if (v4->f0x28_8 == 0) {
                if (v6 == 0) break;
                v7 = (struct s_143e49960_34 *)v4->f0x30_64;
                v8 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)v7 + v8) == 0x92f4b557) {
                        return sub_143e49a50(v7, v6);
                    }
                    v8 = v8 + 16;
                    if ((uint32_t)v6 << 4 == v8) goto L_143e4999c;
                }
            }
            if (v6 == 0) break;
            v7 = (struct s_143e49960_34 *)v4->f0x30_64;
            v9 = v6;
            v10 = v7;
            do {
                v11 = v9 >> 1;
                v12 = (void *)v10 + (v11 << 4);
                v13 = *(uint32_u *)v12;
                v9 = v13 > 0x92f4b556 ? v11 : ~v11 + v9;
                v10 = (struct s_143e49960_34 *)(v13 < 0x92f4b557 ? (uint64_t)v12 + 16 : (uint64_t)v10);
            } while ((int64_t)v9 > 0);
            if ((uint64_t)v10 == ((uint32_t)v6 << 4) + (uint64_t)v7 || v10->f0x0_32 != 0x92f4b557) break;
            return sub_143e49a50(v7, v6);
        continue_143e49990:
            v4 = (void *)v4 + 184;
            v5 = v5 - 1;
        } while (v5 != 0);
    L_143e4999c:
        v1 = v2->f0x4_32;
    }
    return 0;
}

uint64_t sub_143e49a50(struct s_1400ff260_0 *a1, uint16_t a2)
{
    return sub_140a03e40(sub_1400ff260(a1, a2, 0x92f4b557));
}

void sub_143e49a70(struct s_143e49a70_0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_143e49a70_32 *v1;
    struct s_143e49a70_33 *v2;
    uint32_t v3, v5, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v23, v24, v25, v26, v31, v32, v33,
        v36, v42, v43, v47, v48, v49, v50, v51, v78;
    void *v4, *v10, *v20, *v21, *v29, *v40, *v45, *v46, *v54, *v56, *v57, *v58, *v59, *v61, *v63, *v64,
        *v66, *v67, *v68, *v70, *v72, *v73, *v75, *v76, *v77, *v79, *v80, *v83, *v85, *v86, *v89, *v91,
        *v92;
    uint128_t v7, v11, v30, v41;
    uint64_t v19, v27, v28, v35, v37, v38, v39, v44, v52, v53, v55, v62, v65, v71, v74, v81, v84, v87,
        v90, v93;
    uint16_t v22, v60, v69, v82, v88;
    struct s_143e49a70_34 *v34;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[17];

    sub_140004b40(&g_1498d4618);
    v1 = (struct s_143e49a70_32 *)(a1->f0x80_64 + ((uint32_t)((uint64_t)a2 * 3) << 4));
    v2 = (void *)v1 + 24;
    v3 = v2->f0x0_32;
    if (v3 == 0) {
        v4 = (void *)v1->f0x20_64;
        v5 = v3 << 4;
        v6 = v5;
    } else {
        v4 = (void *)v1->f0x20_64;
        v7 = (uint8_t)a3 & 0x7f;
        v8 = a3 >> 7;
        for (;;) {
            v9 = v8 & (v3 - 1);
            v10 = v4 + (uint64_t)v9 * 208;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 12) != a3) goto continue_143e49b0d;
                    v15 = v14 | (v9 << 4);
                    if (v15 == -1) {
                        v5 = v3 << 4;
                        v6 = v5;
                        goto L_b11;
                    }
                    v16 = v3 << 4;
                    if (v15 == v16) {
                        v6 = v15;
                        v5 = v15;
                        goto L_b11;
                    }
                    v6 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 208 + (v6 & 0xf)))) {
                            v5 = v16;
                            goto L_b11;
                        }
                        v17 = v6 + 1;
                        if (v16 == v17) {
                            v5 = v16;
                            v6 = v5;
                            goto L_b11;
                        }
                        v6 = v17;
                    }
                continue_143e49b0d:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        v5 = v3 << 4;
        v6 = v5;
    }
L_b11:
    v19 = (uint64_t)(v6 >> 4) * 208 + (v6 & 0xf) * 12;
    if (v19 == (uint64_t)(v3 & 0xfffffff) * 208) {
        sub_144d9dab0(&g_1498d4618); return;
    }
    v20 = v4 + (v19 + 16);
    v21 = v20 + 8;
    v22 = *(uint16_u *)v21;
    *(uint16_u *)v21 = v22 - 1;
    if (v22 != 1) {
        sub_144d9dab0(&g_1498d4618); return;
    }
    *(uint64_u *)local_80 = *(uint32_u *)(v20 + 4);
    while (v5 != v6) {
        if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 208 + (v6 & 0xf)))) {
            v5 = v6;
            goto L_b26;
        }
        v23 = v6 + 1;
        v6 = v23;
    }
L_b26:
    local_70 = (uint64_t)v1;
    v24 = v5 >> 4;
    local_78 = (uint64_t)v2;
    v25 = v24;
    v26 = v5 & 0xf;
    for (;;) {
        v27 = v24;
        v28 = v27 * 208;
        v29 = v4 + v28;
        v30 = *(uint128_t *)v29;
        v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
        v32 = v31 == 0 ? 16 : ctz32(v31);
        if (v24 != v25) {
            if (v32 == 0) break;
            v33 = v2->f0x0_32;
            local_68 = (uint64_t)v4;
            v34 = v29 + 16;
            v35 = 0;
            while ((v36 = (v34->f0x0_32 >> 7) & (v33 + 0x1ffffff), (v25 < v36 ? v33 : 0) + (v25 - v36) > v24 - v36 + (v24 < v36 ? v33 : 0))) {
                v35 = v35 + 1;
                if (v32 == v35) {
                    v37 = v32;
                    v2 = (struct s_143e49a70_33 *)local_78;
                    v4 = (void *)local_68;
                    v1 = (struct s_143e49a70_32 *)local_70;
                    goto L_b38;
                }
                v34 = (void *)v34 + 12;
            }
            v38 = v26;
            v1 = (struct s_143e49a70_32 *)local_70;
            v39 = local_68 + (uint64_t)v25 * 208;
            *(uint8_t *)(v38 + v39) = *(uint8_t *)(v29 + v35);
            v40 = (void *)(v39 + v38 * 12);
            *(uint32_u *)(v40 + 24) = v34->f0x8_32;
            *(uint64_u *)(v40 + 16) = v34->f0x0_64;
            v4 = (void *)v1->f0x20_64;
            v29 = v4 + v28;
            v41 = *(uint128_t *)v29;
            v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
            v37 = v42 == 0 ? 16 : ctz32(v42);
            v2 = (struct s_143e49a70_33 *)local_78;
        } else {
            v37 = v32;
            v35 = v26;
        }
        v43 = v37 - 1;
        if (v43 != (uint32_t)v35) {
            v44 = (uint32_t)v35;
            *(uint8_t *)(v29 + v44) = *(uint8_t *)(v29 + v43);
            v45 = v29 + (uint64_t)v43 * 12;
            v46 = v29 + v44 * 12;
            *(uint32_u *)(v46 + 24) = *(uint32_u *)(v45 + 24);
            *(uint64_u *)(v46 + 16) = *(uint64_u *)(v45 + 16);
            v4 = (void *)v1->f0x20_64;
            v25 = v27;
            v26 = v43;
        } else {
            v25 = v27;
            v26 = v35;
        }
    L_b38:
        if ((uint32_t)v37 != 16) break;
        v24 = (v24 + 1) & (v2->f0x0_32 - 1);
    }
    *(uint8_t *)(v4 + (uint64_t)v25 * 208 + v26) = 128;
    v1->f0x1c_32 = v1->f0x1c_32 - 1;
    v47 = v1->f0xc_32;
    v48 = v47 - 1;
    if (*(uint32_u *)local_80 == v48) {
        v49 = v47;
    } else {
        v50 = *(uint32_u *)(v1->f0x10_64 + (uint64_t)v48 * 80);
        local_5c = v50;
        sub_14076b010(v2, local_58, &local_5c);
        v51 = *(uint32_u *)&local_58[12];
        if (*(uint8_t *)&local_58[16] == 0) {
            v52 = v51 >> 4;
            v53 = v51 & 0xf;
            v54 = *(ptr_u *)local_58;
        } else {
            v54 = *(ptr_u *)local_58;
            v53 = v51 & 0xf;
            v52 = v51 >> 4;
            *(uint32_u *)(v54 + v52 * 208 + v53 * 12 + 16) = v50;
        }
        v55 = *(uint64_u *)local_80;
        *(uint32_u *)(v54 + v52 * 208 + v53 * 12 + 20) = v55;
        v56 = (void *)v1->f0x10_64;
        v57 = v56 + v55 * 80;
        v58 = v56 + (uint64_t)(v1->f0xc_32 - 1) * 80;
        *(uint64_u *)v57 = *(uint64_u *)v58;
        v59 = v58 + 8;
        *(uint8_t *)(v57 + 8) = *(uint8_t *)v59;
        v60 = *(uint16_u *)(v57 + 26);
        if (v60 != 0) {
            v61 = *(ptr_u *)(v57 + 16);
            v62 = 0;
            do {
                v63 = v61 + v62;
                *(uint32_u *)(v63 + 12) = 0;
                v64 = v63 + 16;
                v65 = *(uint64_u *)v64;
                if (v65 != 0) {
                    sub_144d9c130(v65);
                }
                *(uint32_u *)(v63 + 8) = 0;
                *(uint64_u *)v64 = 0;
                v62 = v62 + 24;
            } while ((uint64_t)((uint32_t)v60 << 3) * 3 != v62);
            if (v61 != NULL) {
                sub_144d9c130(v61);
            }
        }
        v66 = v58 + 16;
        *(uint64_u *)(v57 + 16) = *(uint64_u *)v66;
        v67 = v58 + 24;
        *(uint32_u *)(v57 + 24) = *(uint32_u *)v67;
        *(uint64_u *)v66 = 0;
        *(uint32_u *)v67 = 0;
        *(uint8_t *)v59 = 1;
        v68 = v58 + 32;
        *(uint8_t *)(v57 + 32) = *(uint8_t *)v68;
        v69 = *(uint16_u *)(v57 + 50);
        if (v69 != 0) {
            v70 = *(ptr_u *)(v57 + 40);
            v71 = 0;
            do {
                v72 = v70 + v71;
                *(uint32_u *)(v72 + 12) = 0;
                v73 = v72 + 16;
                v74 = *(uint64_u *)v73;
                if (v74 != 0) {
                    sub_144d9c130(v74);
                }
                *(uint32_u *)(v72 + 8) = 0;
                *(uint64_u *)v73 = 0;
                v71 = v71 + 24;
            } while ((uint64_t)((uint32_t)v69 << 3) * 3 != v71);
            if (v70 != NULL) {
                sub_144d9c130(v70);
            }
        }
        v75 = v58 + 40;
        *(uint64_u *)(v57 + 40) = *(uint64_u *)v75;
        v76 = v58 + 48;
        *(uint32_u *)(v57 + 48) = *(uint32_u *)v76;
        *(uint64_u *)v75 = 0;
        *(uint32_u *)v76 = 0;
        *(uint8_t *)v68 = 1;
        sub_14209f6f0(v57 + 56, v58 + 56);
        *(uint64_u *)(v57 + 72) = *(uint64_u *)(v58 + 72);
        v49 = v1->f0xc_32;
    }
    v77 = (void *)v1->f0x10_64;
    v78 = v49 - 1;
    v1->f0xc_32 = v78;
    v79 = v77 + (uint64_t)v78 * 80;
    *(uint32_u *)(v79 + 60) = 0;
    v80 = v79 + 64;
    v81 = *(uint64_u *)v80;
    if (v81 != 0) {
        sub_144d9c130(v81);
    }
    *(uint32_u *)(v79 + 56) = 0;
    *(uint64_u *)v80 = 0;
    v82 = *(uint16_u *)(v79 + 50);
    if (v82 != 0) {
        v83 = *(ptr_u *)(v79 + 40);
        v84 = 0;
        do {
            v85 = v83 + v84;
            *(uint32_u *)(v85 + 12) = 0;
            v86 = v85 + 16;
            v87 = *(uint64_u *)v86;
            if (v87 != 0) {
                sub_144d9c130(v87);
            }
            *(uint32_u *)(v85 + 8) = 0;
            *(uint64_u *)v86 = 0;
            v84 = v84 + 24;
        } while ((uint64_t)((uint32_t)v82 << 3) * 3 != v84);
        if (v83 != NULL) {
            sub_144d9c130(v83);
        }
    }
    v88 = *(uint16_u *)(v79 + 26);
    if (v88 == 0) {
        sub_144d9dab0(&g_1498d4618); return;
    }
    v89 = *(ptr_u *)(v79 + 16);
    v90 = 0;
    do {
        v91 = v89 + v90;
        *(uint32_u *)(v91 + 12) = 0;
        v92 = v91 + 16;
        v93 = *(uint64_u *)v92;
        if (v93 != 0) {
            sub_144d9c130(v93);
        }
        *(uint32_u *)(v91 + 8) = 0;
        *(uint64_u *)v92 = 0;
        v90 = v90 + 24;
    } while ((uint64_t)((uint32_t)v88 << 3) * 3 != v90);
    if (v89 != NULL) {
        sub_144d9c130(v89);
    }
    sub_144d9dab0(&g_1498d4618); return;
}

void sub_143e4a090(uint8_t a1, struct s_143e4a090_1 *a2)
{
    uint32_t v1, v4, v5, v8, v12, v13, v14, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v29, v30,
        v31, v33, v34, v35, v37, v39, v54, v55, v59;
    uint64_t v2, v23, v36, v40, v41, v42, v43, v44, v45, v46, v47, v48, v50, v53, v56, v60;
    void *v3, *v7, *v9, *v10, *v15, *v28, *v32, *v38, *v49, *v51, *v52, *v57, *v61;
    uint8_t v6;
    bool v11;
    uint128_t v16, v58;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;

    sub_140004b40(&g_1498d4618);
    v1 = a2->f0x0_32;
    v2 = *(uint64_u *)&g_14ab566c0 + ((uint32_t)((uint64_t)a1 * 3) << 4);
    v3 = (void *)(v2 + 12);
    v4 = *(uint32_u *)v3;
    v5 = v1 >> 7;
    local_78 = v4;
    local_70 = (uint64_t)a2;
    local_74 = v5;
    v6 = (uint8_t)v1 & 0x7f;
    local_7c = ((uint64_t)v1 & 0xffffffffffffff00) | v6;
    for (;;) {
        v7 = (void *)(v2 + 24);
        v8 = *(uint32_u *)v7;
        v9 = (void *)(v2 + 32);
        v10 = *(ptr_u *)v9;
        v11 = v8 == 0;
        if (v11) {
            v12 = 0;
        } else {
            v13 = v8 - 1;
            v14 = v13 & v5;
            for (;;) {
                v15 = v10 + (uint64_t)v14 * 208;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = (uint16_t)v17;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(v15 + 16 + (uint64_t)v19 * 12) != v1) goto continue_143e4a15f;
                        v20 = v8 << 4;
                        v21 = v19 | (v14 << 4);
                        if (v21 == v20) {
                            v22 = v20;
                            v23 = (uint64_t)v10 + (uint64_t)(v22 >> 4) * 208 + (uint64_t)(v22 & 0xf) * 12 + 24;
                            *(uint16_u *)v23 = *(uint16_u *)v23 + 1;
                            sub_144d9dab0(&g_1498d4618); return;
                        }
                        v24 = v21;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v24 >> 4) * 208 + (v24 & 0xf)))) {
                                v22 = v24;
                                v23 = (uint64_t)v10 + (uint64_t)(v22 >> 4) * 208 + (uint64_t)(v22 & 0xf) * 12 + 24;
                                *(uint16_u *)v23 = *(uint16_u *)v23 + 1;
                                sub_144d9dab0(&g_1498d4618); return;
                            }
                            v25 = v24 + 1;
                            v24 = v25;
                        } while (v20 != v24);
                        v22 = v20;
                        v23 = (uint64_t)v10 + (uint64_t)(v22 >> 4) * 208 + (uint64_t)(v22 & 0xf) * 12 + 24;
                        *(uint16_u *)v23 = *(uint16_u *)v23 + 1;
                        sub_144d9dab0(&g_1498d4618); return;
                    continue_143e4a15f:
                        v26 = (v18 - 1) & v18;
                        v18 = v26;
                    } while (v18 != 0);
                }
                v27 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                if (v27 != 0) break;
                v14 = (v14 + 1) & v13;
            }
            v28 = (void *)(v2 + 28);
            v29 = *(uint32_u *)v28;
            if (v29 != v8 * 1392 / 100) {
                v30 = ctz32(v27);
                v31 = (v14 << 4) | v30;
                *(uint8_t *)(v15 + v30) = v6;
                *(uint32_u *)v28 = *(uint32_u *)v28 + 1;
                v32 = *(ptr_u *)v9;
                v33 = *(uint32_u *)v7 << 4;
                if (v31 == v33) {
                    v34 = v31;
                } else {
                    v34 = v31;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v34 >> 4) * 208 + (v34 & 0xf)))) break;
                        v35 = v34 + 1;
                        if (v33 == v35) {
                            v34 = v33;
                            break;
                        }
                        v34 = v35;
                    }
                }
                v36 = (uint64_t)v32 + (uint64_t)(v34 >> 4) * 208 + (uint64_t)(v34 & 0xf) * 12;
                *(uint32_u *)(v36 + 16) = v1;
                *(uint32_u *)(v36 + 20) = v4;
                *(uint16_u *)(v36 + 24) = 1;
                v37 = *(uint32_u *)v3;
                v38 = *(ptr_u *)(v2 + 16);
                *(uint32_u *)v3 = v37 + 1;
                if (v38 == NULL) break;
                sub_145449de0(v38 + (uint64_t)v37 * 88, a2);
                break;
            }
            v12 = v29;
        }
        v39 = v12 << 1;
        v40 = mulhi_u64((uint64_t)(v39 < 17 ? 16 : v39) * 100 + 86, 0x2f149902f149903) - 1;
        v41 = (v40 >> 1) | v40;
        v42 = (v41 >> 2) | v41;
        v43 = (v42 >> 4) | v42;
        v44 = (v43 >> 8) | v43;
        v45 = ((v44 >> 16) | v44) + 1;
        v46 = (v45 >> 4) * 208;
        v47 = sub_144d9c140(16, v46);
        *(uint64_u *)v9 = v47;
        *(uint32_u *)v7 = (uint32_t)(v45 >> 4);
        v48 = 0;
        do {
            *(uint64_u *)(v47 + v48) = 0x8080808080808080;
            *(uint64_u *)((void *)(v47 + v48) + 8) = 0x8080808080808080;
            v48 = v48 + 208;
        } while (v46 != v48);
        if (!v11) {
            v49 = v10;
            do {
                v50 = 0;
                do {
                    v51 = v49 + v50;
                    if (sub_overflow_s8(0, *(uint8_t *)v51)) goto continue_b20;
                    v52 = *(ptr_u *)v9;
                    v53 = (uint64_t)v49 + 16 + v50 * 12;
                    v54 = *(uint32_u *)v53;
                    v55 = *(uint32_u *)v7 - 1;
                    v56 = (v54 >> 7) & v55;
                    for (;;) {
                        v57 = v52 + v56 * 208;
                        v58 = *(uint128_t *)v57;
                        v59 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                        if (v59 != 0) break;
                        v56 = ((uint32_t)v56 + 1) & v55;
                    }
                    v60 = ctz32(v59);
                    *(uint8_t *)(v57 + v60) = (uint8_t)v54 & 0x7f;
                    v61 = v57 + v60 * 12;
                    *(uint32_u *)(v61 + 24) = *(uint32_u *)(v53 + 8);
                    *(uint64_u *)(v61 + 16) = *(uint64_u *)v53;
                    *(uint8_t *)v51 = 128;
                continue_b20:
                    v50 = v50 + 1;
                } while (v50 != 16);
                v49 = v49 + 208;
            } while ((uint64_t)v49 != (uint64_t)v8 * 208 + (uint64_t)v10);
        }
        if (v10 != NULL) {
            sub_144d9c130(v10);
        }
    }
    sub_144d9dab0(&g_1498d4618); return;
}

void sub_143e4a410(struct s_143e4a410_0 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1, v19, v28, v29, v36, v38, v39, v45, v71, v72, v88, v91, v97, v100, v108, v111, v114, v117;
    void *v2, *v4, *v8, *v20, *v21, *v30, *v40, *v41, *v46, *v47, *v48, *v49, *v53, *v57, *v58, *v61,
        *v82, *v83, *v84, *v85, *v87, *v89, *v90, *v92, *v93, *v94, *v96, *v98, *v99, *v101, *v102, *v104,
        *v105, *v107, *v109, *v110, *v113, *v115, *v116;
    uint32_t v3, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v23, v24, v25, v26, v27, v32, v33,
        v34, v37, v43, v44, v50, v51, v52, v54, v56, v59, v60, v63, v64, v65, v66, v67, v68, v69, v70,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v103;
    uint128_t v5, v9, v31, v42, v62;
    uint16_t v22, v86, v95, v106, v112;
    struct s_143e4a410_32 *v35;
    uint8_t v55;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    sub_140004b40(&g_1498d4618);
    v1 = a1->f0x10_64 + ((uint32_t)((uint64_t)a2 * 3) << 4);
    v2 = (void *)(v1 + 24);
    v3 = *(uint32_u *)v2;
    if (v3 == 0) {
        v4 = *(ptr_u *)(v1 + 32);
    } else {
        v4 = *(ptr_u *)(v1 + 32);
        v5 = (uint8_t)a3 & 0x7f;
        v6 = a3 >> 7;
        for (;;) {
            v7 = v6 & (v3 - 1);
            v8 = v4 + (uint64_t)v7 * 208;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + 16 + (uint64_t)v12 * 12) != a3) goto continue_143e4a4af;
                    v13 = v12 | (v7 << 4);
                    if (v13 == -1) goto break_b9;
                    v14 = v3 << 4;
                    if (v13 == v14) {
                        v15 = v13;
                        v16 = v13;
                        goto L_b11;
                    }
                    v15 = v13;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v15 >> 4) * 208 + (v15 & 0xf)))) {
                            v16 = v14;
                            goto L_b11;
                        }
                        v17 = v15 + 1;
                        if (v14 == v17) {
                            v16 = v14;
                            goto L_b10;
                        }
                        v15 = v17;
                    }
                continue_143e4a4af:
                    v18 = (v11 - 1) & v11;
                    v11 = v18;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b9:
    v16 = v3 << 4;
L_b10:
    v15 = v16;
L_b11:
    v19 = (uint64_t)(v15 >> 4) * 208 + (v15 & 0xf) * 12;
    if (v19 == (uint64_t)(v3 & 0xfffffff) * 208) {
        sub_144d9dab0(&g_1498d4618); return;
    }
    v20 = v4 + (v19 + 16);
    v21 = v20 + 8;
    v22 = *(uint16_u *)v21;
    *(uint16_u *)v21 = v22 - 1;
    if (v22 != 1) {
        sub_144d9dab0(&g_1498d4618); return;
    }
    v23 = *(uint32_u *)(v20 + 4);
    local_70 = v23;
    while (v16 != v15) {
        if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v15 >> 4) * 208 + (v15 & 0xf)))) {
            v16 = v15;
            goto L_b26;
        }
        v24 = v15 + 1;
        v15 = v24;
    }
L_b26:
    local_60 = v1;
    v25 = v16 >> 4;
    local_68 = (uint64_t)v2;
    v26 = v25;
    v27 = v16 & 0xf;
    for (;;) {
        v28 = v25;
        v29 = v28 * 208;
        v30 = v4 + v29;
        v31 = *(uint128_t *)v30;
        v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
        v33 = v32 == 0 ? 16 : ctz32(v32);
        if (v25 != v26) {
            if (v33 == 0) break;
            v34 = *(uint32_u *)v2;
            v35 = v30 + 16;
            v36 = 0;
            while ((v37 = (v35->f0x0_32 >> 7) & (v34 + 0x1ffffff), v26 - v37 + (v26 < v37 ? v34 : 0) > v25 - v37 + (v25 < v37 ? v34 : 0))) {
                v36 = v36 + 1;
                if (v33 == v36) {
                    v38 = v33;
                    goto L_b38;
                }
                v35 = (void *)v35 + 12;
            }
            v39 = v27;
            v40 = v4 + (uint64_t)v26 * 208;
            *(uint8_t *)(v40 + v39) = *(uint8_t *)(v30 + v36);
            v41 = v40 + v39 * 12;
            *(uint32_u *)(v41 + 24) = v35->f0x8_32;
            *(uint64_u *)(v41 + 16) = v35->f0x0_64;
            v30 = (void *)(*(uint64_u *)(v1 + 32) + v29);
            v42 = *(uint128_t *)v30;
            v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
            v38 = v43 == 0 ? 16 : ctz32(v43);
        } else {
            v38 = v33;
            v36 = v27;
        }
        v44 = v38 - 1;
        if (v44 != (uint32_t)v36) {
            v45 = (uint32_t)v36;
            *(uint8_t *)(v30 + v45) = *(uint8_t *)(v30 + v44);
            v46 = v30 + (uint64_t)v44 * 12;
            v47 = v30 + v45 * 12;
            *(uint32_u *)(v47 + 24) = *(uint32_u *)(v46 + 24);
            *(uint64_u *)(v47 + 16) = *(uint64_u *)(v46 + 16);
            v26 = v28;
            v27 = v44;
        } else {
            v26 = v28;
            v27 = v36;
        }
    L_b38:
        v4 = *(ptr_u *)(v1 + 32);
        if ((uint32_t)v38 != 16) break;
        v25 = (v25 + 1) & (*(uint32_u *)v2 - 1);
    }
    *(uint8_t *)(v4 + (uint64_t)v26 * 208 + v27) = 128;
    v48 = (void *)(v1 + 28);
    *(uint32_u *)v48 = *(uint32_u *)v48 - 1;
    v49 = (void *)(v1 + 12);
    v50 = *(uint32_u *)v49;
    v51 = v50 - 1;
    if (v23 == v51) {
        v52 = v50;
    } else {
        v53 = (void *)(v1 + 16);
        v54 = *(uint32_u *)(*(uint64_u *)v53 + (uint64_t)v51 * 88);
        v55 = (uint8_t)v54 & 0x7f;
        for (;;) {
            v56 = *(uint32_u *)v2;
            if (v56 != 0) {
                v57 = (void *)(v1 + 32);
                v58 = *(ptr_u *)v57;
                v59 = v56 - 1;
                v60 = (v54 >> 7) & v59;
                for (;;) {
                    v61 = v58 + (uint64_t)v60 * 208;
                    v62 = *(uint128_t *)v61;
                    v63 = movemask8x16(v_eq8x16(v62, v_shuffle8x16((uint128_t)v55, (uint128_t)v55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v63 != 0) {
                        v64 = (uint16_t)v63;
                        do {
                            v65 = ctz32(v64);
                            if (*(uint32_u *)(v61 + 16 + (uint64_t)v65 * 12) != v54) goto continue_143e4a7bc;
                            v66 = v56 << 4;
                            v67 = v65 | (v60 << 4);
                            if (v67 == v66) {
                                v68 = v66;
                            } else {
                                v69 = v67;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v58 + (uint64_t)(v69 >> 4) * 208 + (v69 & 0xf)))) {
                                        v68 = v69;
                                        goto L_b60;
                                    }
                                    v70 = v69 + 1;
                                    v69 = v70;
                                } while (v66 != v69);
                                v68 = v66;
                            }
                        L_b60:
                            v71 = v68 >> 4;
                            v72 = v68 & 0xf;
                            goto break_b61;
                        continue_143e4a7bc:
                            v73 = (v64 - 1) & v64;
                            v64 = v73;
                        } while (v64 != 0);
                    }
                    v74 = movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0));
                    if (v74 != 0) break;
                    v60 = (v60 + 1) & v59;
                }
                v75 = *(uint32_u *)v48;
                if (v75 == v56 * 1392 / 100) {
                    v76 = v75;
                    goto continue_b53;
                }
                v77 = ctz32(v74);
                *(uint8_t *)(v61 + v77) = v55;
                *(uint32_u *)v48 = *(uint32_u *)v48 + 1;
                v78 = (v60 << 4) | v77;
                v58 = *(ptr_u *)v57;
                v79 = *(uint32_u *)v2 << 4;
                if (v78 == v79) {
                    v80 = v78;
                } else {
                    v80 = v78;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v58 + (uint64_t)(v80 >> 4) * 208 + (v80 & 0xf)))) break;
                        v81 = v80 + 1;
                        if (v79 == v81) {
                            v80 = v79;
                            break;
                        }
                        v80 = v81;
                    }
                }
                v72 = v80 & 0xf;
                v71 = v80 >> 4;
                *(uint32_u *)(v58 + v71 * 208 + v72 * 12 + 16) = v54;
                break;
            }
            v76 = 0;
        continue_b53:
            sub_1427958e0(v2, v76 << 1);
        }
    break_b61:
        *(uint32_u *)(v58 + v71 * 208 + v72 * 12 + 20) = v23;
        v82 = *(ptr_u *)v53;
        v83 = v82 + (uint64_t)v23 * 88;
        v84 = v82 + (uint64_t)(*(uint32_u *)v49 - 1) * 88;
        *(uint64_u *)v83 = *(uint64_u *)v84;
        sub_1455682b0(v83 + 8, v84 + 8);
        *(uint128_u *)(v83 + 24) = *(uint128_u *)(v84 + 24);
        v85 = v84 + 40;
        *(uint8_t *)(v83 + 40) = *(uint8_t *)v85;
        v86 = *(uint16_u *)(v83 + 58);
        if (v86 != 0) {
            v87 = *(ptr_u *)(v83 + 48);
            v88 = 0;
            do {
                v89 = v87 + v88;
                *(uint32_u *)(v89 + 12) = 0;
                v90 = v89 + 16;
                v91 = *(uint64_u *)v90;
                if (v91 != 0) {
                    sub_144d9c130(v91);
                }
                *(uint32_u *)(v89 + 8) = 0;
                *(uint64_u *)v90 = 0;
                v88 = v88 + 24;
            } while ((uint64_t)((uint32_t)v86 << 3) * 3 != v88);
            if (v87 != NULL) {
                sub_144d9c130(v87);
            }
        }
        v92 = v84 + 48;
        *(uint64_u *)(v83 + 48) = *(uint64_u *)v92;
        v93 = v84 + 56;
        *(uint32_u *)(v83 + 56) = *(uint32_u *)v93;
        *(uint64_u *)v92 = 0;
        *(uint32_u *)v93 = 0;
        *(uint8_t *)v85 = 1;
        v94 = v84 + 64;
        *(uint8_t *)(v83 + 64) = *(uint8_t *)v94;
        v95 = *(uint16_u *)(v83 + 82);
        if (v95 != 0) {
            v96 = *(ptr_u *)(v83 + 72);
            v97 = 0;
            do {
                v98 = v96 + v97;
                *(uint32_u *)(v98 + 12) = 0;
                v99 = v98 + 16;
                v100 = *(uint64_u *)v99;
                if (v100 != 0) {
                    sub_144d9c130(v100);
                }
                *(uint32_u *)(v98 + 8) = 0;
                *(uint64_u *)v99 = 0;
                v97 = v97 + 24;
            } while ((uint64_t)((uint32_t)v95 << 3) * 3 != v97);
            if (v96 != NULL) {
                sub_144d9c130(v96);
            }
        }
        v101 = v84 + 72;
        *(uint64_u *)(v83 + 72) = *(uint64_u *)v101;
        v102 = v84 + 80;
        *(uint32_u *)(v83 + 80) = *(uint32_u *)v102;
        *(uint64_u *)v101 = 0;
        *(uint32_u *)v102 = 0;
        *(uint8_t *)v94 = 1;
        v52 = *(uint32_u *)v49;
    }
    v103 = v52 - 1;
    v104 = *(ptr_u *)(v1 + 16);
    *(uint32_u *)v49 = v103;
    v105 = v104 + (uint64_t)v103 * 88;
    v106 = *(uint16_u *)(v105 + 82);
    if (v106 != 0) {
        v107 = *(ptr_u *)(v105 + 72);
        v108 = 0;
        do {
            v109 = v107 + v108;
            *(uint32_u *)(v109 + 12) = 0;
            v110 = v109 + 16;
            v111 = *(uint64_u *)v110;
            if (v111 != 0) {
                sub_144d9c130(v111);
            }
            *(uint32_u *)(v109 + 8) = 0;
            *(uint64_u *)v110 = 0;
            v108 = v108 + 24;
        } while ((uint64_t)((uint32_t)v106 << 3) * 3 != v108);
        if (v107 != NULL) {
            sub_144d9c130(v107);
        }
    }
    v112 = *(uint16_u *)(v105 + 58);
    if (v112 == 0) {
        sub_14512ab80(v105 + 8);
        sub_144d9dab0(&g_1498d4618); return;
    }
    v113 = *(ptr_u *)(v105 + 48);
    v114 = 0;
    do {
        v115 = v113 + v114;
        *(uint32_u *)(v115 + 12) = 0;
        v116 = v115 + 16;
        v117 = *(uint64_u *)v116;
        if (v117 != 0) {
            sub_144d9c130(v117);
        }
        *(uint32_u *)(v115 + 8) = 0;
        *(uint64_u *)v116 = 0;
        v114 = v114 + 24;
    } while ((uint64_t)((uint32_t)v112 << 3) * 3 != v114);
    if (v113 != NULL) {
        sub_144d9c130(v113);
    }
    sub_14512ab80(v105 + 8);
    sub_144d9dab0(&g_1498d4618); return;
}

void sub_143e4ab30(uint8_t a1, uint32_t a2, uint32_t a3, struct s_143e4ab30_3 *a4)
{
    uint64_t r13;
    struct s_143e4ab30_32 *v1;
    uint32_t v2, v3, v4, v5, v7, v8, v9, v14, v15, v16, v22, v31, v35;
    uint8_t v6, v17, v24, v25, v33, v34;
    uint64_t v10, v11, v12, v13, v20, v21, v27, v28, v29;
    int32_t v18;
    struct s_143e4ab30_33 *v19;
    uint16_t v23;
    void *v26, *v30, *v32;
    uint8_t local_6d;

    a4->f0x50_32 = a2;
    a4->f0x3c_32 = a3;
    v1 = (struct s_143e4ab30_32 *)sub_140065fb0(a1, a2);
    if (v1 == NULL) {
        v2 = a4->f0x5c_32;
    } else {
        v2 = a4->f0x5c_32;
        v3 = a4->f0x54_32;
        v4 = a4->f0x58_32;
        v5 = v2;
        v6 = a4->f0x63_8;
        v7 = (r13 & 0xffffffffffffff00) | a4->f0x48_8;
        v8 = a4->f0x0_32;
        v9 = a4->f0x40_32;
        v10 = a4->f0x28_64;
        v11 = a4->f0x20_64;
        v12 = a4->f0x18_64;
        v13 = a4->f0x10_64;
        for (;;) {
            if (v3 == 0) {
                v14 = v1->f0x18_32;
                if (v14 == 0) {
                    v3 = 0;
                } else {
                    a4->f0x54_32 = v14;
                    v3 = v14;
                }
            }
            if (v4 == 0) {
                v15 = v1->f0x24_32;
                if (v15 == 0) {
                    v4 = 0;
                } else {
                    a4->f0x58_32 = v15;
                    v4 = v15;
                }
            }
            if (v5 == 0) {
                v16 = v1->f0x1c_32;
                if (v16 == 0) {
                    v5 = 0;
                } else {
                    a4->f0x5c_32 = v16;
                    a4->f0x60_8 = v1->f0x20_8;
                    a4->f0x61_8 = v1->f0x21_8;
                    a4->f0x62_8 = v1->f0x22_8;
                    v5 = v16;
                    v2 = v16;
                }
            }
            if (v6 == 0) {
                v17 = v1->f0x23_8;
                a4->f0x63_8 = v17;
                v6 = v17;
            }
            v18 = v1->f0xc_32;
            if (v18 >= 1) {
                v19 = (struct s_143e4ab30_33 *)v1->f0x10_64;
                v20 = 0;
                while (v19->f0x0_32 != a3) {
                    v20 = v20 + 1;
                    if ((uint64_t)v18 == v20) goto L_b44;
                    v19 = (void *)v19 + 184;
                }
                if (v13 == 0) {
                    v13 = v19->f0x8_64;
                    a4->f0x10_64 = v13;
                }
                if (v12 == 0) {
                    v12 = v19->f0x10_64;
                    a4->f0x18_64 = v12;
                }
                if (v11 == 0) {
                    v11 = v19->f0x18_64;
                    a4->f0x20_64 = v11;
                }
                if (v10 == 0) {
                    v10 = v19->f0x20_64;
                    a4->f0x28_64 = v10;
                }
                if (v8 == 0) {
                    if (v19->f0x38_16 == 0) {
                        v8 = 0;
                    } else {
                        v8 = v1->f0x0_32;
                        a4->f0x0_32 = v8;
                        a4->f0x4_32 = v20;
                        a4->f0x8_8 = a1;
                    }
                }
                local_6d = v6;
                if (v9 == 0) {
                    v9 = v19->f0x40_32;
                    a4->f0x40_32 = v9;
                }
                v21 = v7;
                a4->f0x30_32 = v1->f0x0_32;
                a4->f0x34_32 = v20;
                a4->f0x38_8 = a1;
                v22 = v19->f0x4_32;
                if (v22 != 0) {
                    a4->f0x44_32 = v22;
                }
                v23 = v19->f0xb0_16;
                if (v23 == 0) {
                    v24 = 0;
                    v25 = (uint8_t)v7 | v24;
                    a4->f0x48_8 = v25;
                    v6 = v6;
                    v7 = (v21 & 0xffffffffffffff00) | v25;
                } else {
                    v26 = (void *)v19->f0xa8_64;
                    v27 = v23;
                    v28 = (uint64_t)v26;
                    do {
                        v29 = v27 >> 1;
                        v30 = (void *)(v28 + ((v29 + (v27 & 0xfffffffffffffffe)) << 3));
                        v31 = *(uint32_u *)v30;
                        v27 = v31 > 0x1292f228 ? v29 : ~v29 + v27;
                        v28 = v31 < 0x1292f229 ? (uint64_t)v30 + 24 : v28;
                    } while ((int64_t)v27 > 0);
                    v32 = v26 + (uint64_t)v23 * 24;
                    if (v28 == (uint64_t)v32) {
                        v33 = 0;
                    } else if (*(uint32_u *)v28 == 0x1292f229) {
                        v33 = 1;
                    } else {
                        v33 = 0;
                    }
                    v34 = (uint8_t)v7 | v33;
                    a4->f0x48_8 = v34;
                    v6 = v6;
                    v7 = (v21 & 0xffffffffffffff00) | v34;
                }
            }
        L_b44:
            v35 = v1->f0x4_32;
            if (v35 == 0) break;
            v1 = (struct s_143e4ab30_32 *)sub_140065fb0(a1, v35);
            if (v1 == NULL) break;
        }
    }
    if (v2 == 0xfcef23e3) {
        a4->f0x5c_32 = 0;
    }
    return;
}

void sub_143e4ada0(void *a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_143e4ada0_32 *v2;
    uint32_t v3, v4, v5;

    v1 = a3;
    for (;;) {
        v2 = (struct s_143e4ada0_32 *)sub_140065fb0(a2, v1);
        if (v2 != NULL) {
            v3 = v2->f0x18_32;
            if (v3 != 0) {
                v4 = v3;
                break;
            }
            v5 = v2->f0x4_32;
            if (v5 != 0) goto continue_143e4adca;
        }
        v4 = 0;
        *(uint32_u *)a1 = v4;
        return;
    continue_143e4adca:
        v1 = v5;
    }
    *(uint32_u *)a1 = v4;
    return;
}

void *sub_143e4ade0(uint8_t a1)
{
    return (void *)(((uint32_t)((uint64_t)a1 * 3) << 4) + *(uint64_u *)&g_14ab56730);
}

int8_t sub_143e4ae00(struct s_143e4ae00_0 *a1)
{
    uint32_t v1, v8, v9, v17, v18;
    uint16_t v2, v11;
    void *v3, *v7, *v12, *v16;
    uint64_t v4, v5, v6, v13, v14, v15;
    struct s_143e4ae00_32 *v10;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return v1 != 0;
    }
    v2 = a1->f0x38_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x30_64;
        v4 = v2;
        v5 = (uint64_t)v3;
        do {
            v6 = v4 >> 1;
            v7 = (void *)(v5 + ((v6 + (v4 & 0xfffffffffffffffe)) << 3));
            v8 = *(uint32_u *)v7;
            v4 = v8 > 0xa752f341 ? v6 : ~v6 + v4;
            v5 = v8 < 0xa752f342 ? (uint64_t)v7 + 24 : v5;
        } while ((int64_t)v4 > 0);
        if (v5 != (uint64_t)v3 + (uint64_t)v2 * 24 && *(uint32_u *)v5 == 0xa752f342) {
            return v1 != 0;
        }
    }
    sub_14026a9e0(0, 1);
    sub_143e4a090(0, a1);
    v9 = a1->f0x4_32;
    if (v9 == 0) {
        return v1 != 0;
    }
    v10 = (struct s_143e4ae00_32 *)sub_140065fb0(0, v9);
    if (v10 == NULL) {
        return v1 != 0;
    }
    do {
        v11 = v10->f0x38_16;
        if (v11 != 0) {
            v12 = (void *)v10->f0x30_64;
            v13 = v11;
            v14 = (uint64_t)v12;
            do {
                v15 = v13 >> 1;
                v16 = (void *)(v14 + ((v15 + (v13 & 0xfffffffffffffffe)) << 3));
                v17 = *(uint32_u *)v16;
                v13 = v17 > 0xa752f341 ? v15 : ~v15 + v13;
                v14 = v17 < 0xa752f342 ? (uint64_t)v16 + 24 : v14;
            } while ((int64_t)v13 > 0);
            if (v14 != (uint64_t)v12 + (uint64_t)v11 * 24 && *(uint32_u *)v14 == 0xa752f342) goto L_b15;
        }
        sub_14026a9e0(0, 1);
        sub_143e4a090(0, v10);
    L_b15:
        v18 = v10->f0x4_32;
        if (v18 == 0) break;
        v10 = (struct s_143e4ae00_32 *)sub_140065fb0(0, v18);
    } while (v10 != NULL);
    return v1 != 0;
}

void sub_143e4af40(struct s_143e4af40_0 *a1)
{
    uint32_t v1, v8, v9, v17, v18;
    uint16_t v2, v11, v19, v25;
    void *v3, *v7, *v12, *v16, *v20, *v22, *v23, *v26, *v28, *v29;
    uint64_t v4, v5, v6, v13, v14, v15, v21, v24, v27, v30;
    struct s_143e4af40_32 *v10;

    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = a1->f0x38_16;
        if (v2 != 0) {
            v3 = (void *)a1->f0x30_64;
            v4 = v2;
            v5 = (uint64_t)v3;
            do {
                v6 = v4 >> 1;
                v7 = (void *)(v5 + ((v6 + (v4 & 0xfffffffffffffffe)) << 3));
                v8 = *(uint32_u *)v7;
                v4 = v8 > 0xa752f341 ? v6 : ~v6 + v4;
                v5 = v8 < 0xa752f342 ? (uint64_t)v7 + 24 : v5;
            } while ((int64_t)v4 > 0);
            if (v5 != (uint64_t)v3 + (uint64_t)v2 * 24 && *(uint32_u *)v5 == 0xa752f342) goto L_b17;
        }
        sub_143e4a410(&g_14ab566b0, 0, v1);
        v9 = a1->f0x4_32;
        if (v9 != 0) {
            v10 = (struct s_143e4af40_32 *)sub_140065fb0(0, v9);
            while (v10 != NULL) {
                v11 = v10->f0x38_16;
                if (v11 == 0) {
                    sub_143e4a410(&g_14ab566b0, 0, v10->f0x0_32);
                } else {
                    v12 = (void *)v10->f0x30_64;
                    v13 = v11;
                    v14 = (uint64_t)v12;
                    do {
                        v15 = v13 >> 1;
                        v16 = (void *)(v14 + ((v15 + (v13 & 0xfffffffffffffffe)) << 3));
                        v17 = *(uint32_u *)v16;
                        v13 = v17 > 0xa752f341 ? v15 : ~v15 + v13;
                        v14 = v17 < 0xa752f342 ? (uint64_t)v16 + 24 : v14;
                    } while ((int64_t)v13 > 0);
                    if (v14 == (uint64_t)v12 + (uint64_t)v11 * 24) {
                        sub_143e4a410(&g_14ab566b0, 0, v10->f0x0_32);
                    } else if (*(uint32_u *)v14 != 0xa752f342) {
                        sub_143e4a410(&g_14ab566b0, 0, v10->f0x0_32);
                    }
                }
                v18 = v10->f0x4_32;
                if (v18 == 0) break;
                v10 = (struct s_143e4af40_32 *)sub_140065fb0(0, v18);
            }
        }
    }
L_b17:
    v19 = a1->f0x52_16;
    if (v19 != 0) {
        v20 = (void *)a1->f0x48_64;
        v21 = 0;
        do {
            v22 = v20 + v21;
            *(uint32_u *)(v22 + 12) = 0;
            v23 = v22 + 16;
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            *(uint32_u *)(v22 + 8) = 0;
            *(uint64_u *)v23 = 0;
            v21 = v21 + 24;
        } while ((uint64_t)((uint32_t)v19 << 3) * 3 != v21);
        if (v20 != NULL) {
            sub_144d9c130(v20);
        }
    }
    v25 = a1->f0x3a_16;
    if (v25 == 0) {
        sub_14512ab80((void *)a1 + 8); return;
    }
    v26 = (void *)a1->f0x30_64;
    v27 = 0;
    do {
        v28 = v26 + v27;
        *(uint32_u *)(v28 + 12) = 0;
        v29 = v28 + 16;
        v30 = *(uint64_u *)v29;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
        *(uint32_u *)(v28 + 8) = 0;
        *(uint64_u *)v29 = 0;
        v27 = v27 + 24;
    } while ((uint64_t)((uint32_t)v25 << 3) * 3 != v27);
    if (v26 != NULL) {
        sub_144d9c130(v26);
    }
    sub_14512ab80((void *)a1 + 8); return;
}

int32_t sub_143e4b130(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint8_t local_28[16];

    if (a1 == 0) {
        v1 = 0;
    } else {
        if (sub_140065fb0(0, a1) == 0) {
            return 0;
        }
        *(uint128_t *)local_28 = 0;
        sub_143e4b1a0(a1, local_28);
        v2 = *(ptr_u *)&local_28[8];
        if (*(uint32_u *)&local_28[4] == 0) {
            if (v2 == NULL) {
                return 0;
            }
            v1 = 0;
        } else {
            v1 = *(uint32_u *)v2;
            *(uint32_u *)&local_28[4] = 0;
        }
        sub_144d9c130(v2);
    }
    return v1;
}

void sub_143e4b1a0(uint32_t a1, struct s_143e4b1a0_1 *a2)
{
    struct s_143e4b1a0_32 *v1;
    uint32_t v2, v4, v10, v11, v14, v15, v24, v25, v28, v29, v38, v39, v42, v43, v52, v53, v56, v57, v66,
        v67, v70, v71, v80, v81, v84, v85, v94, v95, v98, v99, v103, v104, v105, v106, v109, v110, v111,
        v114, v115, v116, v119, v120, v121, v124, v125, v126, v129, v130, v131, v134, v137, v140, v141,
        v144, v147, v150, v151, v154, v157, v160, v161, v164, v167, v170, v171;
    uint16_t v3, v18, v32, v46, v60, v74, v88;
    struct s_143e4b1a0_33 *v5, *v7;
    uint64_t v6, v8, v12, v17, v20, v22, v26, v31, v34, v36, v40, v45, v48, v50, v54, v59, v62, v64, v68,
        v73, v76, v78, v82, v87, v90, v92, v96, v101, v108, v113, v118, v123, v128, v133, v136, v138,
        v143, v146, v148, v153, v156, v158, v163, v166, v168, v173;
    void *v9, *v13, *v16, *v23, *v27, *v30, *v37, *v41, *v44, *v51, *v55, *v58, *v65, *v69, *v72, *v79,
        *v83, *v86, *v93, *v97, *v100, *v102, *v107, *v112, *v117, *v122, *v127, *v132, *v135, *v139,
        *v142, *v145, *v149, *v152, *v155, *v159, *v162, *v165, *v169, *v172;
    struct s_143e4b1a0_34 *v19, *v21;
    struct s_143e4b1a0_35 *v33, *v35;
    struct s_143e4b1a0_36 *v47, *v49;
    struct s_143e4b1a0_37 *v61, *v63;
    struct s_143e4b1a0_38 *v75, *v77;
    struct s_143e4b1a0_39 *v89, *v91;

    v1 = (struct s_143e4b1a0_32 *)sub_140065fb0(0, a1);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_143e4c0d0(&g_14ab56918, v1) == 0) {
        if ((uint8_t)sub_143e4c0d0(&g_14ab56930, v1) == 0) {
            if ((uint8_t)sub_143e4c0d0(&g_14ab56948, v1) == 0) {
                if ((uint8_t)sub_143e4c0d0(&g_14ab56960, v1) == 0) {
                    if ((uint8_t)sub_143e4c0d0(&g_14ab56978, v1) == 0) {
                        if ((uint8_t)sub_143e4c0d0(&g_14ab56990, v1) == 0) {
                            if ((uint8_t)sub_143e4c0d0(&g_14ab569a8, v1) == 0) {
                                v2 = v1->f0x18_32;
                                v3 = *(uint16_u *)&g_14ab56928;
                                if (v3 == 0) {
                                    v4 = v2;
                                } else {
                                    v5 = *(ptr_u *)&g_14ab56920;
                                    v6 = v3;
                                    v7 = v5;
                                    do {
                                        v8 = v6 >> 1;
                                        v9 = (void *)v7 + ((v8 + (v6 & 0xfffffffffffffffe)) << 3);
                                        v10 = *(uint32_u *)v9;
                                        v6 = v10 >= v2 ? v8 : ~v8 + v6;
                                        v7 = (struct s_143e4b1a0_33 *)(v10 < v2 ? (uint64_t)v9 + 24 : (uint64_t)v7);
                                    } while ((int64_t)v6 > 0);
                                    if ((uint64_t)v7 == (uint64_t)v5 + (uint64_t)v3 * 24 || v7->f0x0_32 != v2) {
                                        v4 = v2;
                                    } else if (v7->f0xc_32 != 0) {
                                        v4 = v2;
                                    } else {
                                        v11 = a2->f0x4_32;
                                        if (v11 != a2->f0x0_32) {
                                            v12 = v11;
                                            v13 = (void *)a2->f0x8_64;
                                        } else {
                                            v14 = (v11 > 1 ? v11 >> 1 : 1) + v11;
                                            v13 = (void *)sub_144d9c140(4, (uint64_t)v14 << 2);
                                            v15 = a2->f0x4_32;
                                            if (v15 != 0) {
                                                v16 = (void *)a2->f0x8_64;
                                                if (v15 != 1) {
                                                    if (v15 != 2) {
                                                        memcpy(v13, v16, (uint64_t)v15 << 2);
                                                    } else {
                                                        *(uint64_u *)v13 = *(uint64_u *)v16;
                                                    }
                                                } else {
                                                    *(uint32_u *)v13 = *(uint32_u *)v16;
                                                }
                                            }
                                            v17 = a2->f0x8_64;
                                            if (v17 != 0) {
                                                sub_144d9c130(v17);
                                            }
                                            a2->f0x8_64 = (uint64_t)v13;
                                            a2->f0x0_32 = v14;
                                            v12 = a2->f0x4_32;
                                        }
                                        a2->f0x4_32 = v12 + 1;
                                        *(uint32_u *)(v13 + ((uint64_t)(uint32_t)v12 << 2)) = 9;
                                        v4 = v1->f0x18_32;
                                    }
                                }
                                v18 = *(uint16_u *)&g_14ab56940;
                                if (v18 != 0) {
                                    v19 = *(ptr_u *)&g_14ab56938;
                                    v20 = v18;
                                    v21 = v19;
                                    do {
                                        v22 = v20 >> 1;
                                        v23 = (void *)v21 + ((v22 + (v20 & 0xfffffffffffffffe)) << 3);
                                        v24 = *(uint32_u *)v23;
                                        v20 = v24 >= v4 ? v22 : ~v22 + v20;
                                        v21 = (struct s_143e4b1a0_34 *)(v24 < v4 ? (uint64_t)v23 + 24 : (uint64_t)v21);
                                    } while ((int64_t)v20 > 0);
                                    if ((uint64_t)v21 != (uint64_t)v19 + (uint64_t)v18 * 24 && v21->f0x0_32 == v4) {
                                        if (v21->f0xc_32 == 0) {
                                            v25 = a2->f0x4_32;
                                            if (v25 != a2->f0x0_32) {
                                                v26 = v25;
                                                v27 = (void *)a2->f0x8_64;
                                            } else {
                                                v28 = (v25 > 1 ? v25 >> 1 : 1) + v25;
                                                v27 = (void *)sub_144d9c140(4, (uint64_t)v28 << 2);
                                                v29 = a2->f0x4_32;
                                                if (v29 != 0) {
                                                    v30 = (void *)a2->f0x8_64;
                                                    if (v29 != 1) {
                                                        if (v29 != 2) {
                                                            memcpy(v27, v30, (uint64_t)v29 << 2);
                                                        } else {
                                                            *(uint64_u *)v27 = *(uint64_u *)v30;
                                                        }
                                                    } else {
                                                        *(uint32_u *)v27 = *(uint32_u *)v30;
                                                    }
                                                }
                                                v31 = a2->f0x8_64;
                                                if (v31 != 0) {
                                                    sub_144d9c130(v31);
                                                }
                                                a2->f0x8_64 = (uint64_t)v27;
                                                a2->f0x0_32 = v28;
                                                v26 = a2->f0x4_32;
                                            }
                                            a2->f0x4_32 = v26 + 1;
                                            *(uint32_u *)(v27 + ((uint64_t)(uint32_t)v26 << 2)) = 5;
                                            v4 = v1->f0x18_32;
                                        }
                                    }
                                }
                                v32 = *(uint16_u *)&g_14ab56958;
                                if (v32 != 0) {
                                    v33 = *(ptr_u *)&g_14ab56950;
                                    v34 = v32;
                                    v35 = v33;
                                    do {
                                        v36 = v34 >> 1;
                                        v37 = (void *)v35 + ((v36 + (v34 & 0xfffffffffffffffe)) << 3);
                                        v38 = *(uint32_u *)v37;
                                        v34 = v38 >= v4 ? v36 : ~v36 + v34;
                                        v35 = (struct s_143e4b1a0_35 *)(v38 < v4 ? (uint64_t)v37 + 24 : (uint64_t)v35);
                                    } while ((int64_t)v34 > 0);
                                    if ((uint64_t)v35 != (uint64_t)v33 + (uint64_t)v32 * 24 && v35->f0x0_32 == v4) {
                                        if (v35->f0xc_32 == 0) {
                                            v39 = a2->f0x4_32;
                                            if (v39 != a2->f0x0_32) {
                                                v40 = v39;
                                                v41 = (void *)a2->f0x8_64;
                                            } else {
                                                v42 = (v39 > 1 ? v39 >> 1 : 1) + v39;
                                                v41 = (void *)sub_144d9c140(4, (uint64_t)v42 << 2);
                                                v43 = a2->f0x4_32;
                                                if (v43 != 0) {
                                                    v44 = (void *)a2->f0x8_64;
                                                    if (v43 != 1) {
                                                        if (v43 != 2) {
                                                            memcpy(v41, v44, (uint64_t)v43 << 2);
                                                        } else {
                                                            *(uint64_u *)v41 = *(uint64_u *)v44;
                                                        }
                                                    } else {
                                                        *(uint32_u *)v41 = *(uint32_u *)v44;
                                                    }
                                                }
                                                v45 = a2->f0x8_64;
                                                if (v45 != 0) {
                                                    sub_144d9c130(v45);
                                                }
                                                a2->f0x8_64 = (uint64_t)v41;
                                                a2->f0x0_32 = v42;
                                                v40 = a2->f0x4_32;
                                            }
                                            a2->f0x4_32 = v40 + 1;
                                            *(uint32_u *)(v41 + ((uint64_t)(uint32_t)v40 << 2)) = 6;
                                            v4 = v1->f0x18_32;
                                        }
                                    }
                                }
                                v46 = *(uint16_u *)&g_14ab56970;
                                if (v46 != 0) {
                                    v47 = *(ptr_u *)&g_14ab56968;
                                    v48 = v46;
                                    v49 = v47;
                                    do {
                                        v50 = v48 >> 1;
                                        v51 = (void *)v49 + ((v50 + (v48 & 0xfffffffffffffffe)) << 3);
                                        v52 = *(uint32_u *)v51;
                                        v48 = v52 >= v4 ? v50 : ~v50 + v48;
                                        v49 = (struct s_143e4b1a0_36 *)(v52 < v4 ? (uint64_t)v51 + 24 : (uint64_t)v49);
                                    } while ((int64_t)v48 > 0);
                                    if ((uint64_t)v49 != (uint64_t)v47 + (uint64_t)v46 * 24 && v49->f0x0_32 == v4) {
                                        if (v49->f0xc_32 == 0) {
                                            v53 = a2->f0x4_32;
                                            if (v53 != a2->f0x0_32) {
                                                v54 = v53;
                                                v55 = (void *)a2->f0x8_64;
                                            } else {
                                                v56 = (v53 > 1 ? v53 >> 1 : 1) + v53;
                                                v55 = (void *)sub_144d9c140(4, (uint64_t)v56 << 2);
                                                v57 = a2->f0x4_32;
                                                if (v57 != 0) {
                                                    v58 = (void *)a2->f0x8_64;
                                                    if (v57 != 1) {
                                                        if (v57 != 2) {
                                                            memcpy(v55, v58, (uint64_t)v57 << 2);
                                                        } else {
                                                            *(uint64_u *)v55 = *(uint64_u *)v58;
                                                        }
                                                    } else {
                                                        *(uint32_u *)v55 = *(uint32_u *)v58;
                                                    }
                                                }
                                                v59 = a2->f0x8_64;
                                                if (v59 != 0) {
                                                    sub_144d9c130(v59);
                                                }
                                                a2->f0x8_64 = (uint64_t)v55;
                                                a2->f0x0_32 = v56;
                                                v54 = a2->f0x4_32;
                                            }
                                            a2->f0x4_32 = v54 + 1;
                                            *(uint32_u *)(v55 + ((uint64_t)(uint32_t)v54 << 2)) = 7;
                                            v4 = v1->f0x18_32;
                                        }
                                    }
                                }
                                v60 = *(uint16_u *)&g_14ab56988;
                                if (v60 != 0) {
                                    v61 = *(ptr_u *)&g_14ab56980;
                                    v62 = v60;
                                    v63 = v61;
                                    do {
                                        v64 = v62 >> 1;
                                        v65 = (void *)v63 + ((v64 + (v62 & 0xfffffffffffffffe)) << 3);
                                        v66 = *(uint32_u *)v65;
                                        v62 = v66 >= v4 ? v64 : ~v64 + v62;
                                        v63 = (struct s_143e4b1a0_37 *)(v66 < v4 ? (uint64_t)v65 + 24 : (uint64_t)v63);
                                    } while ((int64_t)v62 > 0);
                                    if ((uint64_t)v63 != (uint64_t)v61 + (uint64_t)v60 * 24 && v63->f0x0_32 == v4) {
                                        if (v63->f0xc_32 == 0) {
                                            v67 = a2->f0x4_32;
                                            if (v67 != a2->f0x0_32) {
                                                v68 = v67;
                                                v69 = (void *)a2->f0x8_64;
                                            } else {
                                                v70 = (v67 > 1 ? v67 >> 1 : 1) + v67;
                                                v69 = (void *)sub_144d9c140(4, (uint64_t)v70 << 2);
                                                v71 = a2->f0x4_32;
                                                if (v71 != 0) {
                                                    v72 = (void *)a2->f0x8_64;
                                                    if (v71 != 1) {
                                                        if (v71 != 2) {
                                                            memcpy(v69, v72, (uint64_t)v71 << 2);
                                                        } else {
                                                            *(uint64_u *)v69 = *(uint64_u *)v72;
                                                        }
                                                    } else {
                                                        *(uint32_u *)v69 = *(uint32_u *)v72;
                                                    }
                                                }
                                                v73 = a2->f0x8_64;
                                                if (v73 != 0) {
                                                    sub_144d9c130(v73);
                                                }
                                                a2->f0x8_64 = (uint64_t)v69;
                                                a2->f0x0_32 = v70;
                                                v68 = a2->f0x4_32;
                                            }
                                            a2->f0x4_32 = v68 + 1;
                                            *(uint32_u *)(v69 + ((uint64_t)(uint32_t)v68 << 2)) = 8;
                                            v4 = v1->f0x18_32;
                                        }
                                    }
                                }
                                v74 = *(uint16_u *)&g_14ab569a0;
                                if (v74 != 0) {
                                    v75 = *(ptr_u *)&g_14ab56998;
                                    v76 = v74;
                                    v77 = v75;
                                    do {
                                        v78 = v76 >> 1;
                                        v79 = (void *)v77 + ((v78 + (v76 & 0xfffffffffffffffe)) << 3);
                                        v80 = *(uint32_u *)v79;
                                        v76 = v80 >= v4 ? v78 : ~v78 + v76;
                                        v77 = (struct s_143e4b1a0_38 *)(v80 < v4 ? (uint64_t)v79 + 24 : (uint64_t)v77);
                                    } while ((int64_t)v76 > 0);
                                    if ((uint64_t)v77 != (uint64_t)v75 + (uint64_t)v74 * 24 && v77->f0x0_32 == v4) {
                                        if (v77->f0xc_32 == 0) {
                                            v81 = a2->f0x4_32;
                                            if (v81 != a2->f0x0_32) {
                                                v82 = v81;
                                                v83 = (void *)a2->f0x8_64;
                                            } else {
                                                v84 = (v81 > 1 ? v81 >> 1 : 1) + v81;
                                                v83 = (void *)sub_144d9c140(4, (uint64_t)v84 << 2);
                                                v85 = a2->f0x4_32;
                                                if (v85 != 0) {
                                                    v86 = (void *)a2->f0x8_64;
                                                    if (v85 != 1) {
                                                        if (v85 != 2) {
                                                            memcpy(v83, v86, (uint64_t)v85 << 2);
                                                        } else {
                                                            *(uint64_u *)v83 = *(uint64_u *)v86;
                                                        }
                                                    } else {
                                                        *(uint32_u *)v83 = *(uint32_u *)v86;
                                                    }
                                                }
                                                v87 = a2->f0x8_64;
                                                if (v87 != 0) {
                                                    sub_144d9c130(v87);
                                                }
                                                a2->f0x8_64 = (uint64_t)v83;
                                                a2->f0x0_32 = v84;
                                                v82 = a2->f0x4_32;
                                            }
                                            a2->f0x4_32 = v82 + 1;
                                            *(uint32_u *)(v83 + ((uint64_t)(uint32_t)v82 << 2)) = 10;
                                            v4 = v1->f0x18_32;
                                        }
                                    }
                                }
                                v88 = *(uint16_u *)&g_14ab569b8;
                                if (v88 == 0) goto L_b85;
                                v89 = *(ptr_u *)&g_14ab569b0;
                                v90 = v88;
                                v91 = v89;
                                do {
                                    v92 = v90 >> 1;
                                    v93 = (void *)v91 + ((v92 + (v90 & 0xfffffffffffffffe)) << 3);
                                    v94 = *(uint32_u *)v93;
                                    v90 = v94 >= v4 ? v92 : ~v92 + v90;
                                    v91 = (struct s_143e4b1a0_39 *)(v94 < v4 ? (uint64_t)v93 + 24 : (uint64_t)v91);
                                } while ((int64_t)v90 > 0);
                                if ((uint64_t)v91 == (uint64_t)v89 + (uint64_t)v88 * 24 || v91->f0x0_32 != v4 || v91->f0xc_32 != 0) goto L_b85;
                            }
                            v95 = a2->f0x4_32;
                            if (v95 != a2->f0x0_32) {
                                v96 = v95;
                                v97 = (void *)a2->f0x8_64;
                            } else {
                                v98 = (v95 > 1 ? v95 >> 1 : 1) + v95;
                                v97 = (void *)sub_144d9c140(4, (uint64_t)v98 << 2);
                                v99 = a2->f0x4_32;
                                if (v99 != 0) {
                                    v100 = (void *)a2->f0x8_64;
                                    if (v99 != 1) {
                                        if (v99 != 2) {
                                            memcpy(v97, v100, (uint64_t)v99 << 2);
                                        } else {
                                            *(uint64_u *)v97 = *(uint64_u *)v100;
                                        }
                                    } else {
                                        *(uint32_u *)v97 = *(uint32_u *)v100;
                                    }
                                }
                                v101 = a2->f0x8_64;
                                if (v101 != 0) {
                                    sub_144d9c130(v101);
                                }
                                a2->f0x8_64 = (uint64_t)v97;
                                a2->f0x0_32 = v98;
                                v96 = a2->f0x4_32;
                            }
                            v102 = (void *)a2 + 4;
                            v103 = 11;
                        } else {
                            v104 = a2->f0x4_32;
                            if (v104 != a2->f0x0_32) {
                                v96 = v104;
                                v102 = (void *)a2 + 4;
                                v103 = 10;
                                v97 = (void *)a2->f0x8_64;
                            } else {
                                v105 = (v104 > 1 ? v104 >> 1 : 1) + v104;
                                v97 = (void *)sub_144d9c140(4, (uint64_t)v105 << 2);
                                v106 = a2->f0x4_32;
                                if (v106 != 0) {
                                    v107 = (void *)a2->f0x8_64;
                                    if (v106 != 1) {
                                        if (v106 != 2) {
                                            memcpy(v97, v107, (uint64_t)v106 << 2);
                                        } else {
                                            *(uint64_u *)v97 = *(uint64_u *)v107;
                                        }
                                    } else {
                                        *(uint32_u *)v97 = *(uint32_u *)v107;
                                    }
                                }
                                v108 = a2->f0x8_64;
                                if (v108 != 0) {
                                    sub_144d9c130(v108);
                                }
                                a2->f0x8_64 = (uint64_t)v97;
                                a2->f0x0_32 = v105;
                                v102 = (void *)a2 + 4;
                                v103 = 10;
                                v96 = a2->f0x4_32;
                            }
                        }
                    } else {
                        v109 = a2->f0x4_32;
                        if (v109 != a2->f0x0_32) {
                            v96 = v109;
                            v102 = (void *)a2 + 4;
                            v103 = 8;
                            v97 = (void *)a2->f0x8_64;
                        } else {
                            v110 = (v109 > 1 ? v109 >> 1 : 1) + v109;
                            v97 = (void *)sub_144d9c140(4, (uint64_t)v110 << 2);
                            v111 = a2->f0x4_32;
                            if (v111 != 0) {
                                v112 = (void *)a2->f0x8_64;
                                if (v111 != 1) {
                                    if (v111 != 2) {
                                        memcpy(v97, v112, (uint64_t)v111 << 2);
                                    } else {
                                        *(uint64_u *)v97 = *(uint64_u *)v112;
                                    }
                                } else {
                                    *(uint32_u *)v97 = *(uint32_u *)v112;
                                }
                            }
                            v113 = a2->f0x8_64;
                            if (v113 != 0) {
                                sub_144d9c130(v113);
                            }
                            a2->f0x8_64 = (uint64_t)v97;
                            a2->f0x0_32 = v110;
                            v102 = (void *)a2 + 4;
                            v103 = 8;
                            v96 = a2->f0x4_32;
                        }
                    }
                } else {
                    v114 = a2->f0x4_32;
                    if (v114 != a2->f0x0_32) {
                        v96 = v114;
                        v102 = (void *)a2 + 4;
                        v103 = 7;
                        v97 = (void *)a2->f0x8_64;
                    } else {
                        v115 = (v114 > 1 ? v114 >> 1 : 1) + v114;
                        v97 = (void *)sub_144d9c140(4, (uint64_t)v115 << 2);
                        v116 = a2->f0x4_32;
                        if (v116 != 0) {
                            v117 = (void *)a2->f0x8_64;
                            if (v116 != 1) {
                                if (v116 != 2) {
                                    memcpy(v97, v117, (uint64_t)v116 << 2);
                                } else {
                                    *(uint64_u *)v97 = *(uint64_u *)v117;
                                }
                            } else {
                                *(uint32_u *)v97 = *(uint32_u *)v117;
                            }
                        }
                        v118 = a2->f0x8_64;
                        if (v118 != 0) {
                            sub_144d9c130(v118);
                        }
                        a2->f0x8_64 = (uint64_t)v97;
                        a2->f0x0_32 = v115;
                        v102 = (void *)a2 + 4;
                        v103 = 7;
                        v96 = a2->f0x4_32;
                    }
                }
            } else {
                v119 = a2->f0x4_32;
                if (v119 != a2->f0x0_32) {
                    v96 = v119;
                    v102 = (void *)a2 + 4;
                    v103 = 6;
                    v97 = (void *)a2->f0x8_64;
                } else {
                    v120 = (v119 > 1 ? v119 >> 1 : 1) + v119;
                    v97 = (void *)sub_144d9c140(4, (uint64_t)v120 << 2);
                    v121 = a2->f0x4_32;
                    if (v121 != 0) {
                        v122 = (void *)a2->f0x8_64;
                        if (v121 != 1) {
                            if (v121 != 2) {
                                memcpy(v97, v122, (uint64_t)v121 << 2);
                            } else {
                                *(uint64_u *)v97 = *(uint64_u *)v122;
                            }
                        } else {
                            *(uint32_u *)v97 = *(uint32_u *)v122;
                        }
                    }
                    v123 = a2->f0x8_64;
                    if (v123 != 0) {
                        sub_144d9c130(v123);
                    }
                    a2->f0x8_64 = (uint64_t)v97;
                    a2->f0x0_32 = v120;
                    v102 = (void *)a2 + 4;
                    v103 = 6;
                    v96 = a2->f0x4_32;
                }
            }
        } else {
            v124 = a2->f0x4_32;
            if (v124 != a2->f0x0_32) {
                v96 = v124;
                v102 = (void *)a2 + 4;
                v103 = 5;
                v97 = (void *)a2->f0x8_64;
            } else {
                v125 = (v124 > 1 ? v124 >> 1 : 1) + v124;
                v97 = (void *)sub_144d9c140(4, (uint64_t)v125 << 2);
                v126 = a2->f0x4_32;
                if (v126 != 0) {
                    v127 = (void *)a2->f0x8_64;
                    if (v126 != 1) {
                        if (v126 != 2) {
                            memcpy(v97, v127, (uint64_t)v126 << 2);
                        } else {
                            *(uint64_u *)v97 = *(uint64_u *)v127;
                        }
                    } else {
                        *(uint32_u *)v97 = *(uint32_u *)v127;
                    }
                }
                v128 = a2->f0x8_64;
                if (v128 != 0) {
                    sub_144d9c130(v128);
                }
                a2->f0x8_64 = (uint64_t)v97;
                a2->f0x0_32 = v125;
                v102 = (void *)a2 + 4;
                v103 = 5;
                v96 = a2->f0x4_32;
            }
        }
    } else {
        v129 = a2->f0x4_32;
        if (v129 != a2->f0x0_32) {
            v96 = v129;
            v102 = (void *)a2 + 4;
            v103 = 9;
            v97 = (void *)a2->f0x8_64;
        } else {
            v130 = (v129 > 1 ? v129 >> 1 : 1) + v129;
            v97 = (void *)sub_144d9c140(4, (uint64_t)v130 << 2);
            v131 = a2->f0x4_32;
            if (v131 != 0) {
                v132 = (void *)a2->f0x8_64;
                if (v131 != 1) {
                    if (v131 != 2) {
                        memcpy(v97, v132, (uint64_t)v131 << 2);
                    } else {
                        *(uint64_u *)v97 = *(uint64_u *)v132;
                    }
                } else {
                    *(uint32_u *)v97 = *(uint32_u *)v132;
                }
            }
            v133 = a2->f0x8_64;
            if (v133 != 0) {
                sub_144d9c130(v133);
            }
            a2->f0x8_64 = (uint64_t)v97;
            a2->f0x0_32 = v130;
            v102 = (void *)a2 + 4;
            v103 = 9;
            v96 = a2->f0x4_32;
        }
    }
    *(uint32_u *)v102 = v96 + 1;
    *(uint32_u *)(v97 + ((uint64_t)(uint32_t)v96 << 2)) = v103;
    v4 = v1->f0x18_32;
L_b85:
    v134 = *(uint32_u *)&g_14ab568bc;
    if (v134 != 0) {
        v135 = *(ptr_u *)&g_14ab568c0;
        v136 = 0;
        while (*(uint32_u *)(v135 + v136) != v4) {
            v136 = v136 + 4;
            if ((uint64_t)v134 << 2 == v136) goto L_b101;
        }
        v137 = a2->f0x4_32;
        if (v137 != a2->f0x0_32) {
            v138 = v137;
            v139 = (void *)a2->f0x8_64;
        } else {
            v140 = (v137 > 1 ? v137 >> 1 : 1) + v137;
            v139 = (void *)sub_144d9c140(4, (uint64_t)v140 << 2);
            v141 = a2->f0x4_32;
            if (v141 != 0) {
                v142 = (void *)a2->f0x8_64;
                if (v141 != 1) {
                    if (v141 != 2) {
                        memcpy(v139, v142, (uint64_t)v141 << 2);
                    } else {
                        *(uint64_u *)v139 = *(uint64_u *)v142;
                    }
                } else {
                    *(uint32_u *)v139 = *(uint32_u *)v142;
                }
            }
            v143 = a2->f0x8_64;
            if (v143 != 0) {
                sub_144d9c130(v143);
            }
            a2->f0x8_64 = (uint64_t)v139;
            a2->f0x0_32 = v140;
            v138 = a2->f0x4_32;
        }
        a2->f0x4_32 = v138 + 1;
        *(uint32_u *)(v139 + ((uint64_t)(uint32_t)v138 << 2)) = 3;
        v4 = v1->f0x18_32;
    }
L_b101:
    v144 = *(uint32_u *)&g_14ab568ac;
    if (v144 != 0) {
        v145 = *(ptr_u *)&g_14ab568b0;
        v146 = 0;
        while (*(uint32_u *)(v145 + v146) != v4) {
            v146 = v146 + 4;
            if ((uint64_t)v144 << 2 == v146) goto L_b117;
        }
        v147 = a2->f0x4_32;
        if (v147 != a2->f0x0_32) {
            v148 = v147;
            v149 = (void *)a2->f0x8_64;
        } else {
            v150 = (v147 > 1 ? v147 >> 1 : 1) + v147;
            v149 = (void *)sub_144d9c140(4, (uint64_t)v150 << 2);
            v151 = a2->f0x4_32;
            if (v151 != 0) {
                v152 = (void *)a2->f0x8_64;
                if (v151 != 1) {
                    if (v151 != 2) {
                        memcpy(v149, v152, (uint64_t)v151 << 2);
                    } else {
                        *(uint64_u *)v149 = *(uint64_u *)v152;
                    }
                } else {
                    *(uint32_u *)v149 = *(uint32_u *)v152;
                }
            }
            v153 = a2->f0x8_64;
            if (v153 != 0) {
                sub_144d9c130(v153);
            }
            a2->f0x8_64 = (uint64_t)v149;
            a2->f0x0_32 = v150;
            v148 = a2->f0x4_32;
        }
        a2->f0x4_32 = v148 + 1;
        *(uint32_u *)(v149 + ((uint64_t)(uint32_t)v148 << 2)) = 1;
        v4 = v1->f0x18_32;
    }
L_b117:
    v154 = *(uint32_u *)&g_14ab568cc;
    if (v154 != 0) {
        v155 = *(ptr_u *)&g_14ab568d0;
        v156 = 0;
        while (*(uint32_u *)(v155 + v156) != v4) {
            v156 = v156 + 4;
            if ((uint64_t)v154 << 2 == v156) goto L_b133;
        }
        v157 = a2->f0x4_32;
        if (v157 != a2->f0x0_32) {
            v158 = v157;
            v159 = (void *)a2->f0x8_64;
        } else {
            v160 = (v157 > 1 ? v157 >> 1 : 1) + v157;
            v159 = (void *)sub_144d9c140(4, (uint64_t)v160 << 2);
            v161 = a2->f0x4_32;
            if (v161 != 0) {
                v162 = (void *)a2->f0x8_64;
                if (v161 != 1) {
                    if (v161 != 2) {
                        memcpy(v159, v162, (uint64_t)v161 << 2);
                    } else {
                        *(uint64_u *)v159 = *(uint64_u *)v162;
                    }
                } else {
                    *(uint32_u *)v159 = *(uint32_u *)v162;
                }
            }
            v163 = a2->f0x8_64;
            if (v163 != 0) {
                sub_144d9c130(v163);
            }
            a2->f0x8_64 = (uint64_t)v159;
            a2->f0x0_32 = v160;
            v158 = a2->f0x4_32;
        }
        a2->f0x4_32 = v158 + 1;
        *(uint32_u *)(v159 + ((uint64_t)(uint32_t)v158 << 2)) = 2;
        v4 = v1->f0x18_32;
    }
L_b133:
    v164 = *(uint32_u *)&g_14ab568dc;
    if (v164 == 0) {
        return;
    }
    v165 = *(ptr_u *)&g_14ab568e0;
    v166 = 0;
    while (*(uint32_u *)(v165 + v166) != v4) {
        v166 = v166 + 4;
        if ((uint64_t)v164 << 2 == v166) {
            return;
        }
    }
    v167 = a2->f0x4_32;
    if (v167 != a2->f0x0_32) {
        v168 = v167;
        v169 = (void *)a2->f0x8_64;
    } else {
        v170 = (v167 > 1 ? v167 >> 1 : 1) + v167;
        v169 = (void *)sub_144d9c140(4, (uint64_t)v170 << 2);
        v171 = a2->f0x4_32;
        if (v171 != 0) {
            v172 = (void *)a2->f0x8_64;
            if (v171 != 1) {
                if (v171 != 2) {
                    memcpy(v169, v172, (uint64_t)v171 << 2);
                } else {
                    *(uint64_u *)v169 = *(uint64_u *)v172;
                }
            } else {
                *(uint32_u *)v169 = *(uint32_u *)v172;
            }
        }
        v173 = a2->f0x8_64;
        if (v173 != 0) {
            sub_144d9c130(v173);
        }
        a2->f0x8_64 = (uint64_t)v169;
        a2->f0x0_32 = v170;
        v168 = a2->f0x4_32;
    }
    a2->f0x4_32 = v168 + 1;
    *(uint32_u *)(v169 + ((uint64_t)(uint32_t)v168 << 2)) = 4;
    return;
}

int8_t sub_143e4c0d0(struct s_143e4c0d0_0 *a1, struct s_143e4c0d0_1 *a2)
{
    uint16_t v1;
    struct s_143e4c0d0_32 *v2, *v5;
    uint32_t v3, v8, v9, v11;
    uint64_t v4, v6, v12;
    void *v7, *v10, *v13;
    uint32_t local_14;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_143e4c0d0_32 *)a1->f0x8_64;
    v3 = a2->f0x18_32;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + ((v6 + (v4 & 0xfffffffffffffffe)) << 3);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_143e4c0d0_32 *)(v8 < v3 ? (uint64_t)v7 + 24 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v2 + (uint64_t)v1 * 24 || v5->f0x0_32 != v3) {
        return 0;
    }
    if (v5->f0xc_32 == 0) {
        return 0;
    }
    sub_140874560(&local_14, 0, a2->f0x0_32, 0xa9473ab4);
    v9 = local_14;
    if (v9 == 0) {
        return 0;
    }
    v10 = (void *)v5->f0x10_64;
    v11 = v5->f0xc_32;
    v12 = (uint64_t)v11 << 2;
    v13 = v10 + v12;
    if (v11 == 0) {
        return v10 != v13;
    }
    do {
        if (*(uint32_u *)v10 == v9) {
            return v10 != v13;
        }
        v10 = v10 + 4;
        v12 = v12 - 4;
    } while (v12 != 0);
    v10 = v13;
    return v10 != v13;
}

void sub_143e4c1a0(struct s_143e4c1a0_0 *a1)
{
    uint32_t v1;

    if (*(int32_u *)&g_1498d468c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498d468c);
        if (*(uint32_u *)&g_1498d468c == -1) {
            *(uint64_u *)&g_1498d467c = 0x200000002;
            *(uint64_u *)&g_1498d4684 = 0xb2e7c4a52a7a13a4;
            atexit(sub_143e4c240);
            sub_1455db934(&g_1498d468c);
        }
    }
    v1 = *(uint32_u *)&g_1498d4680;
    a1->f0x0_64 = (uint64_t)&g_1498d4684;
    a1->f0x8_32 = v1;
    return;
}

void sub_143e4c240(void)
{
    *(uint64_u *)&g_1498d467c = 2;
    return;
}

int32_t sub_143e4c250(uint32_t a1)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v13;
    void *v3, *v7;
    uint128_t v4, v8;

    sub_140004b40(&g_1498d45f8);
    v1 = *(uint32_u *)&g_14ab56d50;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_1498d45f8);
        return v2;
    }
    v3 = *(ptr_u *)&g_14ab56d58;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = v3 + (uint64_t)v6 * 784;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + v11 * 48) != a1) goto continue_143e4c2ca;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    v2 = 0;
                    sub_144d9dab0(&g_1498d45f8);
                    return v2;
                }
                v2 = ((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(v3 + (uint64_t)(v12 >> 4) * 784 + (v11 & 0xf) * 48 + 62);
                sub_144d9dab0(&g_1498d45f8);
                return v2;
            continue_143e4c2ca:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    v2 = 0;
    sub_144d9dab0(&g_1498d45f8);
    return v2;
}

int32_t sub_143e4c330(uint32_t a1)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v13;
    void *v3, *v7;
    uint128_t v4, v8;

    sub_140004b40(&g_1498d45f8);
    v1 = *(uint32_u *)&g_14ab56d50;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_1498d45f8);
        return v2;
    }
    v3 = *(ptr_u *)&g_14ab56d58;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = v3 + (uint64_t)v6 * 784;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + v11 * 48) != a1) goto continue_143e4c3a8;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    v2 = 0;
                    sub_144d9dab0(&g_1498d45f8);
                    return v2;
                }
                if ((uint8_t)sub_143e4c250(a1) == 0) {
                    *(uint8_t *)(v3 + (uint64_t)(v12 >> 4) * 784 + (v11 & 0xf) * 48 + 62) = 1;
                    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                    sub_144d9dab0(&g_1498d45f8);
                    return v2;
                }
                v2 = 0;
                sub_144d9dab0(&g_1498d45f8);
                return v2;
            continue_143e4c3a8:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    v2 = 0;
    sub_144d9dab0(&g_1498d45f8);
    return v2;
}

int32_t sub_143e4c420(uint32_t a1)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v13;
    void *v3, *v7;
    uint128_t v4, v8;

    sub_140004b40(&g_1498d45f8);
    v1 = *(uint32_u *)&g_14ab56d50;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_1498d45f8);
        return v2;
    }
    v3 = *(ptr_u *)&g_14ab56d58;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = v3 + (uint64_t)v6 * 784;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + v11 * 48) != a1) goto continue_143e4c49a;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    v2 = 0;
                    sub_144d9dab0(&g_1498d45f8);
                    return v2;
                }
                v2 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(v3 + (uint64_t)(v12 >> 4) * 784 + (v11 & 0xf) * 48 + 56) != 0);
                sub_144d9dab0(&g_1498d45f8);
                return v2;
            continue_143e4c49a:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    v2 = 0;
    sub_144d9dab0(&g_1498d45f8);
    return v2;
}

int32_t sub_143e4c500(uint32_t a1)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12;
    void *v3, *v7;
    uint128_t v4, v8;

    sub_140004b40(&g_1498d45f8);
    v1 = *(uint32_u *)&g_14ab56d50;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_1498d45f8);
        return v2;
    }
    v3 = *(ptr_u *)&g_14ab56d58;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = v3 + (uint64_t)v6 * 784;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + v11 * 48) == a1) {
                    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)((v11 | (v6 << 4)) != -1);
                    sub_144d9dab0(&g_1498d45f8);
                    return v2;
                }
                v12 = (v10 - 1) & v10;
                v10 = v12;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    v2 = 0;
    sub_144d9dab0(&g_1498d45f8);
    return v2;
}

int32_t sub_143e4c5c0(uint32_t a1)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v13;
    void *v3, *v7;
    uint128_t v4, v8;

    sub_140004b40(&g_1498d45f8);
    v1 = *(uint32_u *)&g_14ab56d50;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_1498d45f8);
        return v2;
    }
    v3 = *(ptr_u *)&g_14ab56d58;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = v3 + (uint64_t)v6 * 784;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + v11 * 48) != a1) goto continue_143e4c63a;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    v2 = 0;
                    sub_144d9dab0(&g_1498d45f8);
                    return v2;
                }
                v2 = ((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(v3 + (uint64_t)(v12 >> 4) * 784 + (v11 & 0xf) * 48 + 61);
                sub_144d9dab0(&g_1498d45f8);
                return v2;
            continue_143e4c63a:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    v2 = 0;
    sub_144d9dab0(&g_1498d45f8);
    return v2;
}

uint64_t sub_143e4c6a0(uint32_t a1)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    sub_140004b40(&g_1498d45f8);
    v1 = *(uint32_u *)&g_14ab56d50;
    if (v1 == 0) {
        return sub_144d9dab0(&g_1498d45f8);
    }
    v2 = *(ptr_u *)&g_14ab56d58;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 784;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + v10 * 48) != a1) goto continue_143e4c71a;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return sub_144d9dab0(&g_1498d45f8);
                }
                *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 784 + (v10 & 0xf) * 48 + 61) = 1;
                return sub_144d9dab0(&g_1498d45f8);
            continue_143e4c71a:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return sub_144d9dab0(&g_1498d45f8);
}

void sub_143e4c770(uint32_t a1)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13;
    void *v2, *v6;
    uint128_t v3, v7;
    uint64_t v12;

    sub_140004b40(&g_1498d45f8);
    v1 = *(uint32_u *)&g_14ab56d50;
    if (v1 == 0) {
        sub_144d9dab0(&g_1498d45f8); return;
    }
    v2 = *(ptr_u *)&g_14ab56d58;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 784;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + v10 * 48) != a1) goto continue_143e4c7ea;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    sub_144d9dab0(&g_1498d45f8); return;
                }
                v12 = (v10 & 0xf) * 48 + ((uint64_t)v2 + (uint64_t)(v11 >> 4) * 784) + 56;
                *(uint32_u *)v12 = *(uint32_u *)v12 - 1;
                sub_144d9dab0(&g_1498d45f8); return;
            continue_143e4c7ea:
                v13 = (v9 - 1) & v9;
                v9 = v13;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    sub_144d9dab0(&g_1498d45f8); return;
}

uint64_t sub_143e4c840(uint32_t a1)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13, v14, v17, v21, v22, v23, v26, v27, v28, v29, v30, v31,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v61, v62, v66, v67, v71, v73, v81,
        v83, v89;
    uint8_t v2;
    uint128_t v4, v9, v25, v65;
    void *v5, *v8, *v19, *v24, *v56, *v58, *v59, *v64, *v68, *v69, *v70, *v72, *v74, *v75, *v77, *v78,
        *v79, *v80, *v82, *v84, *v85, *v87, *v88;
    uint64_t v15, v16, v18, v32, v33, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v60, v63,
        v76, v86, v90, v91;
    bool v20;

    sub_140004b40(&g_1498d45f8);
    v1 = *(uint32_u *)&g_14ab56d50;
    v2 = (uint8_t)a1 & 0x7f;
    v3 = a1 >> 7;
    if (v1 == 0) {
        v4 = v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v5 = *(ptr_u *)&g_14ab56d58;
        v4 = v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v6 = v3;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = v5 + (uint64_t)v7 * 784;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v4));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + 16 + v12 * 48) != a1) goto continue_143e4c8db;
                    v13 = (v7 << 4) | v12;
                    if (v13 == -1) goto break_b9;
                    v14 = (uint64_t)(v12 & 0xf) * 3;
                    v15 = (uint64_t)v5 + (uint64_t)(v13 >> 4) * 784;
                    v16 = (v14 << 4) + v15 + 56;
                    *(uint32_u *)v16 = *(uint32_u *)v16 + 1;
                    return sub_144d9dab0(&g_1498d45f8);
                continue_143e4c8db:
                    v17 = (v11 - 1) & v11;
                    v11 = v17;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b9:
    v18 = v1;
    for (;;) {
        v19 = *(ptr_u *)&g_14ab56d58;
        v20 = (uint32_t)v18 == 0;
        if (v20) {
            v21 = 0;
        } else {
            v22 = v3;
            for (;;) {
                v23 = v22 & (uint32_t)(v18 - 1);
                v24 = v19 + (uint64_t)v23 * 784;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_eq8x16(v25, v4));
                if (v26 != 0) {
                    v27 = (uint16_t)v26;
                    do {
                        v28 = ctz32(v27);
                        if (*(uint32_u *)(v24 + 16 + v28 * 48) != a1) goto continue_143e4c978;
                        v29 = (uint32_t)v18 << 4;
                        v30 = v28 | (v23 << 4);
                        if (v30 == v29) {
                            v31 = v29;
                            v32 = v31 >> 4;
                            v33 = v31 & 0xf;
                            v14 = v33 * 3;
                            v15 = v32 * 784 + (uint64_t)v19;
                            v16 = (v14 << 4) + v15 + 56;
                            *(uint32_u *)v16 = *(uint32_u *)v16 + 1;
                            return sub_144d9dab0(&g_1498d45f8);
                        }
                        v34 = v30;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v34 >> 4) * 784 + (v34 & 0xf)))) {
                                v31 = v34;
                                v32 = v31 >> 4;
                                v33 = v31 & 0xf;
                                v14 = v33 * 3;
                                v15 = v32 * 784 + (uint64_t)v19;
                                v16 = (v14 << 4) + v15 + 56;
                                *(uint32_u *)v16 = *(uint32_u *)v16 + 1;
                                return sub_144d9dab0(&g_1498d45f8);
                            }
                            v35 = v34 + 1;
                            v34 = v35;
                        } while (v29 != v34);
                        v31 = v29;
                        v32 = v31 >> 4;
                        v33 = v31 & 0xf;
                        v14 = v33 * 3;
                        v15 = v32 * 784 + (uint64_t)v19;
                        v16 = (v14 << 4) + v15 + 56;
                        *(uint32_u *)v16 = *(uint32_u *)v16 + 1;
                        return sub_144d9dab0(&g_1498d45f8);
                    continue_143e4c978:
                        v36 = (v27 - 1) & v27;
                        v27 = v36;
                    } while (v27 != 0);
                }
                v37 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v37 != 0) break;
                v22 = v23 + 1;
            }
            v38 = *(uint32_u *)&g_14ab56d54;
            if (v38 != (uint32_t)v18 * 1392 / 100) {
                v39 = ctz32(v37);
                v40 = (v23 << 4) | v39;
                *(uint8_t *)(v24 + v39) = v2;
                *(uint32_u *)&g_14ab56d54 = *(uint32_u *)&g_14ab56d54 + 1;
                v19 = *(ptr_u *)&g_14ab56d58;
                v41 = *(uint32_u *)&g_14ab56d50 << 4;
                if (v40 == v41) {
                    v42 = v40;
                } else {
                    v42 = v40;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v42 >> 4) * 784 + (v42 & 0xf)))) break;
                        v43 = v42 + 1;
                        if (v41 == v43) {
                            v42 = v41;
                            break;
                        }
                        v42 = v43;
                    }
                }
                v44 = v42 & 0xf;
                v32 = v42 >> 4;
                v45 = v44 * 48 + (v32 * 784 + (uint64_t)v19);
                *(uint32_u *)(v45 + 16) = a1;
                *(v256_u *)(v45 + 24) = v256(0, 0, 0, 0);
                *(uint64_u *)(v45 + 55) = 0;
                v33 = v44;
                break;
            }
            v21 = v38;
        }
        v46 = v21 << 1;
        v47 = mulhi_u64((uint64_t)(v46 < 17 ? 16 : v46) * 100 + 86, 0x2f149902f149903) - 1;
        v48 = (v47 >> 1) | v47;
        v49 = (v48 >> 2) | v48;
        v50 = (v49 >> 4) | v49;
        v51 = (v50 >> 8) | v50;
        v52 = ((v51 >> 16) | v51) + 1;
        v53 = (v52 >> 4) * 784;
        v54 = sub_144d9c140(16, v53);
        *(uint64_u *)&g_14ab56d58 = v54;
        *(uint32_u *)&g_14ab56d50 = (uint32_t)(v52 >> 4);
        v55 = 0;
        do {
            *(uint64_u *)(v54 + v55) = 0x8080808080808080;
            *(uint64_u *)((void *)(v54 + v55) + 8) = 0x8080808080808080;
            v55 = v55 + 784;
        } while (v53 != v55);
        if (!v20) {
            v56 = v19;
            do {
                v57 = 0;
                do {
                    v58 = v56 + v57;
                    if (sub_overflow_s8(0, *(uint8_t *)v58)) goto continue_b43;
                    v59 = *(ptr_u *)&g_14ab56d58;
                    v60 = (uint64_t)v56 + 16 + v57 * 48;
                    v61 = *(uint32_u *)v60;
                    v62 = *(uint32_u *)&g_14ab56d50 - 1;
                    v63 = (v61 >> 7) & v62;
                    for (;;) {
                        v64 = v59 + v63 * 784;
                        v65 = *(uint128_t *)v64;
                        v66 = movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0));
                        if (v66 != 0) break;
                        v63 = ((uint32_t)v63 + 1) & v62;
                    }
                    v67 = ctz32(v66);
                    *(uint8_t *)(v64 + v67) = (uint8_t)v61 & 0x7f;
                    v68 = v64 + v67 * 48;
                    *(uint32_u *)(v68 + 16) = *(uint32_u *)v60;
                    v69 = v68 + 24;
                    *(uint128_u *)v69 = 0;
                    v70 = (void *)(v60 + 12);
                    v71 = *(uint32_u *)v70;
                    v72 = (void *)(v60 + 8);
                    v73 = *(uint32_u *)v72;
                    if (((v73 != 0) | (v71 == 0)) != 1) {
                        v74 = (void *)sub_144d9c140(4, (uint64_t)v71 << 2);
                        v75 = v68 + 32;
                        *(ptr_u *)v75 = v74;
                        if (v74 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v69 = v71;
                        memcpy(v74, *(uint64_u *)(v60 + 16), (uint64_t)*(uint32_u *)v70 << 2);
                        v76 = *(uint64_u *)v75;
                        *(uint64_u *)v69 = *(uint64_u *)v72;
                        *(uint64_u *)v72 = 0;
                        if (v76 != 0) {
                            sub_144d9c130(v76);
                        }
                    } else {
                        *(uint32_u *)v69 = v73;
                        *(uint32_u *)(v68 + 28) = v71;
                        *(uint32_u *)v70 = 0;
                    }
                    v77 = v68 + 32;
                    *(uint64_u *)v77 = 0;
                    v78 = (void *)(v60 + 16);
                    *(uint64_u *)v77 = *(uint64_u *)v78;
                    *(uint64_u *)v78 = 0;
                    *(uint32_u *)v72 = 0;
                    v79 = v68 + 40;
                    *(uint128_u *)v79 = 0;
                    v80 = (void *)(v60 + 28);
                    v81 = *(uint32_u *)v80;
                    v82 = (void *)(v60 + 24);
                    v83 = *(uint32_u *)v82;
                    if (((v83 != 0) | (v81 == 0)) != 1) {
                        v84 = (void *)sub_144d9c140(4, (uint64_t)v81 << 2);
                        v85 = v68 + 48;
                        *(ptr_u *)v85 = v84;
                        if (v84 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v79 = v81;
                        memcpy(v84, *(uint64_u *)(v60 + 32), (uint64_t)*(uint32_u *)v80 << 2);
                        v86 = *(uint64_u *)v85;
                        *(uint64_u *)v79 = *(uint64_u *)v82;
                        *(uint64_u *)v82 = 0;
                        if (v86 != 0) {
                            sub_144d9c130(v86);
                        }
                    } else {
                        *(uint32_u *)v79 = v83;
                        *(uint32_u *)(v68 + 44) = v81;
                    }
                    v87 = v68 + 48;
                    *(uint64_u *)v87 = 0;
                    v88 = (void *)(v60 + 32);
                    *(uint64_u *)v87 = *(uint64_u *)v88;
                    *(uint64_u *)v88 = 0;
                    *(uint32_u *)v82 = 0;
                    v89 = *(uint32_u *)(v60 + 40);
                    *(uint32_u *)(v68 + 59) = *(uint32_u *)(v60 + 43);
                    *(uint32_u *)(v68 + 56) = v89;
                    *(uint8_t *)v58 = 128;
                    *(uint32_u *)v80 = 0;
                    v90 = *(uint64_u *)v88;
                    if (v90 != 0) {
                        sub_144d9c130(v90);
                    }
                    *(uint32_u *)v82 = 0;
                    *(uint64_u *)v88 = 0;
                    *(uint32_u *)v70 = 0;
                    v91 = *(uint64_u *)v78;
                    if (v91 != 0) {
                        sub_144d9c130(v91);
                    }
                    *(uint32_u *)v72 = 0;
                    *(uint64_u *)v78 = 0;
                continue_b43:
                    v57 = v57 + 1;
                } while (v57 != 16);
                v56 = v56 + 784;
            } while ((uint64_t)v56 != (uint64_t)(uint32_t)v18 * 784 + (uint64_t)v19);
        }
        if (v19 != NULL) {
            sub_144d9c130(v19);
        }
        v18 = *(uint32_u *)&g_14ab56d50;
    }
    v14 = v33 * 3;
    v15 = v32 * 784 + (uint64_t)v19;
    v16 = (v14 << 4) + v15 + 56;
    *(uint32_u *)v16 = *(uint32_u *)v16 + 1;
    return sub_144d9dab0(&g_1498d45f8);
}

void sub_143e4cdf0(uint32_t a1)
{
    uint32_t v1, v3, v4, v7, v8, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24, v30, v31,
        v34, v44, v45, v52, v53, v56, v58, v59, v69, v70, v78, v79;
    void *v2, *v9, *v16, *v28, *v37, *v39, *v40, *v41, *v43, *v46, *v48, *v49, *v51, *v54, *v61, *v62,
        *v63, *v65, *v66, *v68, *v74, *v76;
    uint128_t v5, v6, v10, v17, v29, v57;
    uint64_t v25, v26, v27, v33, v35, v36, v38, v42, v47, v50, v55, v60, v64, v67, v71, v72, v73, v75,
        v77;
    struct s_143e4cdf0_32 *v32;

    sub_140004b40(&g_1498d45f8);
    v1 = *(uint32_u *)&g_14ab56d50;
    if (v1 == 0) {
        sub_144d9dab0(&g_1498d45f8); return;
    }
    v2 = *(ptr_u *)&g_14ab56d58;
    v3 = v1 - 1;
    v4 = a1 >> 7;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & v3;
        v9 = v2 + (uint64_t)v8 * 784;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + v13 * 48) != a1) goto continue_143e4ce79;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    sub_144d9dab0(&g_1498d45f8); return;
                }
                if (*(uint32_u *)(v2 + (uint64_t)(v14 >> 4) * 784 + (v13 & 0xf) * 48 + 56) != 0) {
                    sub_144d9dab0(&g_1498d45f8); return;
                }
                for (;;) {
                    v15 = v4 & v3;
                    v16 = v2 + (uint64_t)v15 * 784;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_eq8x16(v17, v6));
                    if (v18 != 0) {
                        v19 = (uint16_t)v18;
                        do {
                            v20 = ctz32(v19);
                            if (*(uint32_u *)(v16 + 16 + v20 * 48) != a1) goto continue_143e4cf0d;
                            v21 = (v15 << 4) | v20;
                            if (v21 == -1) {
                                sub_144d9dab0(&g_1498d45f8); return;
                            }
                            v22 = v21 >> 4;
                            v23 = v22;
                            v24 = v20 & 0xf;
                            v25 = v1;
                            for (;;) {
                                v26 = v22;
                                v27 = v26 * 784;
                                v28 = v2 + v27;
                                v29 = *(uint128_t *)v28;
                                v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                                v31 = v30 == 0 ? 16 : ctz32(v30);
                                if (v22 != v23) {
                                    if (v31 == 0) break;
                                    v32 = v28 + 16;
                                    v33 = 0;
                                    while ((v34 = (v32->f0x0_32 >> 7) & (uint32_t)(v25 + 0x1ffffff), v23 - v34 + (v23 < v34 ? (uint32_t)v25 : 0) > (v22 < v34 ? (uint32_t)v25 : 0) + (v22 - v34))) {
                                        v33 = v33 + 1;
                                        if (v31 == v33) {
                                            v35 = v31;
                                            goto L_b50;
                                        }
                                        v32 = (void *)v32 + 48;
                                    }
                                    v36 = v24;
                                    v37 = v2 + (uint64_t)v23 * 784;
                                    *(uint8_t *)(v37 + v36) = *(uint8_t *)(v28 + v33);
                                    v38 = v36 * 48 + (uint64_t)v37;
                                    v39 = (void *)(v38 + 16);
                                    *(uint32_u *)v39 = v32->f0x0_32;
                                    if (v32 != v39) {
                                        v40 = (void *)(v38 + 28);
                                        *(uint32_u *)v40 = 0;
                                        v41 = (void *)(v38 + 32);
                                        v42 = *(uint64_u *)v41;
                                        if (v42 != 0) {
                                            sub_144d9c130(v42);
                                        }
                                        v43 = (void *)(v38 + 24);
                                        *(uint32_u *)v43 = 0;
                                        v44 = v32->f0xc_32;
                                        v45 = v32->f0x8_32;
                                        if (((v45 != 0) | (v44 == 0)) != 1) {
                                            *(uint64_u *)v41 = 0;
                                            *(uint32_u *)v43 = 0;
                                            v46 = (void *)sub_144d9c140(4, (uint64_t)v44 << 2);
                                            *(ptr_u *)v41 = v46;
                                            if (v46 == NULL) {
                                                __trap("bp");
                                            }
                                            *(uint32_u *)v43 = v44;
                                            memcpy(v46, v32->f0x10_64, (uint64_t)v32->f0xc_32 << 2);
                                            v47 = *(uint64_u *)v41;
                                            *(uint64_u *)v43 = v32->f0x8_64;
                                            v32->f0x8_64 = 0;
                                            if (v47 != 0) {
                                                sub_144d9c130(v47);
                                            }
                                        } else {
                                            *(uint32_u *)v43 = v45;
                                            *(uint32_u *)v40 = v44;
                                            v32->f0xc_32 = 0;
                                        }
                                        *(uint64_u *)v41 = 0;
                                        *(uint64_u *)v41 = v32->f0x10_64;
                                        v32->f0x10_64 = 0;
                                        v32->f0x8_32 = 0;
                                        v48 = (void *)(v38 + 44);
                                        *(uint32_u *)v48 = 0;
                                        v49 = (void *)(v38 + 48);
                                        v50 = *(uint64_u *)v49;
                                        if (v50 != 0) {
                                            sub_144d9c130(v50);
                                        }
                                        v51 = (void *)(v38 + 40);
                                        *(uint32_u *)v51 = 0;
                                        v52 = v32->f0x1c_32;
                                        v53 = v32->f0x18_32;
                                        if (((v53 != 0) | (v52 == 0)) != 1) {
                                            *(uint64_u *)v49 = 0;
                                            *(uint32_u *)v51 = 0;
                                            v54 = (void *)sub_144d9c140(4, (uint64_t)v52 << 2);
                                            *(ptr_u *)v49 = v54;
                                            if (v54 == NULL) {
                                                __trap("bp");
                                            }
                                            *(uint32_u *)v51 = v52;
                                            memcpy(v54, v32->f0x20_64, (uint64_t)v32->f0x1c_32 << 2);
                                            v55 = *(uint64_u *)v49;
                                            *(uint64_u *)v51 = v32->f0x18_64;
                                            v32->f0x18_64 = 0;
                                            if (v55 != 0) {
                                                sub_144d9c130(v55);
                                            }
                                        } else {
                                            *(uint32_u *)v51 = v53;
                                            *(uint32_u *)v48 = v52;
                                            v32->f0x1c_32 = 0;
                                        }
                                        *(uint64_u *)v49 = 0;
                                        *(uint64_u *)v49 = v32->f0x20_64;
                                        v32->f0x20_64 = 0;
                                        v32->f0x18_32 = 0;
                                    }
                                    v56 = v32->f0x28_32;
                                    *(uint32_u *)(v38 + 59) = v32->f0x2b_32;
                                    *(uint32_u *)(v38 + 56) = v56;
                                    v2 = *(ptr_u *)&g_14ab56d58;
                                    v28 = v2 + v27;
                                    v57 = *(uint128_t *)v28;
                                    v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                                    v35 = v58 == 0 ? 16 : ctz32(v58);
                                } else {
                                    v35 = v31;
                                    v33 = v24;
                                }
                                v59 = v35 - 1;
                                if (v59 != (uint32_t)v33) {
                                    v60 = (uint32_t)v33;
                                    *(uint8_t *)(v28 + v60) = *(uint8_t *)(v28 + v59);
                                    v61 = v28 + (uint64_t)v59 * 48;
                                    v62 = v28 + v60 * 48;
                                    *(uint32_u *)(v62 + 16) = *(uint32_u *)(v61 + 16);
                                    *(uint32_u *)(v62 + 28) = 0;
                                    v63 = v62 + 32;
                                    v64 = *(uint64_u *)v63;
                                    if (v64 != 0) {
                                        sub_144d9c130(v64);
                                    }
                                    v65 = v62 + 24;
                                    *(uint64_u *)v63 = 0;
                                    *(uint32_u *)v65 = 0;
                                    sub_140c4eb90(v65, v61 + 24);
                                    *(uint32_u *)(v62 + 44) = 0;
                                    v66 = v62 + 48;
                                    v67 = *(uint64_u *)v66;
                                    if (v67 != 0) {
                                        sub_144d9c130(v67);
                                    }
                                    v68 = v62 + 40;
                                    *(uint64_u *)v66 = 0;
                                    *(uint32_u *)v68 = 0;
                                    sub_140c4eb90(v68, v61 + 40);
                                    v69 = *(uint32_u *)(v61 + 56);
                                    *(uint32_u *)(v62 + 59) = *(uint32_u *)(v61 + 59);
                                    *(uint32_u *)(v62 + 56) = v69;
                                    v2 = *(ptr_u *)&g_14ab56d58;
                                    v23 = v26;
                                    v24 = v59;
                                } else {
                                    v23 = v26;
                                    v24 = v33;
                                }
                            L_b50:
                                if ((uint32_t)v35 != 16) break;
                                v70 = *(uint32_u *)&g_14ab56d50;
                                v22 = (v22 + 1) & (v70 - 1);
                                v25 = v70;
                            }
                            v71 = (uint64_t)v23 * 784 + (uint64_t)v2;
                            v72 = v24;
                            *(uint8_t *)(v72 + v71) = 128;
                            v73 = v72 * 48 + v71;
                            *(uint32_u *)(v73 + 44) = 0;
                            v74 = (void *)(v73 + 48);
                            v75 = *(uint64_u *)v74;
                            if (v75 != 0) {
                                sub_144d9c130(v75);
                            }
                            *(uint32_u *)(v73 + 40) = 0;
                            *(uint64_u *)v74 = 0;
                            *(uint32_u *)(v73 + 28) = 0;
                            v76 = (void *)(v73 + 32);
                            v77 = *(uint64_u *)v76;
                            if (v77 != 0) {
                                sub_144d9c130(v77);
                            }
                            *(uint32_u *)(v73 + 24) = 0;
                            *(uint64_u *)v76 = 0;
                            *(uint32_u *)&g_14ab56d54 = *(uint32_u *)&g_14ab56d54 - 1;
                            sub_144d9dab0(&g_1498d45f8); return;
                        continue_143e4cf0d:
                            v78 = (v19 - 1) & v19;
                            v19 = v78;
                        } while (v19 != 0);
                    }
                    if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                        sub_144d9dab0(&g_1498d45f8); return;
                    }
                    v4 = v15 + 1;
                }
            continue_143e4ce79:
                v79 = (v12 - 1) & v12;
                v12 = v79;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    sub_144d9dab0(&g_1498d45f8); return;
}
