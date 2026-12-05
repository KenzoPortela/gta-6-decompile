#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e35ec0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14004c170.h"
#include "unsorted/1400921b0.h"
#include "unsorted/140118050.h"
#include "unsorted/14017ec10.h"
#include "unsorted/140264220.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140a080f0.h"
#include "unsorted/144de5260.h"
#include "unsorted/144e4be50.h"
#include "unsorted/144e4bf10.h"

void sub_144e35ec0(struct s_144e35ec0_0 *a1, void *a2, void *a3)
{
    struct s_144e35ec0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51;
    struct s_144e35ec0_33 *v40;
    void *v52, *v53, *v54, *v56, *v62;
    uint8_t v55;
    struct s_144e35ec0_34 *v57;
    struct s_144e35ec0_35 *v58;
    float v59, v60;
    uint32_t v61;
    v256_t v63;
    uint128_t local_d8;

    v1 = (struct s_144e35ec0_32 *)a1->f0x28_64;
    v2 = *(uint128_t *)a1->f0x8_64;
    v3 = *(uint128_t *)a1->f0x0_64;
    v4 = v_fmul32x4(v3, v2);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = v_fmax_x86_32x4(v7, v6);
    v9 = rcpps(v8);
    v10 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v8), v8, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v11 = rsqrtps(v10);
    v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10);
    v13 = v_fmul32x4(v12, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9));
    v14 = rcpps(v13);
    v15 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v16 = v_select32x4(v15, v_fmuladd32x4(v_fmuladd32x4(v13, v14, u128(0xbf800000bf800000, 0xbf800000bf800000)), v14, v_fneg32x4(v14)), v13);
    v17 = v_fmul32x4(v16, v16);
    v18 = v_fmul32x4(v17, v17);
    v19 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
    v20 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v16), v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v17, v16), v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v15 & ((v13 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v16)));
    v21 = *(uint128_t *)a3;
    v22 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v6, v7), v_select32x4(v_fcmp_olt32x4(v19, v12), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v8, v8 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v20, v_select32x4(v_fcmp_olt32x4(v12, v19), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v20)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v21), v21, 0, 4, 1, 5));
    v23 = v_fround_rne32x4(v_fmul32x4(v22, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v24 = v_fmuladd32x4(v23, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v22);
    v25 = v_fmul32x4(v24, v24);
    v26 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = rcpps(v12);
    v28 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v23) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v26, v24), v_fmuladd32x4(v_fneg32x4(v24), v26, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27));
    v29 = v_shuffle32x4(v28, v28, 1, 1, 5, 5);
    v30 = (uint32_t)v28;
    v31 = v_fmuladd32x4(v2, v_select32x4(v_fcmp_olt32x4(v6, v7), v29 ^ u128(0x8000000080000000, 0x8000000080000000), v29), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v3));
    v32 = v_fmul32x4(v31, v31);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    v36 = v_select32x4(v_fcmp_oeq32x4(v12, v19), v3, v_fmul32x4(v31, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35)));
    v37 = *(uint128_t *)a1->f0x10_64;
    v38 = v_shuffle32x4(v36, v36, 3, 3, 7, 7);
    v39 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
    v40 = *(ptr_u *)a1->f0x20_64;
    v41 = v_fmuladd32x4(v21, v_fsub32x4(*(uint128_t *)a1->f0x18_64, v37), v37);
    v42 = v_fadd32x4(v36, v36);
    v43 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
    v44 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
    v45 = v_fmuladd32x4(v44, v42, v_fmul32x4(v43, v38));
    v46 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
    v47 = v_fmuladd32x4(v_fneg32x4(v38), v46, v_fmul32x4(v39, v42));
    v48 = v_fmuladd32x4(v_fneg32x4(v46), v44, v_fneg32x4(v_fmuladd32x4(v39, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v49 = v_shuffle32x4(v47, v_shuffle32x4(v48, v45, 0, 5, 2, 3), 4, 5, 2, 3);
    v50 = v_shuffle32x4(v45, v_shuffle32x4(v47, v48, 0, 5, 2, 3), 4, 5, 2, 3);
    v51 = v_shuffle32x4(v48, v_shuffle32x4(v45, v47, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)a2 = v49;
    v52 = a2 + 16;
    *(uint128_t *)v52 = v50;
    v53 = a2 + 32;
    *(uint128_t *)v53 = v51;
    v54 = a2 + 48;
    *(uint128_t *)v54 = v41;
    v55 = v40->f0x388_8;
    if ((v55 & 6) != 0) {
        if ((v55 & 1) != 0) {
            *(uint128_t *)a2 = v49 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        if ((v55 & 2) != 0) {
            *(uint128_t *)v52 = v50 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        if ((v55 & 4) != 0) {
            *(uint128_t *)v53 = v51 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    } else if ((v55 & 1) != 0) {
        v56 = a2;
        *(uint128_t *)v56 = v49 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v57 = (struct s_144e35ec0_34 *)v1->f0x90_64;
    if ((uint8_t)sub_144de57e0(v57->f0x370_64, v57->f0x378_16, 4) != 0) {
        *(uint128_t *)v54 = 0;
    }
    v58 = (struct s_144e35ec0_35 *)a1->f0x30_64;
    v59 = f32_fma(as_f32((uint32_t)v21), v58->f0x10_f32, v1->f0x60_f32);
    if (v58->f0x28_8 == 0) {
        v60 = v58->f0x24_f32;
        if (v59 >= v60) {
            v59 = v59 - v60;
        }
    }
    v61 = (uint32_t)~(int32_t)-(int32_t)(v59 < 0.0f) & as_u32(f32_min_x86(1.0f, v59));
    v1->f0x268_32 = v61;
    local_d8 = v_shuffle32x4((uint128_t)v61, (uint128_t)v61, 0, 0, 0, 0);
    sub_144e363d0(v1, v40, &local_d8, a2);
    v62 = (void *)a1->f0x38_64;
    v63 = *(v256_u *)v62;
    *(v256_u *)((void *)v1 + 64) = *(v256_u *)(v62 + 32);
    *(v256_u *)((void *)v1 + 32) = v63;
    return;
}

uint64_t sub_144e363d0(struct s_144e363d0_0 *a1, struct s_144e363d0_1 *a2, void *a3, void *a4)
{
    struct s_144e363d0_33 *v1;
    uint128_t v2, v3, v4, v6, v18;
    struct s_144e363d0_34 *v5;
    struct s_144e36990_1 *v7;
    void *v8, *v9, *v11, *v12, *v13;
    v256_t v10, v14, v15, v17, v21;
    uint64_t v16;
    uint32_t v19;
    uint8_t v20;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];
    uint8_t local_a8[64];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(ptr_u *)(a1->f0x88_64 + 48);
    v2 = (uint128_t)as_u32(a1->f0x80_f32 * a2->f0x2b4_f32);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    if (v1->f0x1a8_8 != 0) {
        v4 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else if (v1->f0x18c_32 == 4) {
        if (a2->f0xa68_64 != 0) {
            v4 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else {
            v5 = (struct s_144e363d0_34 *)a2->f0xa60_64;
            if (v5 == NULL || v5->f0x8_32 != 2) {
                v4 = v3;
            } else {
                v4 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            }
        }
    } else {
        v4 = v3;
    }
    v6 = *(uint128_t *)((void *)a2 + 928);
    local_108 = v4;
    local_f8 = v6;
    local_118 = *(uint128_t *)a3;
    sub_144e366a0(a1, v1, (void *)a1 + 192, a2, &local_118, &local_108, &local_f8);
    local_138 = v3;
    local_128 = 0;
    local_148 = *(uint128_t *)a3;
    sub_144e366a0(a1, *(uint64_u *)(a1->f0x88_64 + 56), (void *)a1 + 352, a2, &local_148, &local_138, &local_128);
    v7 = *(ptr_u *)(a1->f0x88_64 + 64);
    if (v7 != NULL) {
        v8 = (void *)a1->f0xb0_64;
        if (v8 != NULL) {
            local_48 = 0;
            local_58 = v3;
            local_68 = *(uint128_t *)a3;
            sub_144e366a0(a1, v7, v8, a2, &local_68, &local_58, &local_48);
        }
    }
    v9 = (void *)a1 + 512;
    v10 = *(v256_u *)v9;
    v11 = (void *)a1 + 544;
    v12 = (void *)a1 + 64;
    *(v256_u *)v12 = *(v256_u *)v11;
    v13 = (void *)a1 + 32;
    *(v256_u *)v13 = v10;
    v14 = *(v256_u *)((void *)a2 + 528);
    *(v256_u *)&local_a8[32] = *(v256_u *)((void *)a2 + 560);
    *(v256_u *)local_a8 = v14;
    if (a4 != NULL) {
        v15 = *(v256_u *)a4;
        *(v256_u *)&local_a8[32] = *(v256_u *)(a4 + 32);
        *(v256_u *)local_a8 = v15;
    }
    v16 = sub_144e36710(a1, local_e8, local_a8);
    v17 = *(v256_u *)local_e8;
    *(v256_u *)v11 = *(v256_u *)&local_e8[32];
    *(v256_u *)v9 = v17;
    if ((a1->f0x74_8 & 2) != 0) {
        v18 = *(uint128_t *)((void *)a2 + 656);
        v19 = movemask32x4(v_fcmp_oeq32x4(v18, 0));
        v20 = ~(uint8_t)v19;
        v16 = ((uint64_t)v19 & 0xffffffffffffff00) | v20;
        if ((v20 & 7) != 0) {
            *(uint128_t *)((void *)a1 + 80) = v18;
        } else {
            v21 = *(v256_u *)local_e8;
            *(v256_u *)v12 = *(v256_u *)&local_e8[32];
            *(v256_u *)v13 = v21;
        }
    }
    return v16;
}

void sub_144e366a0(void *a1, struct s_144e36990_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a6;
    v2 = (void *)a5;
    local_18 = *(uint128_t *)a7;
    local_28 = *(uint128_t *)v1;
    local_38 = *(uint128_t *)v2;
    sub_144e36990(a3, a2, &local_38, &local_28, &local_18, a1, a4);
    return;
}

uint64_t sub_144e36710(struct s_144e36710_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v18, v19, v20, v21;
    struct s_144e368f0_0 *v13;
    struct s_144e36710_32 *v14;
    uint16_t v15;
    void *v16;
    uint64_t v17;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];

    v1 = a1->f0xf4_32;
    v2 = a1->f0xf8_32;
    v3 = a1->f0xc0_32;
    v4 = a1->f0xc4_32;
    v5 = a1->f0xc8_32;
    v6 = a1->f0xd0_32;
    v7 = a1->f0xd4_32;
    v8 = a1->f0xd8_32;
    v9 = a1->f0xe0_32;
    v10 = a1->f0xe4_32;
    v11 = a1->f0xe8_32;
    v12 = a1->f0xf0_32;
    v13 = (struct s_144e368f0_0 *)a1->f0x88_64;
    v14 = (struct s_144e36710_32 *)a1->f0x90_64;
    v15 = v14->f0x378_16;
    v16 = (void *)v14->f0x370_64;
    local_108 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    local_f8 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v17 = sub_144e368f0(v13, v16, v15, local_e8, a3);
    v18 = *(uint128_t *)local_e8;
    v19 = *(uint128_t *)&local_e8[16];
    v20 = *(uint128_t *)&local_e8[32];
    v21 = v_fmuladd32x4(v20, local_f8, v_fmuladd32x4(v19, local_108, v_fmuladd32x4(v18, v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)&local_e8[48])));
    *(uint128_t *)a2 = v_fmuladd32x4(v20, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v18)));
    *(uint128_t *)(a2 + 16) = v_fmuladd32x4(v20, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v18, v_shuffle32x4(v6, v6, 0, 0, 0, 0))));
    *(uint128_t *)(a2 + 32) = v_fmuladd32x4(v20, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v18)));
    *(uint128_t *)(a2 + 48) = v21;
    return v17;
}

