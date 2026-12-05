#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cac070.h"
#include "unsorted/140001000.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140253860.h"
#include "unsorted/14036c0a0.h"
#include "unsorted/1404246d0.h"
#include "unsorted/14074f3f0.h"
#include "unsorted/1409c7070.h"
#include "unsorted/140ee5e60.h"
#include "unsorted/140ee5f40.h"
#include "unsorted/141589d40.h"
#include "unsorted/141ac2c20.h"
#include "unsorted/141be01a0.h"
#include "unsorted/141fedc10.h"
#include "unsorted/1420aecd0.h"
#include "unsorted/1431f7580.h"
#include "unsorted/1437e1570.h"
#include "unsorted/1440e3e60.h"
#include "unsorted/1442e4280.h"
#include "unsorted/14433ef40.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ea5460.h"
#include "unsorted/1453e93c0.h"
#include "unsorted/1455486a0.h"

void class_1465cc1b0::vf12()
{
    struct s_141cac070_32 *v1, *v7;
    struct s_141cac070_33 *v2, *v8;
    uint32_t v3, v9;
    void *v4, *v6, *v10;
    uint64_t v5, v11;
    struct s_141cac070_34 *v12;
    uint8_t local_a8[101];

    v1 = (struct s_141cac070_32 *)this->f0x10_64;
    if (sub_144db7a60(v1) == 0 || v1 == NULL) {
        return;
    }
    v2 = (struct s_141cac070_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b8;
        v4 = (void *)v2->f0x10_64;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v4)) + v5);
            if (v6 == NULL) goto continue_b7;
            if ((uint8_t)VCALL(v6, 0)(v6, 0xadc84bc3)   == 0) goto continue_b7;
            v7 = (struct s_141cac070_32 *)this->f0x10_64;
            if (v7 == NULL) {
                return;
            }
            v8 = (struct s_141cac070_33 *)v7->f0x20_64;
            do {
                v9 = v8->f0xc_32;
                if (v9 == 0) goto continue_b18;
                v10 = (void *)v8->f0x10_64;
                v11 = 0;
                do {
                    v12 = ((struct class_1465c6350 *)(*(ptr_u *)(((char *)(v10)) + v11)));
                    if (v12 == NULL) goto continue_b17;
                    if ((uint8_t)VCALL(v12, 0)(v12, 0x24e7293a)   != 0) {
                        *(uint64_u *)local_a8 = 0;
                        *(uint64_u *)&local_a8[8] = 0xffffffff;
                        *(uint32_u *)&local_a8[16] = 1;
                        *(v256_u *)&local_a8[20] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_a8[44] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_a8[76] = 0xbf800000;
                        *(uint64_u *)&local_a8[84] = 0xbf8000003e19999a;
                        *(uint64_u *)&local_a8[92] = 0;
                        *(uint8_t *)&local_a8[100] = 0;
                        sub_141cac3b0(this, ((struct s_141cac3b0_1 *)(local_a8)));
                        sub_141cac1d0(v6, ((struct s_141cac1d0_1 *)(local_a8)), ((struct s_1440e3e80_1 *)(sub_1453e93c0(((struct s_140014c60_34 *)(this->f0x10_64)), v12))));
                        return;
                    }
                continue_b17:
                    v11 = v11 + 8;
                } while ((uint64_t)v9 << 3 != v11);
            continue_b18:
                v8 = (struct s_141cac070_33 *)v8->f0x28_64;
            } while (v8 != NULL);
            return;
        continue_b7:
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    continue_b8:
        v2 = (struct s_141cac070_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return;
}

void sub_141cac1d0(void *a1, struct s_141cac1d0_1 *a2, struct s_1440e3e80_1 *a3)
{
    if (a2->f0x0_64 == 0) {
        return;
    }
    sub_141cac1e0(((struct s_14158c260_34 *)(((char *)(a1)) + 32)), a2, a3); return;
}

