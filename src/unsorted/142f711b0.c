#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f711b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005a50.h"
#include "unsorted/140005d90.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/14011f640.h"
#include "unsorted/140187a40.h"
#include "unsorted/14054b920.h"
#include "unsorted/1406d25e0.h"
#include "unsorted/1407d32d0.h"
#include "unsorted/14087d240.h"
#include "unsorted/140ba1e50.h"
#include "unsorted/140c7bd70.h"
#include "unsorted/140c99be0.h"
#include "unsorted/141089da0.h"
#include "unsorted/1416aa610.h"
#include "unsorted/1417873f0.h"
#include "unsorted/1417874e0.h"
#include "unsorted/141bcf230.h"
#include "unsorted/141bcf310.h"
#include "unsorted/141c18e90.h"
#include "unsorted/141c86dc0.h"
#include "unsorted/141d28470.h"
#include "unsorted/141db2980.h"
#include "unsorted/142ee7970.h"
#include "unsorted/142eed590.h"
#include "unsorted/142ef1510.h"
#include "unsorted/142ef36e0.h"
#include "unsorted/142ef4c50.h"
#include "unsorted/142ef4d90.h"
#include "unsorted/142f04300.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145302dc0.h"
#include "unsorted/145abce50.h"
#include "unsorted/145d22c90.h"

void sub_142f711b0(struct s_142f711b0_0 *a1)
{
    struct s_1450caf90_0 *v1;
    bool v2;
    int32_t v3, v5;
    uint32_t v4, v6, v7, v14, v15, v18, v19;
    void *v8, *v10, *v13, *v16, *v17;
    uint64_t v9, v12;
    struct s_1450cb0e0_0 *v11;
    uint8_t local_80[17];
    uint128_t local_68;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = *(ptr_u *)&g_14ab56e38;
    v2 = v1 == NULL;
    if (v2) {
        local_68 = 0;
    } else {
        local_48 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_48, &local_68);
    }
    v3 = a1->f0x4_32;
    v4 = a1->f0x8_32;
    if (((v3 < 0) & (v4 == 0)) == 0) {
        v5 = v3 == -1 ? (uint32_t)v3 : *(uint32_u *)&g_14abbef40 + v3;
        v6 = *(uint32_u *)&g_147efe964;
        if (v6 != 0) {
            v7 = a1->f0x0_32;
            v8 = *(ptr_u *)&g_147efe968;
            v9 = v6;
            do {
                if (*(uint32_u *)(v8 + 24) != v7) goto continue_142f71237;
                *(uint32_u *)(v8 + 28) = v5;
                *(uint32_u *)(v8 + 32) = v4;
                if (v2) {
                    return;
                }
                *(uint128_t *)v8 = local_68;
                *(ptr_u *)local_80 = v1;
                sub_1450caf90(v1, local_80);
                v10 = v8 + 16;
                if ((void *)v10 != local_80) {
                    sub_145302dc0(v10, *(uint64_u *)local_80);
                }
                v11 = *(ptr_u *)local_80;
                if (v11 == NULL) {
                    return;
                }
                sub_1450cb0e0(v11, local_80);
                return;
            continue_142f71237:
                v8 = v8 + 48;
                v9 = v9 - 1;
            } while (v9 != 0);
        }
        if (v6 == *(uint32_u *)&g_147efe960) {
            sub_145d22c90((v6 > 1 ? v6 >> 1 : 1) + v6);
            v12 = *(uint32_u *)&g_147efe964;
        } else {
            v12 = v6;
        }
        v13 = *(ptr_u *)&g_147efe968;
        *(uint32_u *)&g_147efe964 = v12 + 1;
        if (v13 != NULL) {
            v14 = a1->f0x0_32;
            v15 = a1->f0x8_32;
            v16 = v13 + (uint64_t)(uint32_t)v12 * 48;
            *(uint128_t *)v16 = local_68;
            v17 = v16 + 16;
            *(ptr_u *)v17 = v1;
            if (!v2) {
                sub_1450caf90(v1, v17);
            }
            *(uint32_u *)(v16 + 24) = v14;
            *(uint32_u *)(v16 + 28) = v5;
            *(uint32_u *)(v16 + 32) = v15;
        }
    }
    v18 = a1->f0x0_32;
    local_4c = v18;
    sub_1406d25e0(&g_147efe970, local_80, &local_4c);
    if (*(uint8_t *)&local_80[16] != 1) {
        return;
    }
    v19 = *(uint32_u *)&local_80[12];
    *(uint32_u *)((uint64_t)(v19 >> 4) * 80 + *(uint64_u *)local_80 + ((uint64_t)(v19 & 0xf) << 2) + 16) = v18;
    return;
}

void sub_142f71370(uint32_t a1)
{
    if (a1 == 8) {
        sub_142f71390(); return;
    }
    if (a1 == 1) {
        sub_142f71390(); return;
    }
    return;
}

