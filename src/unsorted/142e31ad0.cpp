#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e31ad0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004c030.h"
#include "unsorted/140064010.h"
#include "unsorted/14020c490.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140432f60.h"
#include "unsorted/1404732d0.h"
#include "unsorted/14054f830.h"
#include "unsorted/1407bd800.h"
#include "unsorted/140c3de70.h"
#include "unsorted/1412129f0.h"
#include "unsorted/141226960.h"
#include "unsorted/141829d30.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144fdb1a0.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/1451a56d0.h"
#include "unsorted/1452fe170.h"
#include "unsorted/1452fe1a0.h"
#include "unsorted/1453e5ef0.h"

void sub_142e31ad0(void)
{
    uint32_t v1, v4, v10, v12, v13, v15, v18, v22, v25, v27, v28;
    uint64_t v2, v3, v6, v24;
    void *v5, *v14, *v19, *v20, *v23, *v29;
    int32_t v7, v9;
    int64_t v8;
    struct s_142e31ad0_32 *v11;
    struct s_142e31ad0_33 *v16, *v17;
    struct s_142e31ad0_34 *v21;
    struct s_142e31ad0_35 *v26;

    v1 = *(uint32_u *)&g_14a01e7ec;
    if (v1 != 0) {
        v2 = 0;
        v3 = 1312;
        v4 = v1;
        do {
            v5 = *(ptr_u *)&g_14a01e7f0;
            v6 = (uint64_t)v5 + v2 * 1536 + 1440;
            v7 = *(uint32_u *)v6;
            if (v7 < 1) goto continue_b11;
            v8 = 0;
            v9 = v7;
            do {
                v10 = *(uint32_u *)(((char *)(v5)) + v3 + (v8 << 3));
                if (v10 == 0x1ffff) goto continue_b9;
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                v12 = v10 & 0x1ffff;
                v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                if ((~v13 & v11->f0x30_32) != 0 || (v13 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b9;
                v14 = (void *)v11->f0x0_64;
                if (v14 != NULL) {
                    sub_142e31c70(((struct s_1400016d0_33 *)(((char *)(v14)) + v12 * v11->f0x8_32)));
                    v9 = *(uint32_u *)v6;
                }
            continue_b9:
                v8 = v8 + 1;
            } while (v8 < v9);
            v4 = *(uint32_u *)&g_14a01e7ec;
        continue_b11:
            v2 = v2 + 1;
            v3 = v3 + 1536;
        } while (v2 < v4);
    }
    v15 = *(uint32_u *)&g_14a01e7fc;
    if (v15 == 0) {
        return;
    }
    v16 = ((struct s_14000bb80_33 *)(*(ptr_u *)&g_14a01e800));
    v17 = v16;
    do {
        v18 = v17->f0x24_32;
        if (v18 == 0) goto continue_b25;
        v19 = (void *)v17->f0x28_64;
        v20 = v19;
        do {
            v21 = ((struct s_140c3de90_0 *)(*(ptr_u *)v20));
            v22 = v21->f0x84_32;
            if (v22 == 0) goto continue_b24;
            v23 = (void *)v21->f0x88_64;
            v24 = 0;
            do {
                v25 = *(uint32_u *)(((char *)(v23)) + v24);
                if (v25 == 0x1ffff) goto continue_b23;
                v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                v27 = v25 & 0x1ffff;
                v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
                if ((~v28 & v26->f0x30_32) != 0 || (v28 & 0x7fe0000) != (v25 & 0xfffe0000)) goto continue_b23;
                v29 = (void *)v26->f0x0_64;
                if (v29 != NULL) {
                    sub_142e31c70(((struct s_1400016d0_33 *)(((char *)(v29)) + v27 * v26->f0x8_32)));
                }
            continue_b23:
                v24 = v24 + 4;
            } while ((uint64_t)v22 << 2 != v24);
        continue_b24:
            v20 = ((char *)(v20)) + 8;
        } while ((uint64_t)v20 != (uint64_t)v19 + ((uint64_t)v18 << 3));
    continue_b25:
        v17 = ((struct s_14000bb80_33 *)(((char *)((void *)v17)) + 56));
    } while ((uint64_t)v17 != (uint64_t)v15 * 56 + (uint64_t)v16);
    return;
}

uint128_t sub_142e31c70(struct s_142e31c70_0 *a1)
{
    uint128_t xmm0;
    uint32_t v1, v17, v20;
    struct s_142e31c70_33 *v2;
    struct s_142e31c70_34 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v22, v23, v27, v28;
    uint16_t v18;
    uint64_t v19, v32, v33, v34, v36, v39, v40, v42;
    uint8_t v21, v26;
    float v24, v25, v29, v30;
    struct s_142e31c70_37 *v31;
    bool v35, v41;
    void *v37, *v43;
    struct class_1466aadb0 *v38;
    uint8_t local_220[8];
    uint8_t local_218[305];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];

    if ((uint8_t)sub_1407bdfb0(*(uint32_u *)(a1->f0x20_64 + 1044)) == 0) {
        if (*(uint8_t *)&g_14a01f1f2 != 0) {
            return xmm0;
        }
    } else if (*(uint8_t *)&g_14a01f1f1 != 0) {
        return xmm0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_142e31c70_33 *)sub_144fe39f0(v1);
    if (v2 == NULL) {
        return xmm0;
    }
    v3 = (struct s_142e31c70_34 *)sub_1451a56d0(((struct s_14019bd30_0 *)(v2->f0x78_64)));
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    local_a8 = v5;
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v4);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    sub_144dc3790(&local_a8, local_218);
    v15 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v_fmul32x4(v10, u128(0x457a0000457a0000, 0x457a0000457a0000)), *(uint128_u *)local_218);
    local_b8 = v5;
    xmm0 = sub_144dc3790(&local_b8, local_218);
    v16 = v_shuffle32x4(v_shuffle32x4(v15, v_select32x4(v_fcmp_olt32x4(v15, u128(0xc6e0c000c6e0c000, 0xc6e0c000c6e0c000)), u128(0xc6e0c000c6e0c000, 0xc6e0c000c6e0c000), v_select32x4(v_fcmp_olt32x4(u128(0x46e0c00046e0c000, 0x46e0c00046e0c000), v15), u128(0x46e0c00046e0c000, 0x46e0c00046e0c000), v15)), 4, 5, 2, 3), *(uint128_u *)local_218, 0, 1, 6, 3);
    if (v3 != NULL) {
        v17 = v3->f0xd0_32 & 0x7ff;
        if ((uint8_t)(a1->f0xfa_8 - 5) > 1) {
            if (v17 != 510) goto L_142e31f24;
            v18 = v3->f0x298_16;
            if (((uint8_t)v18 & 0x10) != 0) {
                return xmm0;
            }
            v3->f0x298_16 = v18 | 0x10;
            v19 = (uint64_t)local_88;
        } else {
            if (v17 != 511) goto L_142e31f24;
            v20 = v3->f0x368_32;
            if ((v20 >> 17) & 1) {
                return xmm0;
            }
            v3->f0x368_32 = v20 | 0x20000;
            v19 = (uint64_t)local_78;
        }
        *(uint128_t *)v19 = v16;
        sub_1452fe170(v3, ((void *)(v19)));
        v21 = a1->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v21, a1->f0x9c_32, local_218) == 0) {
            v22 = 0;
        } else {
            v22 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v21 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_218 << 4));
        }
        v23 = v_fmul32x4(v22, v22);
        v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
        v25 = as_f32(rsqrtss(as_u32(v24)));
        return sub_1453e5ef0(v3, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v24), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v25 * v25 * v24, -0.5f, 0.5f), v25, v25) * v24), 0, 32));
    }