void sub_141cac1e0(struct s_141cac1e0_0 *a1, struct s_141cac1e0_1 *a2, struct s_1440e3e80_1 *a3)
{
    uint32_t v1, v12;
    uint64_t v2, v4, v11;
    uint8_t v3, v5, v6, v7, v8;
    struct s_141cac1e0_32 *v9;
    struct s_1437e1570_0 *v10;
    struct s_141cac1e0_33 *v13;
    uint8_t local_35[1];
    uint8_t local_34[4];

    a1->f0x90_64 = a2->f0x0_64;
    v1 = a2->f0x8_32;
    a1->f0x34_32 = v1;
    a1->f0x28_64 = sub_144340800(v1);
    a1->f0x40_32 = a2->f0x14_32;
    a1->f0x38_64 = a2->f0xc_64;
    *(uint128_t *)(((char *)((void *)a1)) + 96) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    *(uint128_t *)(((char *)((void *)a1)) + 112) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    sub_1420aecd0(a1, a2->f0x48_32);
    a1->f0x0_32 = a2->f0x44_32;
    *(uint128_u *)(((char *)((void *)a1)) + 12) = *(uint128_u *)(((char *)((void *)a2)) + 76);
    a1->f0x1c_64 = a2->f0x5c_64;
    a1->f0x24_8 = (a1->f0x24_8 & 0xfd) | ((a2->f0x1c_32 == 0) << 1);
    v2 = sub_141fedc10(((struct s_1400016d0_33 *)(a1->f0x90_64)));
    v3 = (a1->f0x24_8 & 0xfb) | ((uint8_t)v2 << 2);
    a1->f0x24_8 = v3;
    v4 = sub_1440e3e60(a2->f0x40_32);
    v5 = 1;
    v6 = (v3 & 0xc7) | ((uint8_t)v4 << 3);
    a1->f0x24_8 = v6;
    v7 = (v6 & 0xf) | (a2->f0x64_8 << 6) | 0x80;
    v8 = v7;
    a1->f0x24_8 = v7;
    v9 = (struct s_141cac1e0_32 *)a1->f0x90_64;
    if (v9 == NULL) {
        v10 = NULL;
    } else {
        v10 = (struct s_1437e1570_0 *)sub_14074f4f0(v9->f0x9c_32);
        if (v10 != NULL) {
            sub_1437e1570(v10, __noarg, __noarg, __noarg);
            v8 = a1->f0x24_8;
            v5 = 0;
        }
    }
    if ((v8 & 2) != 0) {
        v11 = ((uint64_t)(sub_1440e3e80(((struct s_141be08c0_32 *)(a1->f0x28_64)), a3, ((char *)((void *)a1)) + 48, local_35)));
        v12 = *(uint32_u *)(v11 != 0 ? v11 + 8 : (uint64_t)&g_1465a6ed0);
        a1->f0x88_32 = v12;
        v13 = (struct s_141cac1e0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x90_64 + 156));
        if ((uint8_t)sub_140ee5f40(((struct s_140050480_34 *)(v13->f0x2128_64)), v12) != 0) {
            sub_1431fd110(((struct s_140030170_0 *)(((char *)((void *)v13)) + 8144)), ((struct s_1403c9470_0 *)(local_34)), v12);
            sub_140426f90(((struct s_1403c9470_0 *)(((char *)((void *)a1)) + 152)), local_34);
            sub_144ea5460(((struct s_1403c9470_0 *)(local_34)));
        }
        if (v5 == 0) {
            sub_1409c72e0(v10);
        }
    } else {
        a1->f0x88_32 = a2->f0x1c_32;
        a1->f0x30_32 = a2->f0x18_32;
    }
    return;
}

void sub_141cac3b0(struct class_1465cc1b0 *a1, struct s_141cac3b0_1 *a2)
{
    struct s_141cac3b0_32 *v1, *v3, *v11, *v21, *v23;
    struct s_141cac3b0_33 *v2;
    struct s_141cac3b0_34 *v4, *v12, *v24;
    uint32_t v5, v13, v17, v25;
    void *v6, *v10, *v14, *v26;
    uint64_t v7, v15, v27;
    struct s_141cac3b0_35 *v8;
    struct s_141cac3b0_38 *v9;
    struct s_141cac3b0_36 *v16;
    uint128_t v18, v19;
    float v20;
    struct s_141cac3b0_39 *v22;
    struct s_141cac3b0_37 *v28;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_141cac3b0_32 *)a1->f0x10_64;
    v2 = (struct s_141cac3b0_33 *)a1->f0x8_64;
    a2->f0x0_64 = ((uint64_t)(sub_144db7a60(v1)));
    local_88 = *(uint128_t *)(((char *)(sub_144db7a60(v1))) + 112);
    sub_144dc3790(&local_88, local_a8);
    a2->f0x48_32 = *(uint32_u *)&local_a8[8];
    a2->f0x4c_32 = v2->f0x1c_32;
    a2->f0x50_32 = v2->f0x14_32;
    a2->f0x58_32 = v2->f0x20_32;
    *(uint128_t *)(((char *)((void *)a2)) + 48) = *(uint128_t *)(((char *)((void *)v2)) + 48);
    v3 = (struct s_141cac3b0_32 *)a1->f0x10_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_141cac3b0_34 *)v3->f0x20_64;
    do {
        v5 = v4->f0xc_32;
        if (v5 == 0) goto continue_b7;
        v6 = (void *)v4->f0x10_64;
        v7 = 0;
        do {
            v8 = ((struct s_141cac3b0_35 *)(*(ptr_u *)(((char *)(v6)) + v7)));
            if (v8 == NULL) goto continue_b6;
            if ((uint8_t)VCALL(v8, 0)(v8, 0x287804cb)   == 0) goto continue_b6;
            v9 = (struct s_141cac3b0_38 *)v8->f0x80_64;
            a2->f0x44_32 = v9->f0x90_32;
            a2->f0x40_32 = v9->f0x98_32;
            a2->f0x5c_32 = v9->f0x9c_32;
            v10 = ((char *)((void *)a2)) + 32;
            *(uint128_t *)v10 = *(uint128_t *)(((char *)((void *)v9)) + 96);
            a2->f0x8_32 = 4;
            if (*(uint8_t *)(v8->f0x80_64 + 160) == 1) {
                local_68 = *(uint128_t *)v10;
                a2->f0x14_32 = 2 - (uint32_t)(uint8_t)sub_14025b360(&local_68);
            }
            a2->f0x48_32 = v8->f0x94_32;
            goto break_b8;
        continue_b6:
            v7 = v7 + 8;
        } while ((uint64_t)v5 << 3 != v7);
    continue_b7:
        v4 = (struct s_141cac3b0_34 *)v4->f0x28_64;
    } while (v4 != NULL);