uint64_t sub_144e368f0(struct s_144e368f0_0 *a1, void *a2, uint16_t a3, struct s_144e368f0_3 *a4, uint64_t a5)
{
    void *v1, *v2;
    struct s_144e368f0_32 *v3;
    v256_t v4;

    v1 = (void *)a5;
    *(v256_u *)a4 = v256(0, 0, 0, 0);
    v2 = (void *)a4 + 32;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    a4->f0x0_32 = 0x3f800000;
    a4->f0x14_32 = 0x3f800000;
    a4->f0x28_32 = 0x3f800000;
    v3 = (struct s_144e368f0_32 *)sub_144de57e0(a2, a3, 4);
    if ((uint8_t)(uint64_t)v3 == 0) {
        v4 = *(v256_u *)v1;
        *(v256_u *)v2 = *(v256_u *)(v1 + 32);
        *(v256_u *)a4 = v4;
        v3 = (struct s_144e368f0_32 *)a1->f0x30_64;
        if (v3->f0x190_8 == 1) {
            *(uint64_u *)a4 = 0x3f800000;
            *(uint64_u *)((void *)a4 + 8) = 0;
            *(uint64_u *)((void *)a4 + 16) = 0x3f80000000000000;
            *(uint64_u *)((void *)a4 + 24) = 0;
            *(uint64_u *)v2 = 0;
            *(uint64_u *)(v2 + 8) = 0x3f800000;
        }
    }
    return (uint64_t)v3;
}