void sub_142f71390(void)
{
    uint32_t v1, v10, v15, v17, v18, v19, v22, v25, v43, v48;
    void *v2, *v3, *v6, *v8, *v9, *v12, *v13, *v16, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35,
        *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v44, *v46, *v47, *v49;
    struct s_142f71390_32 *v4;
    uint16_t v5;
    uint64_t v7, v11, v14, v20, v21, v23, v26, v45, v50, v52;
    struct s_145abce50_0 *v24;
    struct s_1450cb0e0_0 *v51;

    v1 = *(uint32_u *)&g_147efe944;
    if (v1 == 0) {
        *(uint32_u *)&g_147eff0a0 = 0;
    } else {
        v2 = *(ptr_u *)&g_147efe948;
        v3 = v2;
        do {
            v4 = *(ptr_u *)(v3 + 16);
            v5 = v4->f0x10_16;
            if (v5 == 0) goto continue_b7;
            v6 = (void *)v4->f0x8_64;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(v6 + v7);
                if (v8 != NULL) {
                    VCALL(v8, 4)(v8);
                }
                v7 = v7 + 8;
            } while ((uint32_t)v5 << 3 != v7);
        continue_b7:
            v3 = v3 + 40;
        } while ((uint64_t)v3 != (uint64_t)v2 + (uint64_t)v1 * 40);
        v9 = *(ptr_u *)&g_147efe948;
        v10 = *(uint32_u *)&g_147efe944;
        *(uint32_u *)&g_147eff0a0 = 0;
        if (v10 != 0) {
            v11 = 0;
            do {
                v12 = v9 + v11;
                *(uint32_u *)(v12 + 4) = 0;
                v13 = v12 + 8;
                v14 = *(uint64_u *)v13;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                *(uint32_u *)v12 = 0;
                *(uint64_u *)v13 = 0;
                v11 = v11 + 40;
            } while (((uint64_t)v10 << 3) + ((uint64_t)v10 << 5) != v11);
        }
    }
    *(uint32_u *)&g_147efe944 = 0;
    v15 = *(uint32_u *)&g_147efe930;
    v16 = *(ptr_u *)&g_147efe938;
    v17 = v15 << 4;
    if (v17 == 0) {
        v18 = 0;
    } else {
        v18 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) break;
            v19 = v18 + 1;
            if (v17 == v19) {
                v18 = v17;
                break;
            }
            v18 = v19;
        }
    }
    v20 = (uint64_t)(v15 & 0xfffffff) * 272;
    v21 = (uint64_t)(v18 >> 4) * 272 + (uint8_t)(v18 << 4);
    if (v21 == v20) {
        v22 = v15;
    } else {
        v23 = v21 + 16;
        do {
            v24 = *(ptr_u *)(v16 + v23 + 8);
            if (v24 != NULL) {
                sub_145abce50(v24);
                sub_144d9c130(v24);
            }
            if (v18 == v17) {
                v25 = v17;
                goto continue_b32;
            }
            v25 = v18 + 1;
            for (;;) {
                if (v25 >= v17) {
                    if (v25 == v17) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v25 >> 4) * 272 + (v25 & 0xf)))) goto continue_b32;
                v25 = v25 + 1;
            }
            v25 = v17;
        continue_b32:
            v23 = (uint64_t)(v25 >> 4) * 272 + (uint8_t)(v25 << 4) + 16;
            v18 = v25;
        } while (v23 != v20 + 16);
        v22 = *(uint32_u *)&g_147efe930;
        v16 = *(ptr_u *)&g_147efe938;
    }
    if (v22 != 0) {
        v26 = 0;
        do {
            v27 = v16 + v26;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v27 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v27 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v27 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v27 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v27 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v27 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v27 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v27 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v27 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v27 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v27 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v27 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v27 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v27 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v27 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v26 = v26 + 272;
        } while ((uint64_t)v22 * 272 != v26);
    }
    *(uint32_u *)&g_147efe934 = 0;
    v43 = *(uint32_u *)&g_147efe954;
    if (v43 != 0) {
        v44 = *(ptr_u *)&g_147efe958;
        v45 = 0;
        do {
            v46 = *(ptr_u *)(v44 + v45);
            if ((uint8_t)VCALL(v46, 3)(v46)   != 0) {
                VCALL(v46, 0)(v46, 1);
            }
            v45 = v45 + 8;
        } while ((uint64_t)v43 << 3 != v45);
    }
    sub_142ef4c50();
    sub_140c99be0(&g_147efe970);
    v47 = *(ptr_u *)&g_147efe968;
    v48 = *(uint32_u *)&g_147efe964;
    if (v48 != 0) {
        v49 = v47 + 16;
        v50 = ((uint64_t)v48 << 4) + ((uint64_t)v48 << 5);
        do {
            v51 = *(ptr_u *)v49;
            if (v51 != NULL) {
                sub_1450cb0e0(v51, v49);
            }
            *(uint64_u *)v49 = 0;
            v49 = v49 + 48;
            v50 = v50 - 48;
        } while (v50 != 0);
        v47 = *(ptr_u *)&g_147efe968;
    }
    *(uint32_u *)&g_147efe964 = 0;
    if (v47 != NULL) {
        sub_144d9c130(v47);
    }
    *(uint64_u *)&g_147efe968 = 0;
    *(uint32_u *)&g_147efe960 = 0;
    *(uint32_u *)&g_147efe954 = 0;
    v52 = *(uint64_u *)&g_147efe958;
    if (v52 != 0) {
        sub_144d9c130(v52);
    }
    *(uint64_u *)&g_147efe958 = 0;
    *(uint32_u *)&g_147efe950 = 0;
    sub_142f71750();
    *(uint64_u *)&g_147efeab0 = 255;
    sub_142f71980(); return;
}

