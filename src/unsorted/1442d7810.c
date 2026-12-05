#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442d7810.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140070440.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/140c892f0.h"
#include "unsorted/140e789a0.h"
#include "unsorted/142fd6400.h"
#include "unsorted/1434ae710.h"
#include "unsorted/143605980.h"
#include "unsorted/1442c1e50.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e37130.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/1450a0c20.h"
#include "unsorted/145155df0.h"
#include "unsorted/1454198e0.h"
#include "unsorted/14586e5e0.h"

void sub_1442d7810(uint64_t a1, struct s_1442d7810_1 *a2)
{
    void *v1, *v4;
    uint64_t v2, v3;
    uint32_t v5;

    if (a2->f0x4_32 == 0) {
        return;
    }
    v1 = (void *)a2->f0x8_64;
    do {
        v2 = sub_1442d7880(*(uint64_u *)v1);
        v3 = a2->f0x4_32;
        if ((uint8_t)v2 == 0) {
            v4 = v1 + 8;
            memmove(v1, v4, (v3 << 3) + a2->f0x8_64 - (uint64_t)v4);
            v5 = a2->f0x4_32 - 1;
            a2->f0x4_32 = v5;
            v3 = v5;
        } else {
            v1 = v1 + 8;
        }
    } while ((uint64_t)v1 != ((uint64_t)(uint32_t)v3 << 3) + a2->f0x8_64);
    return;
}