int8_t sub_144e36990(void *a1, struct s_144e36990_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v4, v5, v7, v9, v11, v13, v15;
    void *v2, *v6, *v8, *v10, *v12, *v14, *v16;
    uint32_t v3;
    uint128_t v17, v18, v19, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49;
    uint8_t v22;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a7 + 944;
    v2 = (void *)a5;
    v3 = a2->f0x188_32;
    v4 = a6 + 152;
    v5 = sub_144e36e50(*(uint64_u *)v4);
    v6 = (void *)a2->f0x198_64;
    local_148 = *(uint128_t *)a3;
    sub_144e36e60(v6, &local_e8, 0, &local_148, v5, v1);
    v7 = sub_144e36e50(*(uint64_u *)v4);
    v8 = (void *)a2->f0x198_64;
    local_158 = *(uint128_t *)a3;
    sub_144e36e60(v8, &local_f8, 1, &local_158, v7, v1);
    v9 = sub_144e36e50(*(uint64_u *)v4);
    v10 = (void *)a2->f0x198_64;
    local_168 = *(uint128_t *)a3;
    sub_144e36e60(v10, &local_108, 3, &local_168, v9, v1);
    v11 = sub_144e36e50(*(uint64_u *)v4);
    v12 = (void *)a2->f0x198_64;
    local_178 = *(uint128_t *)a3;
    sub_144e36e60(v12, &local_118, 2, &local_178, v11, v1);
    v13 = sub_144e36e50(*(uint64_u *)v4);
    v14 = (void *)a2->f0x198_64;
    local_188 = *(uint128_t *)a3;
    sub_144e36e60(v14, &local_128, 4, &local_188, v13, v1);
    v15 = sub_144e36e50(*(uint64_u *)v4);
    v16 = (void *)a2->f0x198_64;
    local_198 = *(uint128_t *)a3;
    sub_144e36e60(v16, &local_138, 5, &local_198, v15, v1);
    v17 = local_108;
    v18 = local_118;
    if (v3 != 2) {
        v18 = v_fmin_x86_32x4(v17, v18);
    }
    v19 = *(uint128_t *)v2;
    v20 = *(uint128_t *)a4;
    v21 = local_e8;
    v22 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, 0));
    if ((v22 & 7) != 0) {
        v23 = rcpps(v17);
        v24 = v_fmul32x4(v19, v20);
        v25 = v_fmul32x4(v_fmul32x4(v24, v18), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23));
    } else {
        v24 = v_fmul32x4(v17, v20);
        v25 = v_fmul32x4(v18, v20);
    }
    v26 = v_fmul32x4(v21, v_shuffle32x4(v20, 0x3f800000, 0, 1, 2, 4));
    v27 = local_f8;
    v28 = v_shuffle32x4(v_fmul32x4(v27, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35)), 0, 0, 1, 2, 7);
    v29 = v_fmul32x4(v28, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v30 = (v29 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v31 = v_ftosi_rtz32x4(v_fadd32x4(v29, v30));
    v32 = v_sitof32x4(v31);
    v33 = v_fmuladd32x4(v32, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v32, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v28));
    v34 = v_fmul32x4(v33, v33);
    v35 = v_fmuladd32x4(v_fmul32x4(v34, v33), v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v33);
    v36 = v31 & u128(0x100000001, 0x100000001);
    v37 = v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v38 = v_select32x4(v_eq32x4(v36, 0), v35, v37);
    v39 = v_select32x4(v_sub32x4(0, v36), v35, v37);
    v40 = v_select32x4(v_eq32x4(v31 & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000));
    v41 = v_select32x4(v_eq32x4(v_sub32x4(v31, v_eq32x4(v30, v30)) & u128(0x200000002, 0x200000002), 0), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000));
    v42 = v40 ^ u128(0x8000000080000000, 0x8000000080000000);
    v43 = v_shuffle32x4(v41, v40, 2, 6, 3, 7);
    v44 = v_shuffle32x4(v_shuffle32x4(v42, v41, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v45 = (uint32_t)v40;
    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = (uint32_t)v41;
    v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
    v49 = v_fmul32x4(v43, v_shuffle32x4(v40, v41, 1, 1, 5, 4));
    *(uint128_t *)a1 = v_fmul32x4(v43, v_shuffle32x4(v41, v42, 1, 1, 5, 4));
    *(uint128_t *)(a1 + 16) = v_fmuladd32x4(v44, v48, v_fmul32x4(v49, v46));
    *(uint128_t *)(a1 + 32) = v_fmuladd32x4(v_fneg32x4(v46), v44, v_fmul32x4(v49, v48));
    *(uint128_t *)(a1 + 48) = v26;
    *(uint128_t *)(a1 + 64) = v26;
    *(uint128_t *)(a1 + 80) = v27;
    *(uint128_t *)(a1 + 96) = v24;
    *(uint128_t *)(a1 + 112) = v25;
    *(uint128_t *)(a1 + 128) = local_128;
    *(uint128_t *)(a1 + 144) = local_138;
    return v22;
}

void *sub_144e36e50(struct s_144e36e50_0 *a1)
{
    if (a1 == NULL) {
        return NULL;
    }
    return (void *)a1->f0x30_64;
}

uint64_t sub_144e36e60(void *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v7, v8, v9, v10, v12, v15;
    struct s_144e36e60_32 *v2;
    struct s_144e36e60_33 *v3;
    uint16_t v4;
    struct s_144e36e60_34 *v5;
    uint64_t v6, v19;
    uint32_t v11, v17, v18;
    void *v13, *v14, *v16;
    struct s_144e36e60_35 *v20;
    struct s_144e4bf10_0 *v21;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)a4;
    v2 = (struct s_144e36e60_32 *)a5;
    v3 = *(ptr_u *)(a1 + ((uint64_t)a3 << 3));
    v4 = v3->f0x10_16;
    if (v4 != 0) {
        v5 = (struct s_144e36e60_34 *)v3->f0x8_64;
        v6 = (uint64_t)v4 - 1;
        v7 = *(uint128_t *)((void *)v5 + ((uint64_t)(uint32_t)v6 << 5) + 16);
        if (v4 != 1) {
            v8 = v5->f0x20_32;
            v9 = *(uint128_t *)&v5->f0x20_32;
            v10 = *(uint128_t *)((void *)v5 + 48);
            if ((v_fcmp_uge32x4(v1, v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v11 = *(uint128_t *)v5;
                v12 = v10;
                v10 = *(uint128_t *)((void *)v5 + 16);
            } else {
                v13 = (void *)v5 + 80;
                v11 = v9;
                for (;;) {
                    if (v6 == 1) goto L_b5;
                    v14 = v13 - 16;
                    v15 = *(uint32_u *)v14;
                    v9 = *(uint128_t *)v14;
                    v12 = *(uint128_t *)v13;
                    if ((v_fcmp_uge32x4(v1, v_shuffle32x4(v15, v15, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v6 = v6 - 1;
                    v13 = v13 + 32;
                    v11 = v9;
                    v10 = v12;
                }
            }
            v7 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fsub32x4(v1, v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0))), v_fsub32x4(v12, v10), v10);
        }
    } else {
        v16 = (void *)v3->f0x20_64;
        if (v16 != NULL) {
            v7 = *(uint128_t *)v16;
            if (v2 != NULL) goto L_b6;
            *(uint128_t *)a2 = v7;
            return (uint64_t)v2;
        }
        v7 = 0;
    }
L_b5:
    if (v2 == NULL) {
        *(uint128_t *)a2 = v7;
        return (uint64_t)v2;
    }
L_b6:
    v17 = v2->f0x28_32;
    if (v17 == 0) {
        *(uint128_t *)a2 = v7;
        return (uint64_t)v2;
    }
    v18 = v3->f0x28_32;
    v19 = v18 / v17;
    v20 = *(ptr_u *)(v2->f0x20_64 + ((uint64_t)(v18 % v17) << 3));
    if (v20 == NULL) {
        v2 = (struct s_144e36e60_32 *)v19;
        *(uint128_t *)a2 = v7;
        return (uint64_t)v2;
    }
    v2 = (struct s_144e36e60_32 *)a6;
    while (v18 != v20->f0x0_32) {
        v20 = (struct s_144e36e60_35 *)v20->f0x10_64;
        if (v20 == NULL) {
            *(uint128_t *)a2 = v7;
            return (uint64_t)v2;
        }
    }
    v21 = (struct s_144e4bf10_0 *)v20->f0x8_64;
    if (v21 == NULL) {
        *(uint128_t *)a2 = v7;
        return (uint64_t)v2;
    }
    local_28 = v1;
    local_38 = v7;
    v2 = (struct s_144e36e60_32 *)sub_144e4bf10(v21, a2, &local_38, &local_28, v2);
    return (uint64_t)v2;
}
