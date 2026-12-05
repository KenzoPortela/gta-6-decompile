#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d61500.h"
#include "unsorted/140001000.h"
#include "unsorted/140067d10.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/1403b3c50.h"
#include "unsorted/1408aedb0.h"
#include "unsorted/140b8d6d0.h"
#include "unsorted/140be9480.h"
#include "unsorted/140d64c60.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ef6ee0.h"
#include "unsorted/144f46d60.h"
#include "unsorted/144fb58e0.h"
#include "unsorted/144ffa0a0.h"
#include "unsorted/145309ff0.h"
#include "unsorted/145b327b0.h"
#include "unsorted/145b327c0.h"
#include "unsorted/145b32810.h"
#include "unsorted/145b32840.h"
#include "unsorted/145b33510.h"
#include "unsorted/145b33610.h"

int32_t class_146398560::vf3(uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    if (this->f0x270_64 == 0) {
        if (((a2 == 0) | (a3 != 1)) != 0) {
            return 0;
        }
        v1 = 3;
    } else {
        if (this->f0x251_8 != 1) {
            if ((int32_t)a2 < 0) {
                return 0;
            }
            if (a2 > 3) {
                return 1;
            }
            switch ((uint64_t)a2) {
            case 0:
                if (a3 == 1) {
                    sub_145b327c0(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_145b327b0(this);
                return 0;
            case 1:
                if (a3 == 1) {
                    sub_141d615e0(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_145b32be0(this);
                return 0;
            case 2:
                if (a3 == 1) {
                    sub_145b32900(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_145b33610(this);
                return 0;
            case 3:
                if (a3 == 1) {
                    sub_145b32840(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_145b32e00(this);
                return 0;
            default:
                __unreachable();
            }
        }
        this->f0x251_8 = 0;
        v1 = 0;
    }
    sub_145b32810(this, v1);
    return 0;
}

void sub_141d615e0(struct class_146398560 *a1)
{
    float v1, v2, v18, v28, v29;
    int32_t v3, v15, v36;
    uint64_t v4, v21;
    uint32_t v5, v7, v10, v11, v27, v35;
    void *v6, *v12, *v20;
    struct s_144efaf60_0 *v8;
    struct s_141d615e0_32 *v9;
    uint128_t v13, v16, v17, v19, v22, v23, v24, v25, v26, v30, v31, v32, v33, v34;
    struct s_144ffa0a0_0 *v14;
    uint8_t local_548[44];
    uint32_t local_51c;
    uint128_t local_518;
    uint128_t local_508;
    uint128_t local_4f8;
    uint8_t local_4e8[988];

    v1 = a1->f0x260_f32 - a1->f0x18_f32;
    a1->f0x260_f32 = v1;
    if (a1->f0x220_8 != 1) {
        v2 = v1;
    } else {
        *(uint32_u *)local_4e8 = 0x1ffff;
        *(uint64_u *)&local_4e8[16] = 0xffffffffffff;
        *(uint32_u *)&local_4e8[24] = 0;
        *(uint64_u *)&local_4e8[80] = 0xffffffffffff;
        *(uint32_u *)&local_4e8[88] = 0;
        *(uint64_u *)&local_4e8[144] = 0xffffffffffff;
        *(uint32_u *)&local_4e8[152] = 0;
        *(uint64_u *)&local_4e8[208] = 0xffffffffffff;
        *(uint32_u *)&local_4e8[216] = 0;
        *(uint64_u *)&local_4e8[272] = 0xffffffffffff;
        *(uint32_u *)&local_4e8[280] = 0;
        *(uint64_u *)&local_4e8[336] = 0xffffffffffff;
        *(uint32_u *)&local_4e8[344] = 0;
        *(uint64_u *)&local_4e8[400] = 0xffffffffffff;
        *(uint32_u *)&local_4e8[408] = 0;
        *(uint64_u *)&local_4e8[464] = 0xffffffffffff;
        *(uint32_u *)&local_4e8[472] = 0;
        *(uint64_u *)&local_4e8[528] = 0xffffffffffff;
        *(uint32_u *)&local_4e8[536] = 0;
        *(uint64_u *)&local_4e8[592] = 0xffffffffffff;
        *(uint32_u *)&local_4e8[600] = 0;
        *(uint64_u *)&local_4e8[656] = 0xffffffffffff;
        *(uint32_u *)&local_4e8[664] = 0;
        *(uint64_u *)&local_4e8[720] = 0xffffffffffff;
        *(uint32_u *)&local_4e8[728] = 0;
        *(uint64_u *)&local_4e8[784] = 0xffffffffffff;
        *(uint32_u *)&local_4e8[792] = 0;
        *(uint64_u *)&local_4e8[848] = 0xffffffffffff;
        *(uint32_u *)&local_4e8[856] = 0;
        *(uint64_u *)&local_4e8[912] = 0xffffffffffff;
        *(uint32_u *)&local_4e8[920] = 0;
        *(uint64_u *)&local_4e8[976] = 0xffffffffffff;
        *(uint32_u *)&local_4e8[984] = 0;
        if ((uint8_t)sub_140b8fdf0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 544)), &local_51c, ((struct s_140005030_32 *)(local_4e8))) == 0) {
            return;
        }
        v3 = *(uint32_u *)&local_4e8[4];
        if (((v3 > 0) & (local_51c == 1)) == 1) {
            v4 = 0;
            do {
                *(uint128_t *)(((char *)((void *)a1)) + v4 + 48) = *(uint128_t *)(local_548 + (v4 << 1) + 128);
                v4 = v4 + 32;
            } while ((uint64_t)(uint32_t)v3 << 5 != v4);
        }
        v2 = a1->f0x260_f32;
    }
    if (v2 > 0.0f) {
        return;
    }
    a1->f0x260_32 = *(uint32_u *)&g_149e446ec;
    v5 = a1->f0x1a0_32;
    if (v5 != 0) {
        if (v5 == 8) {
            sub_145b32810(a1, 3); return;
        }
    } else {
        sub_141d61c50(a1);
    }
    v6 = ((char *)((void *)a1)) + 528;
    *(uint128_t *)v6 = 0;
    v7 = a1->f0x280_32;
    if (v7 == 0x1ffff) {
        v8 = NULL;
    } else {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a943ce0));
        v10 = v7 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0) {
            v8 = NULL;
        } else if ((v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v8 = NULL;
        } else {
            v8 = (struct s_144efaf60_0 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
        }
    }
    v12 = (void *)a1->f0x270_64;
    if (v12 == NULL) {
        v13 = 0;
    } else {
        local_4f8 = *(uint128_t *)(((char *)(v12)) + 112);
        sub_144dc3790(&local_4f8, local_4e8);
        v13 = *(uint128_t *)local_4e8;
        if (v8 != NULL) {
            v14 = (struct s_144ffa0a0_0 *)sub_144efaf60(v8, v12);
            if (v14 != NULL) {
                sub_144ffa0a0(v14, local_4e8);
                v13 = *(uint128_t *)local_4e8;
            }
        }
    }
    v15 = a1->f0x25c_32;
    if (v15 <= 7) {
        v16 = *(uint32_u *)&g_149e446e4;
        v17 = v_shuffle32x4(v13, v13, 2, 2, 6, 6);
        v18 = *(float_u *)&g_149e446a8;
        v19 = (uint128_t)as_u32(v18 * v18);
        v20 = ((char *)((void *)a1)) + ((int64_t)v15 << 5) + 48;
        v21 = v15;
        v22 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
        do {
            v23 = *(uint128_t *)v20;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v23)) & 7) == 0) goto continue_b21;
            v24 = *(uint32_u *)&g_1492dcfb8;
            local_508 = v23;
            if (sub_145b33510(&local_508, v24) != 0) goto continue_b21;
            local_518 = v23;
            if ((uint8_t)sub_145b334a0(a1, &local_518) != 0) goto continue_b21;
            v25 = v_shuffle32x4(v23, v23, 1, 1, 3, 3);
            ((void (*)(FD_ANYARGS))sub_144f46f40)(v23, v25, __noarg, __noarg,   &v26);
            if (as_f32((uint32_t)v26) - as_f32((uint32_t)v_shuffle64x2(v23, v23, 1, 2)) >= 10.0f) goto continue_b21;
            v27 = a1->f0x284_32;
            if (v27 - 1 <= 1) {
                v28 = *(float_u *)&g_149e446c8;
                v29 = as_f32((uint32_t)v26) - as_f32((uint32_t)sub_1408aedb0(insert128(v23, as_u32(as_f32((uint32_t)v23) - v28), 0, 32), insert128(v25, as_u32(as_f32((uint32_t)v25) - v28), 0, 32), v28 + as_f32((uint32_t)v23), insert128(v25, as_u32(as_f32((uint32_t)v25) + v28), 0, 32)));
                if (f32_max_x86(as_f32(as_u32(v29) ^ 0x80000000), v29) > 2.0f) goto continue_b21;
                if (v27 == 2) {
                    a1->f0x25c_32 = v21;
                    *(uint128_t *)v6 = v23;
                    break;
                }
            }
            v30 = v_fsub32x4(v23, v13);
            v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)), v_shuffle32x4(v19, v19, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b21;
            v33 = v_shuffle32x4(v23, v23, 2, 2, 6, 6);
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v17), v33) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(v33, v_fadd32x4(v17, u128(0xc0a00000c0a00000, 0xc0a00000c0a00000)))) == 0) goto continue_b21;
            v34 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
            if ((v_fcmp_uge32x4(v34, v22) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                *(uint128_t *)v6 = v23;
                v22 = v34;
            }
        continue_b21:
            v21 = v21 + 1;
            v20 = ((char *)(v20)) + 32;
        } while ((uint32_t)v21 != 8);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v6)) & 7) == 0) {
        v35 = a1->f0x284_32;
        if (v35 != 2) {
            if (v35 == 1) {
                *(uint128_t *)v6 = v13;
                a1->f0x250_8 = 0;
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 2); return;
            }
            v36 = a1->f0x254_32 + 1;
            a1->f0x254_32 = v36;
            if (v36 >= (int32_t)a1->f0x258_32) {
                sub_145b32810(a1, 3); return;
            }
        } else {
            a1->f0x284_32 = 1;
        }
        a1->f0x1e_8 = a1->f0x1e_8 | 1;
        return;
    }
    a1->f0x250_8 = 1;
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 2); return;
}

void sub_141d61c50(struct class_146398560 *a1)
{
    uint32_t v1, v3;
    struct s_141d61c50_32 *v2;
    uint128_t v4;
    int32_t v5;

    a1->f0x1f0_32 = 0;
    v1 = 0;
    do {
        v2 = (struct s_141d61c50_32 *)sub_144fb58e0(v1);
        if (v2 != NULL && v2->f0x84_32 == 8) {
            if ((uint8_t)VCALL(v2, 3)(v2)   != 0) {
                v3 = v2->f0x100_32;
                if (v3 == 21 || v3 == 19) {
                    v4 = *(uint128_t *)(((char *)((void *)v2)) + 32);
                    v5 = a1->f0x1f0_32;
                    a1->f0x1f0_32 = v5 + 1;
                    *(uint128_t *)(((char *)((void *)a1)) + ((int64_t)v5 << 4) + 432) = v4;
                }
            }
        }
        if (v1 > 108) break;
        v1 = v1 + 1;
    } while (a1->f0x1f0_32 != 4);
    return;
}