void sub_142f71750(void)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v12, v17, v18;
    void *v2, *v9, *v16;
    uint64_t v6, v13, v14, v15, v19, v20;
    struct s_142f71750_32 *v7;

    if ((uint8_t)sub_1417874e0() != 0) {
        return;
    }
    v1 = *(uint32_u *)&g_147efe980;
    v2 = *(ptr_u *)&g_147efe988;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 400) {
        v7 = v2 + (v6 + 16);
        do {
            v8 = v7->f0x8_32;
            v9 = (void *)v7->f0x10_64;
            v10 = v8 << 4;
            if (v10 == 0) {
                v11 = 0;
            } else {
                v11 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) break;
                    v12 = v11 + 1;
                    if (v10 == v12) {
                        v11 = v10;
                        break;
                    }
                    v11 = v12;
                }
            }
            v13 = (uint64_t)(v8 & 0xfffffff) * 272;
            v14 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4);
            if (v14 != v13) {
                v15 = v14 + 16;
                do {
                    v16 = *(ptr_u *)(v9 + v15 + 8);
                    if (v16 != NULL) {
                        VCALL(v16, 0)(v16, 1);
                    }
                    if (v11 == v10) {
                        v17 = v10;
                        goto continue_b26;
                    }
                    v17 = v11 + 1;
                    for (;;) {
                        if (v17 >= v10) {
                            if (v17 == v10) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v17 >> 4) * 272 + (v17 & 0xf)))) goto continue_b26;
                        v17 = v17 + 1;
                    }
                    v17 = v10;
                continue_b26:
                    v15 = (uint64_t)(v17 >> 4) * 272 + (uint8_t)(v17 << 4) + 16;
                    v11 = v17;
                } while (v15 != v13 + 16);
            }
            if (v4 == v3) {
                v18 = v3;
                goto continue_b35;
            }
            v18 = v4 + 1;
            for (;;) {
                if (v18 >= v3) {
                    if (v18 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) goto continue_b35;
                v18 = v18 + 1;
            }
            v18 = v3;
        continue_b35:
            v19 = (uint64_t)(v18 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v18 & 0xf) * 24;
            v7 = (struct s_142f71750_32 *)(v19 + 16);
            v4 = v18;
        } while (v19 != (uint64_t)(*(uint32_u *)&g_147efe980 & 0xfffffff) * 400 + *(uint64_u *)&g_147efe988);
    }
    sub_142ef4d90();
    v20 = *(uint64_u *)&g_147efe988;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    *(uint64_u *)&g_147efe988 = 0;
    *(uint32_u *)&g_147efe980 = 0;
    return;
}

void sub_142f71980(void)
{
    sub_142f719a0();
    sub_142f71a00();
    sub_142f71a20();
    sub_142f71a60(); return;
}

void sub_142f719a0(void)
{
    uint64_t v1;

    sub_142ef1ac0(381);
    sub_142ef4b00();
    sub_14087d240(&g_147eff258);
    sub_140c7bd70(&g_147eff268);
    v1 = *(uint64_u *)&g_147eff270;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147eff270 = 0;
    *(uint32_u *)&g_147eff268 = 0;
    return;
}

void sub_142f71a00(void)
{
    sub_141089da0(&g_147eff290);
    sub_1416aa610(&g_147eff280); return;
}

void sub_142f71a20(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147eff2ac = 0;
    v1 = *(uint64_u *)&g_147eff2b0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147eff2b0 = 0;
    *(uint32_u *)&g_147eff2a8 = 0;
    return;
}

void sub_142f71a60(void)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = *(uint32_u *)&g_147eff464;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(g_147eff468 + v2);
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v2 = v2 + 8;
        } while ((uint64_t)v1 << 3 != v2);
    }
    *(uint64_u *)&g_147eff460 = 5;
    *(uint64_u *)&g_147eff2c8 = 100;
    return;
}

void sub_142f71ac0(uint32_t a1)
{
    if ((uint8_t)sub_1417874e0() != 0) {
        return;
    }
    sub_142f05be0(a1); return;
}

void sub_142f71af0(uint32_t a1)
{
    if ((uint8_t)sub_1417874e0() != 0) {
        return;
    }
    sub_141d28470(a1); return;
}

void sub_142f71b20(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint8_t local_28[13];

    if ((uint8_t)sub_1417874e0() == 0) {
        *(uint32_u *)local_28 = a1;
        *(uint32_u *)&local_28[4] = a2;
        *(uint32_u *)&local_28[8] = a3;
        *(uint8_t *)&local_28[12] = 1;
        sub_142f711b0(local_28);
    }
    return;
}
