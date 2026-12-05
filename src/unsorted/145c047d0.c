#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c047d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1401268b0.h"
#include "unsorted/1401a1ca0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/14049e1a0.h"
#include "unsorted/1404dd290.h"
#include "unsorted/1406ccf10.h"
#include "unsorted/140ade020.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/141985980.h"
#include "unsorted/141985c00.h"
#include "unsorted/14225d290.h"
#include "unsorted/142950c50.h"
#include "unsorted/142d0f2a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6540.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144fefc30.h"
#include "unsorted/145073c10.h"
#include "unsorted/145302dc0.h"

void sub_145c047d0(uint32_t a1)
{
    struct s_145c053b0_0 *v1;
    struct s_145c04870_0 *v2;
    struct s_145c047d0_32 *v3;

    if (a1 != 32) {
        if (a1 == 2) {
            v1 = (struct s_145c053b0_0 *)sub_144d9c160(3968);
            if (v1 != NULL) {
                sub_145c053b0(v1);
            }
            *(ptr_u *)&g_1498f84c0 = v1;
        }
    } else {
        v2 = *(ptr_u *)&g_1498f84c0;
        if (v2 != NULL) {
            sub_145c04870(v2, 1);
            v3 = *(ptr_u *)&g_1498f84c0;
            sub_145c04840((void *)v3 + 3920);
            v3->f0xf70_64 = (uint64_t)v3;
        }
    }
    return;
}

void sub_145c04840(void *a1)
{
    void *v1;

    v1 = a1 + 8;
    sub_141985c00(v1, a1, 1);
    sub_141985a70(v1, 518); return;
}

void sub_145c04870(struct s_145c04870_0 *a1, uint8_t a2)
{
    uint64_t v1, v6, v25, v44, v49;
    bool v2;
    void *v3, *v5, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v22, *v24, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40, *v41;
    uint32_t v4, v23, v42, v47;
    struct s_142955990_0 *v43;
    struct s_145c04870_33 *v45;
    struct s_145c04870_34 *v46;
    struct s_142958070_0 *v48;

    sub_145c04d90(a1);
    if (a1->f0x0_32 == 1) {
        v1 = sub_145073c10() + 3096;
        *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfe;
    }
    sub_145302dc0((void *)a1 + 8, 0);
    a1->f0x0_32 = 0;
    a1->f0x484_32 = 0;
    a1->f0x4a0_64 = 0;
    *(uint128_t *)((void *)a1 + 1168) = 0;
    a1->f0x508_32 = 0x7f7fffff;
    v2 = a2 == 0;
    if (!v2) {
        a1->f0x4b7_32 = 0;
        *(uint128_u *)((void *)a1 + 1192) = 0;
        *(uint128_u *)((void *)a1 + 1212) = 0;
        a1->f0x4cb_32 = 0;
    }
    a1->f0x4d0_32 = 0;
    a1->f0x464_64 = 0;
    sub_145302dc0((void *)a1 + 16, 0);
    a1->f0x18_8 = 0;
    a1->f0x42c_32 = 0;
    sub_145c04d60(a1);
    v3 = (void *)a1->f0x458_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    a1->f0x458_64 = 0;
    a1->f0x460_32 = 0;
    v4 = a1->f0x438_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x440_64;
        v6 = 0;
        for (;;) {
            v7 = v5 + v6;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v7 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v7 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v7 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v7 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v7 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v7 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v7 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v7 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v7 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v7 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v7 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v7 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v7 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v7 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v7 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v6 = v6 + 80;
            if (((uint64_t)v4 << 4) + ((uint64_t)v4 << 6) == v6) break;
        }
    }
    a1->f0x43c_32 = 0;
    v23 = a1->f0x448_32;
    if (v23 != 0) {
        v24 = (void *)a1->f0x450_64;
        v25 = 0;
        for (;;) {
            v26 = v24 + v25;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v26 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v26 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v26 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v26 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v26 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v26 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v26 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v26 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v26 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v26 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v26 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v26 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v26 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v26 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v26 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v25 = v25 + 80;
            if (((uint64_t)v23 << 4) + ((uint64_t)v23 << 6) == v25) break;
        }
    }
    a1->f0x44c_32 = 0;
    *(uint64_u *)((void *)a1 + 1296) = 0;
    *(uint64_u *)((void *)a1 + 1304) = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 1312) = 0;
    a1->f0x530_32 = 0x1ffff;
    a1->f0x764_32 = 0;
    a1->f0x761_8 = 0;
    a1->f0x568_16 = 0;
    sub_145c04e80(a1);
    v42 = a1->f0x654_32;
    if (v42 != 0) {
        v43 = (void *)a1 + 1624;
        v44 = ((uint64_t)v42 << 2) + ((uint64_t)v42 << 3);
        for (;;) {
            sub_142955990(v43);
            if (v44 == 12) break;
            v43 = (void *)v43 + 12;
            v44 = v44 - 12;
        }
    }
    a1->f0x654_32 = 0;
    *(v256_u *)((void *)a1 + 1856) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2960) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2992) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 3024) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 3056) = v256(0, 0, 0, 0);
    a1->f0xc10_64 = 0xffffffff00000000;
    a1->f0xc18_64 = 0xbf800000bf800000;
    a1->f0xc20_16 = 0;
    sub_145c04dc0(a1);
    sub_145c04e10(a1);
    sub_145c050c0((void *)a1 + 3288);
    if (a1->f0x63d_8 == 1) {
        v45 = *(ptr_u *)&g_14ab56e38;
        if (v45 != NULL) {
            v46 = (struct s_145c04870_34 *)sub_144da6540(v45->f0x9c_32);
            if (v46 != NULL) {
                v46->f0xc8c_32 = a1->f0x638_32;
                v46->f0x1009_8 = (v46->f0x1009_8 & 0xbf) | (a1->f0x63c_8 << 6);
                a1->f0x638_32 = 0;
                a1->f0x63c_16 = 0;
            }
        }
    }
    if (!v2) {
        v47 = a1->f0xf44_32;
        if (v47 != 0) {
            v48 = (struct s_142958070_0 *)a1->f0xf48_64;
            v49 = (uint64_t)v47 * 400;
            for (;;) {
                sub_142958070(v48, 1);
                if (v49 == 400) break;
                v48 = (void *)v48 + 400;
                v49 = v49 - 400;
            }
        }
    }
    sub_145c04d50((void *)a1 + 3232);
    if (a1->f0xcd0_8 == 1) {
        sub_142d0f610(1);
        a1->f0xcd0_8 = 0;
    }
    return;
}

