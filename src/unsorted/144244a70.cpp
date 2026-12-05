#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144244a70.h"
#include "unsorted/140001000.h"
#include "unsorted/140005570.h"
#include "unsorted/140007980.h"
#include "unsorted/14002cc50.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14030ad90.h"
#include "unsorted/1407fb6a0.h"
#include "unsorted/140bd14b0.h"
#include "unsorted/140d51ec0.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/140e4dbe0.h"
#include "unsorted/141144b90.h"
#include "unsorted/141484d20.h"
#include "unsorted/1419a1760.h"
#include "unsorted/141bd3e40.h"
#include "unsorted/144227a00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f96b80.h"
#include "unsorted/145014060.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/145109ec0.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/14548f140.h"
#include "unsorted/1454a7930.h"
#include "unsorted/1458f13a0.h"

struct class_1465b9d40 *class_1465b9d40::deleting_dtor(uint32_t a2)
{
    struct s_1452e2b10_0 *v1;
    struct s_144244a70_32 *v2;
    uint32_t v3, v4, v5;
    uint64_t v6, v7, v8;
    bool v9;

    this->vt = ((struct class_1465b9d40_vtbl *)((void *)&g_1465b9d40));
    v1 = (struct s_1452e2b10_0 *)this->f0x118_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x110_16);
    }
    this->f0x118_64 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 96)))->dtor();
    ((struct class_1465be9d0 *)((struct class_1465be9d0 *)this))->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v2->f0x10_32 = v2->f0x10_32 - 1;
    v7 = v5 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v6 & 0x1ffff) | (v5 & 0xfffe0000);
        v8 = v2->f0x20_64;
        v9 = v6 == v8;
        v2->f0x20_64 = v9 ? ((v6 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
        if (v6 != v8) {
            v6 = v9 ? v6 : v8;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}

void class_1465be9d0::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_144245430(this);
        this->f0x44_8 = 1;
    }
    return;
}

void class_1465be9d0::vf9()
{
    sub_144244bf0(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_144244bf0(struct class_1465be9d0 *a1)
{
    struct s_144244bf0_32 *v1;

    a1->f0x30_32 = 1;
    if (a1->f0x58_64 == 0) {
        return;
    }
    sub_14422eb50(((struct s_140007f80_0 *)(a1)), a1->f0x48_64 + 16);
    v1 = (struct s_144244bf0_32 *)a1->f0x58_64;
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 47, ((char *)((void *)a1)) + 96); return;
}

void sub_144244c50(struct class_1465be9d0 *a1)
{
    uint128_t v1, v4;
    v256_t v2, v5, v6;
    void *v3;
    uint8_t local_98[64];
    uint8_t local_58[64];

    sub_144244d90(a1);
    sub_144244de0(a1, ((struct s_144244de0_1 *)(local_58)));
    v1 = *(uint128_t *)&local_58[48];
    v2 = *(v256_u *)local_58;
    v3 = ((char *)((void *)a1)) + 208;
    *(v256_u *)&local_98[16] = *(v256_u *)&local_58[16];
    *(v256_u *)local_98 = v2;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_98[48] = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v1);
    sub_14422bed0(v3, local_98, 0.0f, 1.0f, ((uint64_t)(((char *)((void *)a1)) + 288)), 0, 0x3f800000, ((uint64_t)(((char *)((void *)a1)) + 316)), 0, 0x3f800000, ((uint64_t)(((char *)((void *)a1)) + 344)));
    v5 = *(v256_u *)local_98;
    *(v256_u *)(((char *)((void *)a1)) + 160) = *(v256_u *)&local_98[32];
    *(v256_u *)(((char *)((void *)a1)) + 128) = v5;
    a1->f0xc0_8 = 1;
    if (a1->f0x30_32 == 1) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 47, ((char *)((void *)a1)) + 96) == 0) {
            a1->f0x30_32 = 2;
        }
    }
    v6 = *(v256_u *)local_98;
    *(v256_u *)(((char *)((void *)a1)) + 240) = *(v256_u *)&local_98[32];
    *(v256_u *)v3 = v6;
    return;
}

void sub_144244d90(struct class_1465be9d0 *a1)
{
    struct s_144244d90_32 *v1;

    if (a1->f0x30_32 == 0) {
        v1 = (struct s_144244d90_32 *)sub_14510c5f0();
        if (*(uint32_u *)(a1->f0x48_64 + 160) == 2 && (v1->f0x8c_8 & 1) != 0) {
            sub_144244bf0(a1);
            sub_144245430(a1); return;
        }
    }
    return;
}

