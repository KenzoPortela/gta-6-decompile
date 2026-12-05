#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c179a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140066af0.h"
#include "unsorted/1404f8590.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/140a21470.h"
#include "unsorted/140c96050.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144edd090.h"
#include "unsorted/144f47580.h"
#include "unsorted/145243df0.h"
#include "unsorted/14527f5c0.h"
#include "unsorted/14551dd20.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145901870.h"

int8_t class_14650d210::vf5(struct s_141c179a0_1 *a2)
{
    struct s_141c17a30_0 *v1;
    uint64_t v2, v6, v7;
    uint32_t v3, v4, v5;

    v1 = (struct s_141c17a30_0 *)a2->f0x0_64;
    v2 = ((uint64_t)(((char *)(sub_14073b020(v1))) + 256));
    v3 = *(uint32_u *)v2;
    if (this->f0x14_8 == 1) {
        v4 = v3 | 4;
        *(uint32_u *)v2 = v4;
        v5 = v4;
    } else {
        v5 = v3;
    }
    if (this->f0x15_8 == 1) {
        *(uint32_u *)v2 = v5 | 0x100;
    }
    v6 = sub_141c17a30(v1, ((char *)((void *)this)) + 16, a2->f0x8_8);
    v7 = ((uint64_t)(((char *)(sub_14073b020(((void *)(a2->f0x0_64))))) + 256));
    *(uint32_u *)v7 = (v3 & 0x104) | (*(uint32_u *)v7 & 0xfffffefb);
    return 2 - (uint8_t)v6;
}

int8_t sub_141c17a30(struct s_141c17a30_0 *a1, void *a2, uint64_t a3)
{
    struct s_141c17a30_33 *v1, *v2, *v4;
    uint32_t v3, v6;
    uint64_t v5;
    uint32_t local_2c;

    v1 = (struct s_141c17a30_33 *)a1->f0x0_64;
    if ((uint8_t)a3 != 0) {
        v2 = (struct s_141c17a30_33 *)sub_140a22d50(v1->f0x6e0_32);
        a3 = (uint32_t)a3;
        v1 = v2;
    } else {
        v2 = (struct s_141c17a30_33 *)v1->f0x890_64;
    }
    if (*(uint32_u *)a2 != 0) {
        v3 = a1->f0x110_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a3 = (uint32_t)a3;
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_2c = 0;
        }
        if ((uint8_t)a3 == 0 && ((uint8_t)v3 & 4) == 0) {
            v4 = (struct s_141c17a30_33 *)a1->f0x0_64;
            if (v4->f0x8c8_8 != 0) {
                v5 = (uint64_t)v4 + 2252;
                v6 = *(uint32_u *)a2;
                return (*(uint32_u *)v5 & v6) != 0;
            }
        }
        sub_141c17b30(((struct s_1400016d0_33 *)(v2)), &local_2c, (uint8_t)((v3 >> 8) & 1));
        v5 = (uint64_t)&local_2c;
        v6 = *(uint32_u *)a2;
        return (*(uint32_u *)v5 & v6) != 0;
    }
    return 1;
}

