#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a406c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004380.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1401ef950.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/140989c90.h"
#include "unsorted/141fd88e0.h"
#include "unsorted/141fd8910.h"
#include "unsorted/1430ccdd0.h"
#include "unsorted/143c84520.h"
#include "unsorted/144a37a90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144fbd980.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145228fb0.h"

uint64_t sub_144a406c0(struct class_1466cb1e0 *a1, struct s_144a406c0_1 *a2)
{
    uint64_t r9;
    uint8_t v1, v6, v8, v9, v10, v12, v14, v16, v17, v19;
    bool v2;
    struct s_144a406c0_32 *v3;
    uint64_t v4, v13;
    uint32_t v5, v27;
    struct s_144a406c0_33 *v7;
    struct s_144a406c0_34 *v11, *v15;
    struct s_144a406c0_35 *v18;
    struct s_1430d0a40_0 *v20;
    uint128_t v21, v22, v23, v26;
    float v24, v25;
    uint64_t local_50;
    uint8_t local_48[32];

    v1 = a2->f0x30_8;
    v2 = v1 != 3;
    if (!v2) {
        v3 = (struct s_144a406c0_32 *)sub_144e59150(a2->f0x9c_32);
        if ((v3->f0x10_8 & 4) != 0) {
            return (uint64_t)v3;
        }
    }
    if ((int8_t)a1->f0xb2a_8 < 0 || a1->f0x9d8_8 != 0) {
        v4 = 0;
    } else {
        v4 = (r9 & 0xffffffffffffff00) | (a1->f0x9da_8 ^ 1);
    }
    v5 = a1->f0x518_32;
    if (((uint8_t)v5 & 1) == 0) {
        v6 = v1;
        v7 = (struct s_144a406c0_33 *)(uint64_t)v5;
    } else {
        v8 = a1->f0xb2c_8;
        v7 = (struct s_144a406c0_33 *)sub_143c84520(a2, (v8 & 0x20) >> 5, (v8 & 0x40) >> 6, v4, !((v5 >> 17) & 1));
        v6 = a2->f0x30_8;
    }
    if (v6 == 2) {
        v7 = (struct s_144a406c0_33 *)sub_144e258f0(a2);
        if (v7 != NULL) {
            v7->f0x1ba_8 = v7->f0x1ba_8 & 0x7f;
        }
    }
    v9 = a1->f0xb2c_8;
    v3 = (struct s_144a406c0_32 *)(((uint64_t)v7 & 0xffffffffffffff00) | v9);
    if ((v9 & 1) != 0) {
        v10 = a2->f0x30_8;
        if (v10 != 2) {
            if (v10 != 4) goto L_b19;
            if (a2->f0xc0_16 == 12 || a2->f0xc2_16 == 12) goto L_b19;
        }
        v11 = (struct s_144a406c0_34 *)a2->f0x38_64;
        if (v11 == NULL) {
            v12 = (uint8_t)(uint64_t)v3 & 0xfe;
            a1->f0xb2c_8 = v12;
            v3 = (struct s_144a406c0_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | v12);
        } else {
            v11->f0x18_8 = v11->f0x18_8 & 0xbf;
            v13 = ((uint64_t)v7 & 0xffffffffffffff00) | a1->f0xb2c_8;
            v14 = (uint8_t)v13 & 0xfe;
            a1->f0xb2c_8 = v14;
            v3 = (struct s_144a406c0_32 *)((v13 & 0xffffffffffffff00) | v14);
        }
    }
L_b19:
    if ((a1->f0x501_8 & 1) != 0) {
        if ((a1->f0x510_32 & 0x100001) == 0) {
            v15 = (struct s_144a406c0_34 *)a2->f0x38_64;
            if (v15 != NULL) {
                v16 = a2->f0x30_8;
                if (v16 == 2) {
                    v15->f0x18_8 = v15->f0x18_8 & 0xbf;
                    v3 = (struct s_144a406c0_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | a1->f0xb2c_8);
                } else if (v16 == 4) {
                    if (a2->f0xc0_16 != 12 && a2->f0xc2_16 != 12) {
                        v15->f0x18_8 = v15->f0x18_8 & 0xbf;
                        v3 = (struct s_144a406c0_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | a1->f0xb2c_8);
                    }
                }
            }
            v17 = (uint8_t)(uint64_t)v3 & 0xfe;
            a1->f0xb2c_8 = v17;
            if ((a1->f0x518_8 & 8) == 0) {
                v3 = (struct s_144a406c0_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | v17);
            } else {
                sub_141fd88e0(a2);
                *(ptr_u *)local_48 = &local_50;
                *(ptr_u *)&local_48[8] = (void *)sub_144a409d0;
                *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
                local_50 = (uint64_t)a2;
                *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                v3 = (struct s_144a406c0_32 *)sub_1402e5b80(4, local_48);
            }
            if (a2->f0x30_8 == 2) {
                v18 = (struct s_144a406c0_35 *)a1->f0x10_64;
                v19 = v18->f0xfa_8 - 12;
                v3 = (struct s_144a406c0_32 *)(((uint64_t)v18 & 0xffffffffffffff00) | v19);
                if (v19 <= 2 && (a1->f0x519_8 & 0x40) == 0) {
                    v20 = (struct s_1430d0a40_0 *)sub_145228fb0(a1);
                    sub_144a40a20(a1->f0x10_64, local_48);
                    v21 = *(uint128_t *)local_48;
                    v3 = (struct s_144a406c0_32 *)a2->f0x20_64;
                    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
                    v25 = as_f32(rsqrtss(as_u32(v24)));
                    v26 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v24), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v25 * v25 * v24, -0.5f, 0.5f), v25, v25) * v24), 0, 32);
                    if (v3 != NULL && *(int8_t *)((void *)v3 + 1044) <= -1) {
                        v26 = ~insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) < 0.0f), 0, 32) & insert128(0x41200000, as_u32(f32_min_x86(10.0f, as_f32((uint32_t)v26))), 0, 32);
                    }
                    sub_1430d0a40(v20, v26);
                }
            }
            if (v2) {
                return (uint64_t)v3;
            }
            v3 = (struct s_144a406c0_32 *)sub_144e63d10(a2->f0x9c_32);
            if (v3 != NULL) {
                *(uint32_u *)((void *)v3 + 564) = (*(uint32_u *)((void *)v3 + 564) & 0xeffffbff) | 0x400;
            }
        }
    }
    if (v2) {
        return (uint64_t)v3;
    }
    v27 = a1->f0x500_32 & 0x8000;
    if (v27 == 0) {
        return v27;
    }
    v3 = (struct s_144a406c0_32 *)sub_144e63d10(a2->f0x9c_32);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    *(uint8_t *)((void *)v3 + 567) = *(uint8_t *)((void *)v3 + 567) & 0xef;
    return (uint64_t)v3;
}

void sub_144a40980(struct s_144a40980_0 *a1)
{
    struct s_144a40980_32 *v1;
    uint64_t v2;

    v1 = (struct s_144a40980_32 *)a1->f0xb18_64;
    if (v1 != NULL) {
        v2 = v1->f0xa0_64;
        if (v2 != 0) {
            ((fn_t)v2)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
        }
        sub_144d9c130(v1);
    }
    a1->f0xb18_64 = 0;
    return;
}

void sub_144a409d0(void *a1)
{
    void *v1;

    sub_141fd8910(*(uint64_u *)a1);
    v1 = (void *)sub_1450bb780(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 59)(v1, 0, 0, 0); return;
}

uint128_t sub_144a40a20(struct s_144a40a20_0 *a1, void *a2)
{
    void *v1;

    if (a1 != NULL) {
        v1 = (void *)sub_1450bb780(a1->f0x9c_32);
        if (v1 != NULL) {
            return sub_144fbe900(v1, a2);
        }
    }
    *(uint128_t *)a2 = 0;
    return 0;
}