L_142e31f24:
    *(uint32_u *)&local_218[40] = 0;
    *(v256_u *)&local_218[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_218 = (void *)&g_146714218;
    *(uint128_t *)&local_218[48] = 0;
    *(uint32_u *)&local_218[64] = 0x104083;
    *(uint128_u *)&local_218[72] = 0;
    *(uint32_u *)&local_218[88] = 0;
    *(uint64_u *)&local_218[92] = 0xbf800000;
    *(uint8_t *)&local_218[100] = 0;
    *(v256_u *)&local_218[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_218[168] = 0;
    *(uint8_t *)&local_218[184] = 0;
    *(uint128_t *)&local_218[192] = 0;
    *(uint32_u *)&local_218[208] = 0;
    *(uint64_u *)&local_218[212] = 0x42700000;
    *(uint8_t *)&local_218[220] = 0;
    *(uint128_t *)&local_218[224] = 0;
    *(uint32_u *)&local_218[244] = 0;
    *(v256_u *)&local_218[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_218[92] = 0x40800000;
    *(uint32_u *)&local_218[240] = 0x1ffff;
    local_d8 = 0;
    local_c8 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_c8, &local_d8) == 0) {
        *(uint32_u *)&local_218[244] = 0;
    }
    *(uint128_t *)&local_218[272] = 0;
    *(uint128_t *)&local_218[128] = 0;
    v26 = a1->f0x30_8;
    if ((uint8_t)sub_144dd12a0(v26, v1, local_220) == 0) {
        v27 = 0;
    } else {
        v27 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v26 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_220 << 4));
    }
    v28 = v_fmul32x4(v27, v27);
    local_98 = v16;
    v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
    v30 = as_f32(rsqrtss(as_u32(v29)));
    *(uint32_u *)&local_218[212] = (uint32_t)-(int32_t)(1.1754944e-38f <= v29) & as_u32(f32_fma(f32_fma(v30 * v30 * v29, -0.5f, 0.5f), v30, v30) * v29);
    sub_1452fe1a0(local_218, &local_98);
    v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint64_u *)local_220 = 0;
    v32 = v31->f0x20_64;
    if ((uint8_t)(a1->f0xfa_8 - 5) > 1) {
        for (;;) {
            if ((uint32_t)v32 == 0x1fffe) {
                __trap("bp");
            }
            v33 = (uint64_t)(uint32_t)v32 << 2;
            v34 = v31->f0x20_64;
            v35 = v32 == v34;
            v31->f0x20_64 = v35 ? (*(uint32_u *)(v31->f0x28_64 + v33) & 0x1ffff) | (v32 & 0xffffffff00000000) : v34;
            if (v32 != v34) {
                v32 = v35 ? v32 : v34;
            } else {
                break;
            }
        }
        v31->f0x10_32 = v31->f0x10_32 + 1;
        v36 = v31->f0x28_64 + v33;
        *(uint32_u *)v36 = *(uint32_u *)v36 | v31->f0x30_32;
        v37 = (void *)v31->f0x0_64;
        if (v37 == NULL) {
            __trap("bp");
        }
        v38 = ((struct class_1466aadb0 *)(((char *)(v37)) + v31->f0x8_32 * (uint32_t)v32));
        if (v31->f0x18_64 != 0) {
            sub_14004c030(v31, v38);
        }
        ((struct class_1466ab240 *)((struct class_1466ab240 *)v38))->ctor(((struct s_140fdecc0_1 *)(local_218)), 16, 0.0);
    } else {
        for (;;) {
            if ((uint32_t)v32 == 0x1fffe) {
                __trap("bp");
            }
            v39 = (uint64_t)(uint32_t)v32 << 2;
            v40 = v31->f0x20_64;
            v41 = v32 == v40;
            v31->f0x20_64 = v41 ? (*(uint32_u *)(v31->f0x28_64 + v39) & 0x1ffff) | (v32 & 0xffffffff00000000) : v40;
            if (v32 != v40) {
                v32 = v41 ? v32 : v40;
            } else {
                break;
            }
        }
        v31->f0x10_32 = v31->f0x10_32 + 1;
        v42 = v31->f0x28_64 + v39;
        *(uint32_u *)v42 = *(uint32_u *)v42 | v31->f0x30_32;
        v43 = (void *)v31->f0x0_64;
        if (v43 == NULL) {
            __trap("bp");
        }
        v38 = ((struct class_1466aadb0 *)(((char *)(v43)) + v31->f0x8_32 * (uint32_t)v32));
        if (v31->f0x18_64 != 0) {
            sub_14004c030(v31, v38);
        }
        ((struct class_1466aadb0 *)(v38))->ctor(((struct s_140fdecc0_1 *)(local_218)), 0x20000, -1.0f, 0xbf800000);
    }
    *(ptr_u *)local_220 = v38;
    ((int8_t (*)(FD_ANYARGS))sub_1412129f0)(a1, local_220,   &xmm0);
    return xmm0;
}
