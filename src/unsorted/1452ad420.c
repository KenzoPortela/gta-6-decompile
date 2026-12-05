#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452ad420.h"
#include "unsorted/14003f3e0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140974f90.h"
#include "unsorted/143ee9d10.h"
#include "unsorted/144e72e10.h"

void sub_1452ad420(void *a1)
{
    struct s_1452ad420_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint128_t v6;
    uint32_t v7;
    uint64_t local_40;
    uint8_t local_38[48];

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_40 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = local_40;
        }
    }
    v6 = *(uint128_u *)((void *)v1 + 48);
    v7 = v1->f0x40_32;
    *(v256_u *)local_38 = *(v256_u *)((void *)v1 + 16);
    *(uint128_t *)&local_38[32] = v6;
    sub_1452ad4d0(v3 + 8, v1->f0x8_32, local_38, v7);
    return;
}

void sub_1452ad4d0(struct s_1452ad4d0_0 *a1, uint32_t a2, void *a3, float a4)
{
    struct s_1452ad4d0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    uint64_t v46;
    uint32_t local_dc;
    uint8_t local_d8[48];

    v1 = (struct s_1452ad4d0_32 *)sub_14003f3e0(a1->f0x28_64, a2, &local_dc);
    if (v1 == NULL) {
        return;
    }
    if (a4 != 1.0f) {
        v2 = *(uint128_t *)a3;
        v3 = v1->f0xc_32;
        v4 = v1->f0x0_32;
        v5 = v1->f0x4_32;
        v6 = v1->f0x8_32;
        v7 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        v8 = v_shuffle32x4(v7, v2, 0, 5, 2, 7);
        v9 = v_shuffle32x4(v7, v2, 4, 1, 2, 7);
        v10 = *(uint128_t *)v1;
        v11 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle64x2(v2, v7, 1, 2), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v2))));
        v12 = v_fmul32x4(v11, v10);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rcpps(v14);
        v16 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
        v17 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v14), v14, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v18 = rsqrtps(v17);
        v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17);
        v20 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15), v19);
        v21 = rcpps(v20);
        v22 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
        v23 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v24 = v_select32x4(v23, v_fmuladd32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21)), v20);
        v25 = v_fmul32x4(v24, v24);
        v26 = v_fmul32x4(v25, v25);
        v27 = (uint128_t)as_u32(a4);
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v23 & ((v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v24)));
        v30 = (uint128_t)as_u32(1.0f - a4);
        v31 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v14, v16), v_select32x4(v_fcmp_olt32x4(v22, v19), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v14, v16), v_fadd32x4(v29, v_select32x4(v_fcmp_olt32x4(v19, v22), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v29)), v_shuffle32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v28, 0, 4, 1, 5));
        v32 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v31));
        v33 = v_fmuladd32x4(v32, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v31);
        v34 = v_fmul32x4(v33, v33);
        v35 = v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v36 = rcpps(v19);
        v37 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v32) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v35, v33), v_fmuladd32x4(v_fneg32x4(v33), v35, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36));
        v38 = (uint32_t)v37;
        v39 = v_fmuladd32x4(v11, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v10));
        v40 = v_fmul32x4(v39, v39);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = rsqrtps(v42);
        v44 = v_fmuladd32x4(v28, *(uint128_t *)((void *)v1 + 16), *(uint128_u *)(a3 + 16));
        v45 = v_fmuladd32x4(v28, *(uint128_t *)((void *)v1 + 32), *(uint128_u *)(a3 + 32));
        *(uint128_t *)local_d8 = v_select32x4(v_fcmp_oeq32x4(v19, v22), v10, v_fmul32x4(v39, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43)));
        *(uint128_t *)&local_d8[16] = v44;
        *(uint128_t *)&local_d8[32] = v45;
        v46 = (uint64_t)local_d8;
    } else {
        v47 = *(uint128_t *)a3;
        v48 = v1->f0xc_32;
        v49 = v1->f0x0_32;
        v50 = v1->f0x4_32;
        v51 = v1->f0x8_32;
        v52 = v_fadd32x4(*(uint128_t *)((void *)v1 + 32), *(uint128_u *)(a3 + 32));
        v53 = v_fadd32x4(*(uint128_t *)((void *)v1 + 16), *(uint128_u *)(a3 + 16));
        v54 = v47 ^ u128(0x8000000080000000, 0x8000000080000000);
        v55 = v_shuffle32x4(v54, v47, 0, 5, 2, 7);
        v56 = v_shuffle32x4(v54, v47, 4, 1, 2, 7);
        *(uint128_t *)local_d8 = v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle32x4(v56, v56, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle64x2(v47, v54, 1, 2), v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v55, v55, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v47))));
        *(uint128_t *)&local_d8[16] = v53;
        *(uint128_t *)&local_d8[32] = v52;
        v46 = (uint64_t)local_d8;
    }
    sub_144e730b0((void *)a1 + 32, local_dc, v46);
    return;
}