int32_t sub_145c04d50(struct s_145c04d50_0 *a1)
{
    a1->f0x8_16 = 0;
    return sub_144fefc30((void *)a1 + 36);
}

void sub_145c04d60(struct s_145c04d60_0 *a1)
{
    uint32_t local_c;

    local_c = a1->f0x480_32;
    sub_1406ccf10(&local_c);
    a1->f0x480_32 = 0;
    return;
}

void sub_145c04d90(struct s_145c04d90_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x430_32;
    if (v1 != 0) {
        sub_140ade020(v1, 0);
        a1->f0x430_32 = 0;
    }
    return;
}

void sub_145c04dc0(struct s_145c04dc0_0 *a1)
{
    void *v1;

    if (a1->f0xcec_32 != 0) {
        sub_144ec8b40();
        v1 = (void *)sub_1401268f0();
        sub_14225d290(v1, 4, a1->f0xcec_32);
        a1->f0xcec_32 = 0;
    }
    return;
}

void sub_145c04e10(struct s_145c04e10_0 *a1)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x6bc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x6c0_64;
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)(v2 + v3);
            sub_144ec8b40();
            sub_14225d290(sub_1401268f0(), 1, v4);
            v3 = v3 + 4;
            if ((uint64_t)v1 << 2 == v3) break;
        }
    }
    a1->f0x6bc_32 = 0;
    return;
}

void sub_145c04e80(struct s_145c04e80_0 *a1)
{
    uint32_t v1, v3, v4, v5, v11, v12;
    void *v2, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29;
    uint64_t v6, v7, v8, v9, v13;
    struct s_142952e20_0 *v10;

    v1 = a1->f0x640_32;
    v2 = (void *)a1->f0x648_64;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v7 + 16;
        for (;;) {
            v9 = (uint64_t)v2 + v8 + 8;
            v10 = *(ptr_u *)v9;
            if (v10 != NULL) {
                sub_142952e20(v10);
                sub_144d9c130(v10);
            }
            *(uint64_u *)v9 = 0;
            if (v4 != v3) {
                v11 = v4 + 1;
                for (;;) {
                    if (v11 >= v3) {
                        if (v11 == v3) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto L_b12;
                    v11 = v11 + 1;
                }
                v11 = v3;
            } else {
                v11 = v3;
            }
        L_b12:
            v8 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
            if (v8 == v6 + 16) break;
            v4 = v11;
        }
        v12 = a1->f0x640_32;
        v2 = (void *)a1->f0x648_64;
    } else {
        v12 = v1;
    }
    if (v12 == 0) {
        a1->f0x644_32 = 0;
        return;
    }
    v13 = 0;
    for (;;) {
        v14 = v2 + v13;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = v14 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = v14 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v14 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v14 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v14 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = v14 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = v14 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = v14 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = v14 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = v14 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = v14 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v14 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v14 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = v14 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = v14 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v13 = v13 + 272;
        if ((uint64_t)v12 * 272 == v13) break;
    }
    a1->f0x644_32 = 0;
    return;
}

