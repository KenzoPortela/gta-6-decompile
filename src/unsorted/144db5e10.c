#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144db5e10.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140008b80.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140065ec0.h"
#include "unsorted/14006d200.h"
#include "unsorted/1400f3720.h"
#include "unsorted/14013b5a0.h"
#include "unsorted/1401d85a0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140d660f0.h"
#include "unsorted/140f3de40.h"
#include "unsorted/1415dd550.h"
#include "unsorted/144db6460.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e4f7f0.h"
#include "unsorted/144eb14c0.h"

int32_t sub_144db5e10(struct s_144db5e10_0 *a1, struct s_144db5e10_1 *a2, struct s_144db5e10_2 *a3, uint8_t a4)
{
    uint64_t v1, v2, v33, v34, v39, v40;
    void *v3, *v38;
    struct s_144db5e10_32 *v4;
    float v5, v9, v10, v15, v16, v17;
    uint128_t v6, v7, v8, v12, v13, v14, v18, v19, v20, v21, v22, v23, v24, v25, v26, v31, v32;
    struct s_144db5e10_33 *v11;
    uint32_t v27, v29, v36, v42, v43;
    uint8_t v28, v30, v41;
    struct s_144db5e10_34 *v35;
    struct s_144db6460_1 *v37;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    sub_144db6270(a2, a3->f0xfc_f32 * a2->f0x40_f32);
    sub_144db6400(a1->f0x8_64, a2, a3->f0xa0_32);
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (*(uint64_u *)&g_14ab760c8 != v1) {
        v2 = sub_144e24670(*(uint32_u *)(v1 + 156));
        if (v2 != 0) {
            v3 = (void *)(v2 + 96);
            v4 = (struct s_144db5e10_32 *)sub_140008bd0(v3, 17);
            if (v4 == NULL) {
                v5 = 0.0f;
            } else {
                local_98 = *(uint128_t *)((void *)v4 + 112);
                sub_144dc3790(&local_98, &local_d8);
                local_a8 = *(uint128_t *)(v1 + 112);
                sub_144dc3790(&local_a8, &local_78);
                v6 = v_fsub32x4(local_78, local_d8);
                v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
                v10 = as_f32(rsqrtss(as_u32(v9)));
                v5 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32)));
            }
            v11 = (struct s_144db5e10_33 *)sub_140008bd0(v3, 18);
            if (v11 != NULL) {
                local_b8 = *(uint128_t *)((void *)v11 + 112);
                sub_144dc3790(&local_b8, &local_e8);
                local_c8 = *(uint128_t *)(v1 + 112);
                sub_144dc3790(&local_c8, &local_88);
                v12 = v_fsub32x4(local_88, local_e8);
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
                v16 = as_f32(rsqrtss(as_u32(v15)));
                v17 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32)));
            } else {
                v17 = 0.0f;
            }
        } else {
            v4 = NULL;
            v11 = NULL;
            v5 = 0.0f;
            v17 = 0.0f;
        }
        v18 = *(uint128_t *)(v1 + 80);
        v19 = *(uint128_t *)((void *)a2 + 32);
        v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v18);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v19), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        if (v4 != NULL) {
            v27 = *(uint32_u *)(v4->f0x20_64 + 476) - 9;
            v28 = v27 < 0xfffffffe;
        } else {
            v28 = 0;
        }
        if (v11 != NULL) {
            v29 = *(uint32_u *)(v11->f0x20_64 + 476) - 9;
            v30 = v29 < 0xfffffffe;
        } else {
            v30 = 0;
        }
        if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0 || ((v5 > 0.0f) & v28) == 0) {
            v31 = v_shuffle32x4(v_fmul32x4(v24, v19 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                if (((v17 > 0.0f) & v30) != 0) {
                    v33 = 72;
                    sub_144db6270(a2, f32_min_x86(a2->f0x40_f32, v17 + *(float_u *)(g_14763b808 + v33)));
                }
            }
        } else {
            v34 = 68;
            sub_144db6270(a2, f32_min_x86(a2->f0x40_f32, v5 + *(float_u *)(g_14763b808 + v34)));
        }
    }
    if ((a2->f0x81_8 & 0x10) != 0) {
        sub_144db6460(a2, a1->f0x8_64 & 0xfffffffffffffff0);
        v35 = (struct s_144db5e10_34 *)sub_144eb3780(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v35 != NULL) {
            v36 = 0;
            for (;;) {
                if (v36 >= (uint32_t)sub_144db6280(v35->f0x8_64)) break;
                v37 = (struct s_144db6460_1 *)sub_144db6390((void *)v35 + 64, v36);
                if (v37 != NULL) {
                    sub_144db6460(a2, v37);
                }
                v36 = v36 + 1;
            }
        }
    }
    v38 = *(ptr_u *)&g_14ab7f990;
    if (*(uint8_t *)(v38 + 397) != 1) {
        v39 = 0;
        v40 = 0;
    } else {
        v39 = *(uint8_t *)(v38 + 354);
        if (a4 == 0) {
            v40 = 0;
        } else {
            v40 = *(uint8_t *)(v38 + 355);
        }
    }
    v41 = (uint8_t)v39 | (uint8_t)v40;
    v42 = (v39 & 0xffffffffffffff00) | v41;
    if (((uint32_t)a2->f0x7c_16 & 0x1c0) != 0) {
        if (v41 == 1) {
            return sub_140008b80(a1, a2, a3, v40);
        }
    } else if (v41 == 1) {
        v43 = a2->f0x80_32 & 0x200008;
        if (v43 != 0) {
            return sub_140008b80(a1, a2, a3, v40);
        }
        v42 = v43;
    }
    return v42;
}

