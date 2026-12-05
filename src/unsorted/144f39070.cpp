#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f39070.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140018d40.h"
#include "unsorted/140031d50.h"
#include "unsorted/140051bc0.h"
#include "unsorted/1400554e0.h"
#include "unsorted/14005b8c0.h"
#include "unsorted/14005c700.h"
#include "unsorted/140068c00.h"
#include "unsorted/1400b0760.h"
#include "unsorted/1406c9ab0.h"
#include "unsorted/140885a80.h"
#include "unsorted/140c5cec0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e67f30.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/1450df9f0.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/14515f6e0.h"
#include "unsorted/1455db8cc.h"

void class_14646f810::vf12(struct class_1462e68f0 *a2, struct s_140004ce0_1 *a3, uint64_t a4)
{
    uint32_t v1, v11, v12, v13, v15, v19, v23, v26, v27;
    struct s_144e91330_0 *v2;
    struct s_144f39070_32 *v3;
    uint128_t v4, v8;
    float v5, v9;
    uint8_t v6, v7;
    bool v10, v29;
    struct s_144f39070_37 *v14;
    struct s_144f39070_38 *v16;
    uint64_t v17, v18, v21;
    void *v20, *v25;
    struct s_144f39070_35 *v22;
    struct s_144f39070_34 *v24;
    struct s_1400b0760_2 *v28;
    uint8_t local_91;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[24];
    uint8_t local_6c[4];

    v1 = a2->f0x9c_32;
    v2 = (struct s_144e91330_0 *)a2->f0x20_64;
    *(uint64_u *)&local_88[16] = a4;
    v3 = (struct s_144f39070_32 *)sub_1450dfa40(v1);
    ((void (*)(FD_ANYARGS))sub_144f39410)(a2,   &v4);
    v5 = this->f0x6bc_f32;
    v6 = 1;
    *(ptr_u *)&local_88[8] = this;
    if (v5 > 0.0f) {
        v7 = this->f0x6c4_8;
        ((void (*)(FD_ANYARGS))sub_144f39410)(a2,   &v8);
        sub_144f39600(((struct s_1400554e0_0 *)(local_88)), v8, v5, v7 >> 7);
        if (*(uint8_t *)&local_88[4] == 0) {
            v9 = *(float_u *)local_88;
            if (class_1462e6510__vf21((struct class_1462e6510 *)a2) != 0) {
                v10 = v3 == NULL;
                if (v10) {
                    v11 = 1;
                } else {
                    v11 = v3->f0x14_32;
                }
                v12 = a3->f0x8_32;
                local_8c = (uint32_t)sub_1450e52e0(((void *)(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312))), v12);
                local_90 = (uint32_t)VCALL(a3, 5)(a3, v12);
                local_91 = (uint8_t)VCALL(a3, 4)(a3);
                if ((int32_t)v11 < 1) {
                    return;
                }
                if (v10) {
                    v13 = 0xffffffff;
                    do {
                        v14 = ((struct s_14005b8c0_0 *)(*(ptr_u *)(*(uint64_u *)&local_88[8] + 8)));
                        if (v14 == NULL) goto continue_b32;
                        if (v14->f0x68_64 != 0) {
                            v15 = 3;
                        } else if (v14->f0x60_64 != 0) {
                            v15 = 2;
                        } else {
                            v15 = v14->f0x58_64 != 0;
                        }
                        v16 = ((struct s_14005d3e0_43 *)(*(ptr_u *)&local_88[8]));
                        *(uint32_u *)local_88 = 0;
                        sub_1400b0760(local_88, local_6c, v14, (uint32_t)v16->f0x14_16 & 0x7fff, local_8c, v15, (uint32_t)v4, local_90, local_91, 0x3f800000);
                        v13 = 0;
                    continue_b32:
                        v11 = v11 - 1;
                    } while (v11 != 0);
                } else {
                    v17 = 0;
                    v18 = 0;
                    v13 = 0xffffffff;
                    do {
                        v19 = v3->f0x14_32;
                        v20 = (void *)v3->f0x18_64;
                        v21 = sub_145160cd0(v19, v20, (uint32_t)v17);
                        v22 = (struct s_144f39070_35 *)sub_145160cb0(v19, v20, (uint32_t)v17);
                        if (v22 == NULL || (~*(uint32_u *)(((char *)(v20)) + v18) & 0x3fffff) == 0 || (*(uint32_u *)(v3->f0x30_64 + ((uint64_t)((uint32_t)v17 >> 5) << 2)) >> ((uint32_t)v17 & 0x1f)) & 1) goto continue_b10;
                        if (v22->f0x68_64 != 0) {
                            v23 = 3;
                        } else if (v22->f0x60_64 != 0) {
                            v23 = 2;
                        } else {
                            v23 = v22->f0x58_64 != 0;
                        }
                        v24 = ((struct s_14005d3e0_43 *)(*(ptr_u *)&local_88[8]));
                        *(uint32_u *)local_88 = v21;
                        sub_1400b0760(local_88, local_6c, v22, (uint32_t)v24->f0x14_16 & 0x7fff, local_8c, v23, (uint32_t)v4, local_90, local_91, 0x3f800000);
                        v13 = v21;
                    continue_b10:
                        v17 = v17 + 1;
                        v18 = v18 + 112;
                    } while (v11 != v17);
                }
                if (v13 == -1) {
                    return;
                }
                v25 = *(ptr_u *)&local_88[16];
                v26 = ((uint32_t)1 << ((uint8_t)v13 & 0x1f)) & 0x1f;
                v27 = (uint32_t)*(uint16_u *)v25 & 0xffff8000;
                *(uint16_u *)v25 = v27 + (uint64_t)v26 + 8160;
                if (v9 != -1.0f) {
                    *(uint16_u *)*(uint64_u *)&local_88[16] = v27 | v26 | ((uint32_t)(uint8_t)f32_to_i32_trunc(v9 * 255.0f) << 5) | 0x2000;
                }
                return;
            }
            v6 = 0;
        }
    }
    if (v3 == NULL) {
        v28 = NULL;
    } else {
        v28 = (struct s_1400b0760_2 *)sub_145160cb0(v3->f0x14_32, ((void *)(v3->f0x18_64)), 0);
    }
    v29 = v28 == NULL;
    if ((v6 & v29) != 0) {
        return;
    }
    if (v29) {
        v28 = (struct s_1400b0760_2 *)sub_144e91330(v2);
    }
    sub_140051bc0(((struct class_14646da30 *)(*(uint64_u *)&local_88[8])), ((struct s_140051bc0_1 *)(a2)), a3, v28, *(uint64_u *)&local_88[16]);
    return;
}