uint64_t sub_145c050c0(struct s_145c050c0_0 *a1)
{
    uint32_t v1;
    void *v2, *v3, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33,
        *v35;
    uint64_t v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        v2 = (void *)(uint64_t)v1;
        a1->f0x4_32 = 0;
        return (uint64_t)v2;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = 0;
    v2 = (void *)(uint64_t)v1;
    for (;;) {
        v5 = v3 + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            v2 = v5 + 24;
            v6 = *(uint64_u *)v2;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint128_u *)v2 = 0;
        }
        v7 = v5 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            v2 = v5 + 48;
            v8 = *(uint64_u *)v2;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint128_u *)v2 = 0;
        }
        v9 = v5 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
            v2 = v5 + 72;
            v10 = *(uint64_u *)v2;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint128_u *)v2 = 0;
        }
        v11 = v5 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            v2 = v5 + 96;
            v12 = *(uint64_u *)v2;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint128_u *)v2 = 0;
        }
        v13 = v5 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            v2 = v5 + 120;
            v14 = *(uint64_u *)v2;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint128_u *)v2 = 0;
        }
        v15 = v5 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
            v2 = v5 + 144;
            v16 = *(uint64_u *)v2;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint128_u *)v2 = 0;
        }
        v17 = v5 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            v2 = v5 + 168;
            v18 = *(uint64_u *)v2;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint128_u *)v2 = 0;
        }
        v19 = v5 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            v2 = v5 + 192;
            v20 = *(uint64_u *)v2;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            *(uint128_u *)v2 = 0;
        }
        v21 = v5 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
            v2 = v5 + 216;
            v22 = *(uint64_u *)v2;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            *(uint128_u *)v2 = 0;
        }
        v23 = v5 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
            v2 = v5 + 240;
            v24 = *(uint64_u *)v2;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            *(uint128_u *)v2 = 0;
        }
        v25 = v5 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            v2 = v5 + 264;
            v26 = *(uint64_u *)v2;
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
            *(uint128_u *)v2 = 0;
        }
        v27 = v5 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
            v2 = v5 + 288;
            v28 = *(uint64_u *)v2;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            *(uint128_u *)v2 = 0;
        }
        v29 = v5 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            v2 = v5 + 312;
            v30 = *(uint64_u *)v2;
            if (v30 != 0) {
                sub_144d9c130(v30);
            }
            *(uint128_u *)v2 = 0;
        }
        v31 = v5 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            v2 = v5 + 336;
            v32 = *(uint64_u *)v2;
            if (v32 != 0) {
                sub_144d9c130(v32);
            }
            *(uint128_u *)v2 = 0;
        }
        v33 = v5 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
            v2 = v5 + 360;
            v34 = *(uint64_u *)v2;
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
            *(uint128_u *)v2 = 0;
        }
        v35 = v5 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
            v2 = v5 + 384;
            v36 = *(uint64_u *)v2;
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
            *(uint128_u *)v2 = 0;
        }
        v4 = v4 + 400;
        if ((uint64_t)v1 * 400 == v4) break;
    }
    a1->f0x4_32 = 0;
    return (uint64_t)v2;
}