void sub_144244de0(struct class_1465be9d0 *a1, struct s_144244de0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v9, v10, v11, v12, v15, v17, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49;
    uint64_t v6, v14;
    uint32_t v7;
    float v8, v13, v16, v18;

    v1 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 144), 4, 5, 6, 3);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 176);
    v3 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 160), 4, 5, 6, 3);
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v5 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), v2));
    v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
    *(uint128_t *)(((char *)((void *)a2)) + 48) = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v6 << 64) | v6, 0, 1, 2, 4);
    *(uint128_t *)&a2->f0x10_32 = v1;
    *(uint128_t *)&a2->f0x20_32 = v3;
    v7 = *(uint32_u *)(a1->f0x48_64 + 160);
    if (v7 == 2) {
        sub_144245340(((void *)(a1->f0x118_64)), a2);
    } else if (v7 == 1) {
        sub_144245310(a2);
    } else if (v7 == 0) {
        sub_1442452e0(((void *)(a1->f0x58_64)), a2);
    }
    v8 = a2->f0x18_f32;
    v9 = a2->f0x14_32;
    v10 = a2->f0x0_32;
    v11 = a2->f0x10_32;
    v12 = a2->f0x20_32;
    if (!(v8 > -1.0f)) {
        v13 = -1.5707964f;
    } else if (!(1.0f > v8)) {
        v13 = 1.5707964f;
    } else {
        v13 = as_f32((uint32_t)as_u128(asinf(v8)));
    }
    v14 = *(uint64_u *)atan2f;
    v15 = (uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000);
    v16 = f32_max_x86(as_f32((uint32_t)v15), v8);
    v17 = ((fn_t)v14)(v12, v10, insert128(v15, as_u32(v16), 0, 32));
    v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16 + -1.0f), v17, ((fn_t)v14)(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v9)));
    v19 = (uint128_t)as_u32(v18 * 0.63661975f);
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = v_ftosi_rtz32x4(v_fadd32x4(v20, (v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v22 = v_sitof32x4(v21);
    v23 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v22, v_fmuladd32x4(v22, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0)));
    v24 = v_fmul32x4(v23, v23);
    v25 = v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v23);
    v26 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = v21 & u128(0x100000001, 0x100000001);
    v28 = v_select32x4(v_eq32x4(v27, 0), v25, v26);
    v29 = v_select32x4(v_sub32x4(0, v27), v25, v26);
    v30 = v_select32x4(v_eq32x4(v21 & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
    v31 = v_select32x4(v_eq32x4(v_sub32x4(v21, v_eq32x4(v28, v28)) & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
    v32 = v_fmuladd32x4(v30, 0x3f80000000000000, v_fmul32x4(v31, 0x3f800000));
    v33 = v_fmuladd32x4(v_fneg32x4(v30), 0x3f800000, v_fmul32x4(0x3f80000000000000, v31));
    v34 = (uint128_t)as_u32(v13 * 0.63661975f);
    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    v36 = v_ftosi_rtz32x4(v_fadd32x4(v35, (v35 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v37 = v_sitof32x4(v36);
    v38 = v_fmuladd32x4(v37, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v37, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0)));
    v39 = v_fmul32x4(v38, v38);
    v40 = v_fmuladd32x4(v_fmul32x4(v38, v39), v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v38);
    v41 = v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v42 = v36 & u128(0x100000001, 0x100000001);
    v43 = v_select32x4(v_eq32x4(v42, 0), v40, v41);
    v44 = v_select32x4(v_sub32x4(0, v42), v40, v41);
    v45 = v_select32x4(v_eq32x4(v36 & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000));
    v46 = v_eq32x4(v43, v43);
    v47 = v_select32x4(v_eq32x4(v_sub32x4(v36, v46) & u128(0x200000002, 0x200000002), 0), v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000));
    v48 = v_fmuladd32x4(v_fneg32x4(v45), v33, v_fmul32x4(u128(0x3f800000, 0x0), v47));
    v49 = v_select32x4(v_eq32x4(v_sub32x4(0, v46) & u128(0x200000002, 0x200000002), 0), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v48), 0, v_fmul32x4(v32, v49));
    *(uint128_t *)&a2->f0x10_32 = v_shuffle32x4(v_fmuladd32x4(v45, u128(0x3f800000, 0x0), v_fmul32x4(v33, v47)), *(uint128_u *)&a2->f0x10_32, 0, 1, 2, 7);
    *(uint128_t *)&a2->f0x20_32 = v_shuffle32x4(v_fmuladd32x4(0, v32, v_fmul32x4(v48, v49)), *(uint128_u *)&a2->f0x20_32, 0, 1, 2, 7);
    return;
}

void sub_1442452e0(void *a1, void *a2)
{
    uint64_t v1;
    v256_t v2;

    v1 = ((uint64_t)(sub_141144c00(((struct s_1405cb100_0 *)(((char *)(a1)) + 408)))));
    v2 = *(v256_u *)(v1 + 48);
    *(v256_u *)a2 = *(v256_u *)(v1 + 16);
    *(v256_u *)(((char *)(a2)) + 32) = v2;
    return;
}

void sub_144245310(void *a1)
{
    uint64_t v1;
    v256_t v2;

    v1 = ((uint64_t)(sub_144f96b80()));
    if (v1 != 0) {
        v2 = *(v256_u *)(v1 + 64);
        *(v256_u *)(((char *)(a1)) + 32) = *(v256_u *)(v1 + 96);
        *(v256_u *)a1 = v2;
    }
    return;
}

uint128_t sub_144245340(void *a1, void *a2)
{
    uint128_t xmm0;
    v256_t v1;
    void *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint8_t local_58[64];

    if (a1 != NULL) {
        sub_140d54800(local_58, a1);
        v1 = *(v256_u *)local_58;
        v2 = ((char *)(a2)) + 32;
        *(v256_u *)v2 = *(v256_u *)&local_58[32];
        *(v256_u *)a2 = v1;
        v3 = ((char *)(a2)) + 16;
        v4 = *(uint128_t *)v3;
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
        v10 = v_fmuladd32x4(u128(0xbf80000080000000, 0xbf80000080000000), v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), u128(0x3f80000000000000, 0x3f800000)));
        v11 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
        v12 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
        *(uint128_t *)a2 = v10;
        v13 = v_fmuladd32x4(v12, u128(0xbf80000080000000, 0x80000000bf800000), v_fmul32x4(v11, u128(0x3f80000000000000, 0x3f80000000000000)));
        *(uint128_t *)v3 = v_shuffle32x4(v13, v4, 0, 1, 2, 7);
        xmm0 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v12)), *(uint128_u *)v2, 0, 1, 2, 7);
        *(uint128_t *)v2 = xmm0;
    }
    return xmm0;
}