void sub_141c17b30(struct s_141c17b30_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v5, v6, v13, v27, v28, v29, v30;
    struct s_141c17b30_32 *v2;
    uint64_t v3, v11, v14, v22;
    uint8_t v4, v7;
    struct s_141c17b30_33 *v8;
    uint128_t v9, v12, v15, v16, v21, v23, v24;
    struct s_141c17b30_34 *v10;
    float v17, v18, v19, v25, v26;
    struct s_141c17b30_35 *v20;
    uint8_t local_d8[16];
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141c17b30_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_14527f5c0(a1, 0, 0, 1);
    v4 = v2->f0xf44_8;
    if ((v4 & 1) != 0) {
        if ((uint8_t)v3 != 0) {
            if ((uint8_t)sub_144f47580(v1, 0, 0) != 0) {
                v5 = 2;
            } else {
                v5 = (uint32_t)(uint8_t)sub_144edd090(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1) << 1;
            }
        } else {
            v5 = 2;
        }
        v6 = (*(uint32_u *)a2 & 0xfffffffd) | v5;
        *(uint32_u *)a2 = v6;
        v7 = v2->f0xf44_8;
    } else {
        v7 = v4;
    }
    if ((v7 & 4) != 0) {
        *(uint8_t *)a2 = *(uint8_t *)a2 | 1;
    }
    v8 = (struct s_141c17b30_33 *)sub_144e63d10(a1->f0x9c_32);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v10 = (struct s_141c17b30_34 *)v8->f0x860_64;
        if (v10 == NULL) {
            sub_144e40a00(v8, local_d8);
            v9 = v_fsub32x4(*(uint128_t *)local_d8, *(uint128_u *)(((char *)((void *)v8)) + 2096));
        } else if ((v10->f0x1d_8 & 2) != 0) {
            v11 = v8->f0x688_64;
            local_c0 = 0xffffffff00000000;
            *(uint64_u *)local_d8 = v11;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v12);
            v13 = (uint32_t)(uint16_t)v12 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v8))->vf47(local_d8, &local_c0, v13) == 0) {
                sub_144e40a00(v8, local_d8);
                v9 = v_fsub32x4(*(uint128_t *)local_d8, *(uint128_u *)(((char *)((void *)v8)) + 2096));
            } else {
                sub_144e40a00(v8, local_d8);
                local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                sub_144dc3790(&local_a8, &local_98);
                v14 = local_c0;
                local_b8 = local_98;
                sub_14551dd20(v14, &local_88, &local_b8, v13);
                v9 = v_fsub32x4(*(uint128_t *)local_d8, local_88);
            }
        } else {
            sub_144e40a00(v8, local_d8);
            v9 = v_fsub32x4(*(uint128_t *)local_d8, *(uint128_u *)(((char *)((void *)v8)) + 2096));
        }
    }
    v15 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    v18 = as_f32(rsqrtss(as_u32(v17)));
    if (v2->f0x148c_8 != 0 || v2->f0x1476_8 == 1) {
        sub_14002fc40(v2);
    }
    v19 = v2->f0x146c_f32;
    if (a3 != 0 || 1e-6f > f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19)) {
        v20 = (struct s_141c17b30_35 *)sub_1404f8b30(a1);
        if (v20 == NULL) {
            v21 = (uint128_t)as_u32(v19);
        } else {
            v22 = ((uint64_t)(sub_145901870(((struct s_1400ff260_0 *)(v20->f0x90_64)), v20->f0x98_16)));
            if (v22 == 0) {
                v21 = (uint128_t)as_u32(v19);
            } else {
                v21 = *(uint32_u *)sub_145243f40(((void *)(v22)), 5);
            }
        }
    } else {
        v21 = (uint128_t)as_u32(v19);
    }
    v23 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v17), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17), 0, 32);
    v24 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
    v25 = f32_max_x86(as_f32((uint32_t)v24), as_f32((uint32_t)v21));
    if (!(1e-6f > v25)) {
        *(uint32_u *)local_d8 = v21;
        if ((uint16_t)_fdtest(local_d8, 1e-6f, insert128(v24, as_u32(v25), 0, 32))   == 2) {
            v26 = 0.0f;
        } else {
            v26 = f32_max_x86(as_f32((uint32_t)v23), 0.0f) / as_f32((uint32_t)v21);
        }
        if ((uint8_t)v3 != 0) {
            v27 = *(uint32_u *)a2;
            if (0.01f > v26) {
                v28 = v27 | 4;
                *(uint32_u *)a2 = v28;
                return;
            }
            if (0.8f > v26) {
                v28 = v27 | 8;
                *(uint32_u *)a2 = v28;
                return;
            }
        } else {
            if (0.01f > v26) {
                v27 = *(uint32_u *)a2;
                v28 = v27 | 4;
                *(uint32_u *)a2 = v28;
                return;
            }
            if (0.3f > v26) {
                v27 = *(uint32_u *)a2;
                v28 = v27 | 8;
                *(uint32_u *)a2 = v28;
                return;
            }
            v29 = *(uint32_u *)a2;
            if (0.65f > v26) {
                v28 = v29 | 0x10;
                *(uint32_u *)a2 = v28;
                return;
            }
            v27 = v29;
        }
        v28 = v27 | 0x20;
        *(uint32_u *)a2 = v28;
        return;
    }
    v30 = *(uint32_u *)a2;
    if ((uint8_t)v3 != 0) {
        v27 = v30;
    } else {
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v23 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v23)))) {
            v28 = v30 | 0x38;
            *(uint32_u *)a2 = v28;
            return;
        }
        v27 = v30;
    }
    v28 = v27 | 4;
    *(uint32_u *)a2 = v28;
    return;
}