int32_t class_1463dd9c0__vf5(void)
{
    return *(uint32_u *)&g_1484dc978;
}

void sub_144f39410(struct s_144f39490_0 *a1)
{
    uint64_t v1, v2;
    uint128_t local_28;

    v1 = *(uint64_u *)&g_149c3b740;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0) {
        v2 = 48;
    } else {
        v2 = 32;
    }
    local_28 = *(uint128_t *)(v1 + v2);
    sub_144f39490(a1, &local_28);
    return;
}

uint128_t sub_144f39490(struct s_144f39490_0 *a1, void *a2)
{
    uint32_t v1, v2;
    struct s_144f39490_32 *v3;
    void *v4;
    uint128_t v5, v6, v7, v8, v9, v12;
    float v10, v11;
    uint8_t local_58[32];
    uint8_t local_38[32];

    *(uint64_u *)local_58 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_58[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_58[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_58[24] = 0xff7fffffff7fffff;
    v1 = a1->f0xa4_32;
    if ((~v1 & 0x7ffe) != 0) {
        v2 = (v1 >> 1) & 0x3fff;
        if (((uint8_t)v1 & 1) == 0) {
            v3 = ((struct s_140019720_34 *)(*(ptr_u *)&g_1498e6400));
        } else {
            v3 = ((struct s_140019720_34 *)(*(ptr_u *)&g_1498e6408));
        }
        if ((((uint32_t)1 << ((uint8_t)(v1 >> 1) & 7)) & *(uint8_t *)(v3->f0x28_64 + (v2 >> 3))) != 0) {
            v4 = (void *)(v2 * v3->f0x8_32 + v3->f0x0_64);
            if (v4 != NULL) {
                sub_144e67f30(((struct s_1400b5b20_0 *)(v4)), v1 >> 16, local_58);
                v5 = *(uint128_t *)local_58;
                v6 = *(uint128_t *)&local_58[16];
                v7 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v5, v6), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v6, v5), *(uint128_u *)a2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
                v11 = as_f32(rsqrtss(as_u32(v10)));
                return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
            }
        }
    }
    VCALL(a1, 71)(a1, local_38);
    v12 = *(uint128_t *)&local_38[16];
    *(uint128_t *)local_58 = *(uint128_t *)local_38;
    *(uint128_t *)&local_58[16] = v12;
    v5 = *(uint128_t *)local_58;
    v6 = *(uint128_t *)&local_58[16];
    v7 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v5, v6), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v6, v5), *(uint128_u *)a2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
}

void sub_144f39600(struct s_144f39600_0 *a1, uint128_t a2, float a3, uint8_t a4)
{
    float v1, v3;
    uint128_t v2;

    v1 = *(float_u *)&g_146b55c64;
    if (v1 != 0.0f) {
        v2 = insert128(a2, as_u32(as_f32((uint32_t)a2) / v1), 0, 32);
    } else if (f32_lessgreater(as_f32((uint32_t)a2), 0.0f) || f32_unordered(as_f32((uint32_t)a2), 0.0f)) {
        v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
    } else {
        v2 = 0x3f800000;
    }
    v3 = (as_f32((uint32_t)v2) - f32_max_x86(a3 + -1.5f, 0.0f)) * 0.6666667f;
    a1->f0x0_32 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v3)), 0, 32));
    a1->f0x4_8 = a4 != 0 ? (uint32_t)!(a3 > as_f32((uint32_t)v2)) : (uint32_t)(as_f32((uint32_t)v2) > f32_max_x86(a3 + 1.5f, 0.0f));
    return;
}