void sub_144245430(struct class_1465be9d0 *a1)
{
    void *v1;
    uint128_t v2, v3, v6, v8;
    v256_t v4, v7, v9;
    struct s_144245430_32 *v5;
    uint8_t local_a8[48];
    uint8_t local_78[64];

    sub_1442455b0(a1);
    v1 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(((void *)(a1->f0x48_64 + 16)));
    a1->f0x68_32 = *(uint32_u *)(a1->f0x48_64 + 164);
    sub_144244de0(a1, ((struct s_144244de0_1 *)(local_78)));
    v2 = *(uint128_t *)&local_78[48];
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = *(v256_u *)local_78;
    *(v256_u *)(((char *)((void *)a1)) + 144) = *(v256_u *)&local_78[16];
    *(v256_u *)(((char *)((void *)a1)) + 128) = v4;
    *(uint128_t *)(((char *)((void *)a1)) + 176) = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    a1->f0xc0_8 = 1;
    v5 = (struct s_144245430_32 *)a1->f0x58_64;
    sub_140bd14b0(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 47, ((char *)((void *)a1)) + 96, ((uint64_t)(v1)));
    if (a1->f0x30_32 == 2) {
        sub_144244de0(a1, ((struct s_144244de0_1 *)(local_78)));
        v6 = *(uint128_t *)&local_78[48];
        v7 = *(v256_u *)local_78;
        *(v256_u *)&local_a8[16] = *(v256_u *)&local_78[16];
        *(v256_u *)local_a8 = v7;
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        sub_1458f15b0(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 288)), ((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 316)), ((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 344)));
        v9 = *(v256_u *)local_a8;
        *(v256_u *)(((char *)((void *)a1)) + 224) = *(v256_u *)&local_a8[16];
        *(v256_u *)(((char *)((void *)a1)) + 208) = v9;
        *(uint128_t *)(((char *)((void *)a1)) + 256) = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v6);
    }
    a1->f0x30_32 = 0;
    return;
}

void sub_1442455b0(struct class_1465be9d0 *a1)
{
    if (*(uint32_u *)(a1->f0x48_64 + 160) != 2) {
        return;
    }
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 272)), ((struct s_1400016d0_33 *)(*(uint64_u *)(sub_14510c5f0() + 40)))); return;
}

void class_1465be9d0::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v7, v8, v11, v12;
    struct s_1452e2b10_0 *v10;

    this->vt = ((struct class_1465be9d0_vtbl *)((void *)&g_1465be9d0));
    sub_141484dd0(((struct s_140007f80_0 *)(this)));
    v1 = this->f0x20_32;
    v2 = (void *)this->f0x28_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 != v6) {
        v8 = v7 + 16;
        do {
            sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)(v2)) + 8 + v8)), 5);
            if (v4 == v3) {
                v9 = v3;
                goto continue_b16;
            }
            v9 = v4 + 1;
            for (;;) {
                if (v9 >= v3) {
                    if (v9 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf)))) goto continue_b16;
                v9 = v9 + 1;
            }
            v9 = v3;
        continue_b16:
            v8 = (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf) * 24 + 16;
            v4 = v9;
        } while (v8 != v6 + 16);
    }
    v10 = (struct s_1452e2b10_0 *)this->f0x58_64;
    if (v10 != NULL) {
        sub_1452e2b10(v10, this->f0x50_16);
    }
    this->f0x58_64 = 0;
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 32)));
    v11 = this->f0x28_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v12 = this->f0x18_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

struct class_1465be9d0 *class_1465be9d0::deleting_dtor_2(uint32_t a2)
{
    struct s_144245770_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}