void sub_144db6270(struct s_144e50c60_0 *a1, uint128_t a2)
{
    sub_144e50c60(a1, a2); return;
}

int32_t sub_144db6280(uint64_t a1)
{
    struct s_144db6280_32 *v1;
    uint32_t v2;

    v1 = (struct s_144db6280_32 *)sub_144db62a0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x83d_8;
    }
    return v2;
}

uint64_t sub_144db62a0(uint64_t a1)
{
    return sub_144db62b0(a1 & 0xfffffffffffffff0);
}

uint64_t sub_144db62b0(struct s_144db62b0_0 *a1)
{
    uint8_t v1;
    struct s_144db62b0_32 *v2;

    v1 = a1->f0x30_8;
    v2 = (struct s_144db62b0_32 *)sub_144db6310(v1, a1->f0x9c_32);
    if (v2 == NULL) {
        return sub_140562160(a1->f0x20_64, v1);
    }
    return sub_144db6300(v2->f0x8_64, v2->f0x10_64);
}

void *sub_144db6300(uint64_t a1, uint64_t a2)
{
    return (void *)(a2 != 0 ? a2 : a1);
}

void *sub_144db6310(uint8_t a1, uint32_t a2)
{
    uint64_t v1;

    if (a1 == 2) {
        v1 = sub_144db6340(a2);
        if (v1 != 0) {
            return (void *)(v1 + 1632);
        }
    }
    return NULL;
}

void *sub_144db6340(uint32_t a1)
{
    uint16_t v1;
    struct s_144db6340_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 13) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbe000;
            return (void *)(v1 * v2->f0xd8_64 + v2->f0xd0_64);
        }
    }
    return NULL;
}

void *sub_144db6390(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v7;
    struct s_144db6390_32 *v2;

    if (a2 > 15) {
        return NULL;
    }
    v1 = *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 68);
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0xfffe0000;
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2));
    v6 = ~v5 & v2->f0x30_32;
    v7 = v5 & 0x7fe0000;
    if ((v6 == 0 && v7 == v3) || ((v6 == 0) & (v7 == v3)) == 1) {
        return (void *)(v4 * v2->f0x8_32 + v2->f0x0_64);
    }
    return NULL;
}

__regs_t sub_144db6400(uint64_t a1, struct s_144db6400_1 *a2, uint32_t a3)
{
    uint128_t xmm0;
    uint32_t v1;
    void *v2;

    v1 = (a3 >> 22) & 7;
    if (v1 > 5) {
        return __regs(  v1,   xmm0);
    }
    if ((*(uint8_t *)&g_14763b891 & (*(uint64_u *)&g_14ab760c8 == (a1 & 0xfffffffffffffff0))) == 0) {
        v2 = (void *)&g_146544c30;
    } else {
        v2 = (void *)&g_146544c10;
    }
    return __tailcall(sub_144db6270(a2, a2->f0x40_f32 * *(float_u *)(g_14ab48d40 + ((int64_t)*(int32_u *)(v2 + ((uint64_t)v1 << 2)) << 2))));
}