struct s_145c053b0_0 *sub_145c053b0(struct s_145c053b0_0 *a1)
{
    *(uint128_u *)((void *)a1 + 8) = 0;
    memset((void *)a1 + 32, 0, 1032);
    *(v256_u *)((void *)a1 + 40) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)((void *)a1 + 72) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)((void *)a1 + 104) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)((void *)a1 + 136) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)((void *)a1 + 168) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)((void *)a1 + 200) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)((void *)a1 + 232) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)((void *)a1 + 264) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)((void *)a1 + 296) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)((void *)a1 + 328) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)((void *)a1 + 360) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)((void *)a1 + 392) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)((void *)a1 + 424) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)((void *)a1 + 456) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)((void *)a1 + 488) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)((void *)a1 + 520) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)((void *)a1 + 552) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)((void *)a1 + 584) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)((void *)a1 + 616) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)((void *)a1 + 648) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)((void *)a1 + 680) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)((void *)a1 + 712) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)((void *)a1 + 744) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)((void *)a1 + 776) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)((void *)a1 + 808) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)((void *)a1 + 840) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)((void *)a1 + 872) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)((void *)a1 + 904) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)((void *)a1 + 936) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)((void *)a1 + 968) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)((void *)a1 + 1000) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)((void *)a1 + 1032) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    a1->f0x428_64 = 0;
    a1->f0x430_32 = 0;
    *(v256_u *)((void *)a1 + 1108) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1080) = v256(0, 0, 0, 0);
    a1->f0x474_64 = 0x3f8000003f800000;
    a1->f0x47c_8 = 1;
    a1->f0x4d0_32 = 0;
    a1->f0x480_64 = 0;
    *(v256_u *)((void *)a1 + 1168) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1179) = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 1212) = 0;
    a1->f0x4cb_32 = 0;
    *(v256_u *)((void *)a1 + 1248) = v256(0, 0, 0, 0);
    a1->f0x500_64 = 0;
    a1->f0x508_32 = 0x7f7fffff;
    *(uint64_u *)((void *)a1 + 1296) = 0;
    *(uint64_u *)((void *)a1 + 1304) = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 1312) = 0;
    a1->f0x530_32 = 0x1ffff;
    sub_1411e78c0((void *)a1 + 1336);
    a1->f0x568_16 = 0;
    sub_1411e78c0((void *)a1 + 1392);
    sub_1411e78c0((void *)a1 + 1440);
    sub_1411e78c0((void *)a1 + 1488);
    sub_1411e78c0((void *)a1 + 1536);
    a1->f0x630_32 = 0;
    a1->f0x634_8 = 0;
    a1->f0x638_32 = 0;
    a1->f0x63c_16 = 0;
    a1->f0x650_64 = 0;
    *(uint128_t *)((void *)a1 + 1600) = 0;
    a1->f0x650_32 = 8;
    a1->f0x6cc_32 = 0;
    a1->f0x6d0_8 = 0;
    *(uint128_u *)((void *)a1 + 1720) = 0;
    a1->f0x6c8_16 = 0;
    *(v256_u *)((void *)a1 + 1748) = v256(0, 0, 0, 0);
    a1->f0x6f3_32 = 0;
    *(uint128_u *)((void *)a1 + 1784) = 0;
    a1->f0x707_32 = 0;
    *(v256_u *)((void *)a1 + 1804) = v256(0, 0, 0, 0);
    *(uint128_t *)((void *)a1 + 1840) = 0;
    a1->f0x760_16 = 1;
    *(uint128_u *)((void *)a1 + 1892) = 0;
    *(v256_u *)((void *)a1 + 1920) = v256(0, 0, 0, 0);
    a1->f0x7a0_64 = 0x1ffff00000000;
    a1->f0x7a8_64 = 0;
    a1->f0x7af_32 = 0;
    *(v256_u *)((void *)a1 + 1984) = v256(0, 0, 0, 0);
    a1->f0x7e0_64 = 0x1ffff00000000;
    a1->f0x7e8_64 = 0;
    a1->f0x7ef_32 = 0;
    *(v256_u *)((void *)a1 + 2048) = v256(0, 0, 0, 0);
    a1->f0x820_64 = 0x1ffff00000000;
    a1->f0x828_64 = 0;
    a1->f0x82f_32 = 0;
    *(v256_u *)((void *)a1 + 2112) = v256(0, 0, 0, 0);
    a1->f0x860_64 = 0x1ffff00000000;
    a1->f0x86f_32 = 0;
    a1->f0x868_64 = 0;
    *(v256_u *)((void *)a1 + 2176) = v256(0, 0, 0, 0);
    a1->f0x8a0_64 = 0x1ffff00000000;
    a1->f0x8a8_64 = 0;
    a1->f0x8af_32 = 0;
    *(v256_u *)((void *)a1 + 2240) = v256(0, 0, 0, 0);
    a1->f0x8e0_64 = 0x1ffff00000000;
    a1->f0x8e8_64 = 0;
    a1->f0x8ef_32 = 0;
    *(v256_u *)((void *)a1 + 2304) = v256(0, 0, 0, 0);
    a1->f0x920_64 = 0x1ffff00000000;
    a1->f0x928_64 = 0;
    a1->f0x92f_32 = 0;
    *(v256_u *)((void *)a1 + 2368) = v256(0, 0, 0, 0);
    a1->f0x960_64 = 0x1ffff00000000;
    a1->f0x968_64 = 0;
    a1->f0x96f_32 = 0;
    *(v256_u *)((void *)a1 + 2432) = v256(0, 0, 0, 0);
    a1->f0x9a0_32 = 0;
    a1->f0x9a4_32 = 0x1ffff;
    a1->f0x9af_32 = 0;
    a1->f0x9a8_64 = 0;
    a1->f0x9e0_32 = 0;
    *(v256_u *)((void *)a1 + 2496) = v256(0, 0, 0, 0);
    a1->f0x9e4_32 = 0x1ffff;
    a1->f0x9ef_32 = 0;
    a1->f0x9e8_64 = 0;
    a1->f0xa20_32 = 0;
    *(v256_u *)((void *)a1 + 2560) = v256(0, 0, 0, 0);
    a1->f0xa24_32 = 0x1ffff;
    a1->f0xa2f_32 = 0;
    a1->f0xa28_64 = 0;
    a1->f0xa60_32 = 0;
    *(v256_u *)((void *)a1 + 2624) = v256(0, 0, 0, 0);
    a1->f0xa64_32 = 0x1ffff;
    a1->f0xa6f_32 = 0;
    a1->f0xa68_64 = 0;
    a1->f0xaa0_32 = 0;
    *(v256_u *)((void *)a1 + 2688) = v256(0, 0, 0, 0);
    a1->f0xaa4_32 = 0x1ffff;
    a1->f0xaaf_32 = 0;
    a1->f0xaa8_64 = 0;
    a1->f0xae0_32 = 0;
    *(v256_u *)((void *)a1 + 2752) = v256(0, 0, 0, 0);
    a1->f0xae4_32 = 0x1ffff;
    a1->f0xaef_32 = 0;
    a1->f0xae8_64 = 0;
    a1->f0xb20_32 = 0;
    *(v256_u *)((void *)a1 + 2816) = v256(0, 0, 0, 0);
    a1->f0xb24_32 = 0x1ffff;
    a1->f0xb2f_32 = 0;
    a1->f0xb28_64 = 0;
    a1->f0xb60_32 = 0;
    *(v256_u *)((void *)a1 + 2880) = v256(0, 0, 0, 0);
    a1->f0xb64_32 = 0x1ffff;
    a1->f0xb80_8 = 0;
    a1->f0xb6f_32 = 0;
    a1->f0xb68_64 = 0;
    *(v256_u *)((void *)a1 + 3056) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 3024) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2992) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2960) = v256(0, 0, 0, 0);
    a1->f0xc10_32 = 0;
    a1->f0xc14_32 = 0xffffffff;
    a1->f0xc18_64 = 0xbf800000bf800000;
    a1->f0xc20_16 = 0;
    sub_145c05980((void *)a1 + 3120);
    a1->f0xca0_64 = 0;
    a1->f0xca8_32 = 0;
    a1->f0xcc4_32 = 0xfffffff;
    a1->f0xcd0_16 = 0;
    a1->f0xcec_32 = 0;
    *(uint128_u *)((void *)a1 + 3288) = 0;
    a1->f0xcf0_64 = 0x4100000032ba0897;
    *(uint64_u *)((void *)a1 + 3320) = 0;
    *(uint64_u *)((void *)a1 + 3328) = 0x1b774000000000;
    a1->f0xd08_64 = 0x75d047be00000003;
    a1->f0xd10_32 = 0x40a00000;
    *(uint64_u *)((void *)a1 + 3348) = 0;
    *(uint64_u *)((void *)a1 + 3356) = 0x493e000000000;
    a1->f0xd24_16 = 10;
    *(uint128_u *)((void *)a1 + 3376) = 0;
    *(uint128_u *)((void *)a1 + 3366) = 0;
    a1->f0xd38_32 = 32;
    *(uint128_t *)((void *)a1 + 3904) = 0;
    a1->f0xf50_64 = (uint64_t)&g_146302d50;
    a1->f0xf58_64 = 0;
    a1->f0xf60_32 = 0;
    *(uint128_u *)((void *)a1 + 3944) = 0;
    return a1;
}

struct s_145c05980_0 *sub_145c05980(struct s_145c05980_0 *a1)
{
    a1->f0x40_32 = 0;
    *(uint128_t *)((void *)a1 + 48) = 0;
    a1->f0x68_64 = 0;
    *(v256_u *)((void *)a1 + 72) = v256(0, 0, 0, 0);
    *(uint64_u *)a1 = 0x100000001;
    *(uint64_u *)((void *)a1 + 8) = 0xc4de1c0302874ce7;
    a1->f0x10_32 = *(uint32_u *)&g_14ab3cd80;
    a1->f0x18_64 = 0xffffffffffffffff;
    return a1;
}