break_b8:
    v11 = (struct s_141cac3b0_32 *)a1->f0x10_64;
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_141cac3b0_34 *)v11->f0x20_64;
    do {
        v13 = v12->f0xc_32;
        if (v13 == 0) goto continue_b15;
        v14 = (void *)v12->f0x10_64;
        v15 = 0;
        do {
            v16 = ((struct s_141cac3b0_36 *)(*(ptr_u *)(((char *)(v14)) + v15)));
            if (v16 == NULL) goto continue_b14;
            if ((uint8_t)VCALL(v16, 0)(v16, 0x2add226)   == 0) goto continue_b14;
            a1->f0x48_8 = a1->f0x48_8 | 1;
            v17 = v16->f0xb8_32;
            a2->f0x48_32 = v17;
            a2->f0x8_32 = 0;
            local_98 = *(uint128_t *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))) + 112);
            sub_144dc3790(&local_98, local_a8);
            v18 = v16->f0xbc_32;
            v19 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), *(uint128_u *)local_a8);
            if ((v16->f0xb4_8 & 2) != 0) {
                local_78 = v19;
                a2->f0x14_32 = 2 - (uint32_t)(uint8_t)sub_14025b360(&local_78);
                v20 = as_f32(v16->f0xb8_32);
            } else {
                v20 = as_f32(v17);
            }
            a2->f0x44_f32 = v20 - as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2));
            if ((v16->f0xaf_8 & 0x10) == 0) goto break_b16;
            a2->f0x10_32 = 0;
            v21 = (struct s_141cac3b0_32 *)a1->f0x10_64;
            if (v21 == NULL) {
                return;
            }
            v22 = (struct s_141cac3b0_39 *)sub_1455486a0(((struct s_140212fd0_33 *)(v21->f0x20_64)));
            if (v22 == NULL) goto break_b16;
            v22->f0xc0_8 = v22->f0xc0_8 | 1;
            goto break_b16;
        continue_b14:
            v15 = v15 + 8;
        } while ((uint64_t)v13 << 3 != v15);
    continue_b15:
        v12 = (struct s_141cac3b0_34 *)v12->f0x28_64;
    } while (v12 != NULL);
break_b16:
    v23 = (struct s_141cac3b0_32 *)a1->f0x10_64;
    if (v23 == NULL) {
        return;
    }
    v24 = (struct s_141cac3b0_34 *)v23->f0x20_64;
    do {
        v25 = v24->f0xc_32;
        if (v25 == 0) goto continue_b23;
        v26 = (void *)v24->f0x10_64;
        v27 = 0;
        do {
            v28 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v26)) + v27)));
            if (v28 == NULL) goto continue_b22;
            if ((uint8_t)VCALL(v28, 0)(v28, 0x8d3c5cab)   != 0) {
                sub_1442e53c0(((struct s_1442e53c0_0 *)(v28)), a2); return;
            }
        continue_b22:
            v27 = v27 + 8;
        } while ((uint64_t)v25 << 3 != v27);
    continue_b23:
        v24 = (struct s_141cac3b0_34 *)v24->f0x28_64;
    } while (v24 != NULL);
    return;
}