int32_t sub_1442d7880(struct s_1442d7880_0 *a1)
{
    struct s_1442d7880_32 *v1, *v9;
    struct s_1442d7880_33 *v2;
    struct s_1442d7880_34 *v3, *v11;
    uint32_t v4, v12, v24;
    void *v5, *v13;
    uint64_t v6, v10, v15, v16, v18, v19, v22, v30;
    struct s_1442d7880_35 *v7;
    struct s_1442d7880_36 *v8;
    struct s_1442d7880_37 *v14;
    uint8_t v17;
    struct s_1442d7880_38 *v20;
    struct s_1442d7880_39 *v21;
    struct s_144e40a00_0 *v23;
    uint128_t v25, v26, v27;
    float v28, v29;
    struct s_1442d7880_41 *v31;
    uint8_t local_e8[92];

    v1 = (struct s_1442d7880_32 *)a1->f0x10_64;
    v2 = (struct s_1442d7880_33 *)sub_144db7a60(v1);
    if (((v1 == NULL) | (v2 == NULL)) == 0) {
        v3 = (struct s_1442d7880_34 *)v1->f0x20_64;
        do {
            v4 = v3->f0xc_32;
            if (v4 == 0) goto continue_b8;
            v5 = (void *)v3->f0x10_64;
            v6 = 0;
            do {
                v7 = *(ptr_u *)(v5 + v6);
                if (v7 == NULL) goto continue_b7;
                if ((uint8_t)VCALL(v7, 0)(v7, 0x29432610)   == 0) goto continue_b7;
                v8 = (struct s_1442d7880_36 *)sub_144d9f7c0(v2->f0x9c_32);
                if (v8 != NULL) {
                    v8->f0x6ece_8 = (v7->f0xfc_8 >> 5) & 1;
                }
                v9 = (struct s_1442d7880_32 *)a1->f0x10_64;
                if (v9 == NULL) {
                    v10 = 0;
                } else {
                    v11 = (struct s_1442d7880_34 *)v9->f0x20_64;
                    v10 = 0;
                    do {
                        v12 = v11->f0xc_32;
                        if (v12 == 0) goto continue_b19;
                        v13 = (void *)v11->f0x10_64;
                        v10 = 0;
                        do {
                            v14 = *(ptr_u *)(v13 + v10);
                            if (v14 == NULL) goto continue_b18;
                            if ((uint8_t)VCALL(v14, 0)(v14, 0x8d3c5cab)   == 0) goto continue_b18;
                            if ((uint8_t)sub_140e789a0(v7->f0x3c_32) != 0) {
                                v15 = 0;
                                goto L_b22;
                            }
                            v16 = (v10 & 0xffffffffffffff00) | 1;
                            if (v14->f0x34_32 == 0x8451f94f) {
                                return v16;
                            }
                            v17 = 0;
                            goto L_b23;
                        continue_b18:
                            v10 = v10 + 8;
                        } while ((uint64_t)v12 << 3 != v10);
                    continue_b19:
                        v11 = (struct s_1442d7880_34 *)v11->f0x28_64;
                    } while (v11 != NULL);
                }
                v18 = sub_140e789a0(v7->f0x3c_32);
                v15 = (v10 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v18 == 0) {
                    return v15;
                }
                v14 = NULL;
            L_b22:
                v19 = sub_1442c47b0(v7->f0xc8_32);
                v16 = (v15 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v19 != 0) {
                    return v16;
                }
                v17 = v15;
            L_b23:
                sub_14586e5e0((void *)a1 + 48);
                v20 = (struct s_1442d7880_38 *)sub_144dd79f0(v2->f0x9c_32);
                if (v20 != NULL) {
                    v21 = (struct s_1442d7880_39 *)v20->f0x11e8_64;
                    if (v21 != NULL) {
                        class_1461bf888__ctor_5((struct class_1461bf888 *)local_e8);
                        if ((uint8_t)sub_145156580(v21->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v21->f0x2760_8, *(uint32_u *)&local_e8[64], *(uint32_u *)&local_e8[88]) != 0) goto L_b27;
                    }
                }
                v22 = sub_1450a0e20(v2, 0);
                v16 = (v16 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v22 == 0) {
                    return v16;
                }
            L_b27:
                v15 = (v16 & 0xffffffffffffff00) | 1;
                if ((a1->f0x50_8 & 0x20) == 0) {
                    return v15;
                }
                v23 = (struct s_144e40a00_0 *)sub_144e63d10(v2->f0x9c_32);
                if (v23 == NULL) {
                    v24 = 0xbf800000;
                } else {
                    sub_144e40a00(v23, local_e8);
                    v25 = *(uint128_t *)local_e8;
                    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
                    v29 = as_f32(rsqrtss(as_u32(v28)));
                    v24 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v28), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v29 * v29 * v28, -0.5f, 0.5f), v29, v29) * v28), 0, 32);
                }
                if (v17 != 0) {
                    v30 = 1;
                } else {
                    v30 = (uint32_t)sub_1442d7b60(v14);
                }
                sub_142fd6800(v2, v30, 0.25f, 0, 1, v24);
                sub_140c892f0(*(uint64_u *)(sub_144d9f7c0(v2->f0x9c_32) + 0x6e68), 0x1a53e8e4);
                v31 = (struct s_1442d7880_41 *)sub_144e371c0(v2->f0x9c_32);
                if (v31 == NULL) {
                    return v15;
                }
                v31->f0x62_8 = 1;
                return v15;
            continue_b7:
                v6 = v6 + 8;
            } while ((uint64_t)v4 << 3 != v6);
        continue_b8:
            v3 = (struct s_1442d7880_34 *)v3->f0x28_64;
        } while (v3 != NULL);
        v15 = 0;
    } else {
        v15 = 0;
    }
    return v15;
}

int32_t sub_1442d7b60(struct s_1442d7b60_0 *a1)
{
    struct s_1442d7b60_32 *v1;
    uint32_t v2, v4, v10;
    struct s_144e40a00_0 *v3;
    uint128_t v5, v6, v7;
    float v8, v9;
    uint8_t local_28[16];

    v1 = (struct s_1442d7b60_32 *)sub_144ecff10(a1->f0x8_64);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = (struct s_144e40a00_0 *)sub_144e63d10(v1->f0x9c_32);
        if (v3 == NULL) {
            v4 = a1->f0x38_32;
            v2 = v4 < 5 ? v4 + 1 : 5;
        } else {
            sub_144e40a00(v3, local_28);
            v5 = v_fsub32x4(*(uint128_t *)local_28, *(uint128_u *)((void *)v3 + 2096));
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            v9 = as_f32(rsqrtss(as_u32(v8)));
            *(uint32_u *)local_28 = (uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8);
            *(uint32_u *)&local_28[12] = 5;
            *(uint64_u *)&local_28[4] = 0x23f000000;
            v10 = (uint32_t)sub_1454198e0(local_28, sub_144ecff10(a1->f0x8_64));
            v2 = v10 > 4 ? 5 : v10 + 1;
        }
    }
    return v2;
}
