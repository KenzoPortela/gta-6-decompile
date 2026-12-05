#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14522e460.h"
#include "unsorted/14003f3e0.h"
#include "unsorted/140046030.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1411c4db0.h"
#include "unsorted/144eaada0.h"
#include "unsorted/1450169c0.h"

void sub_14522e460(void *a1)
{
    struct s_14522e460_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint32_t v6;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_20 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = local_20;
        }
    }
    v6 = v1->f0x20_32;
    local_18 = *(uint128_u *)((void *)v1 + 16);
    sub_14522e500(v3 + 8, v1->f0x8_32, &local_18, v6);
    return;
}

void sub_14522e500(struct s_14522e500_0 *a1, uint32_t a2, void *a3, float a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41;
    uint32_t v2;
    uint32_t local_dc;
    uint128_t local_d8;
    uint8_t local_c8[16];

    if (sub_14003f3e0(a1->f0x28_64, a2, &local_dc) != 0) {
        v1 = *(uint128_t *)a3;
        v2 = local_dc;
        v3 = v_fmul32x4(v1, u128(0x3f80000000000000, 0x0));
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rcpps(v5);
        v7 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
        v8 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v5), v5, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v9 = rsqrtps(v8);
        v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8);
        v11 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v5, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6), v10);
        v12 = rcpps(v11);
        v13 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v14 = v_select32x4(v13, v_fmuladd32x4(v_fmuladd32x4(v11, v12, u128(0xbf800000bf800000, 0xbf800000bf800000)), v12, v_fneg32x4(v12)), v11);
        v15 = v_fmul32x4(v14, v14);
        v16 = v_fmul32x4(v15, v15);
        v17 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
        v18 = (uint128_t)as_u32(a4);
        v19 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v13 & ((v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v14)));
        v20 = (uint128_t)as_u32(1.0f - a4);
        v21 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v5, v7), v_select32x4(v_fcmp_olt32x4(v17, v10), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v5, v7), v_fadd32x4(v19, v_select32x4(v_fcmp_olt32x4(v10, v17), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v19)), v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v18, v18, 0, 0, 0, 0), 0, 4, 1, 5));
        v22 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v21));
        v23 = v_fmuladd32x4(v22, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v21);
        v24 = v_fmul32x4(v23, v23);
        v25 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v26 = rcpps(v10);
        v27 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v22) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v25, v23), v_fmuladd32x4(v_fneg32x4(v23), v25, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26));
        v28 = (uint32_t)v27;
        v29 = v_fmuladd32x4(v1, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), u128(0x3f80000000000000, 0x0)));
        v30 = v_fmul32x4(v29, v29);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v34 = v_select32x4(v_fcmp_oeq32x4(v17, v10), u128(0x3f80000000000000, 0x0), v_fmul32x4(v29, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33)));
        sub_144eaada0((void *)a1 + 32, local_c8, v2);
        v35 = *(uint32_u *)&local_c8[12];
        v36 = *(uint32_u *)local_c8;
        v37 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
        v38 = *(uint32_u *)&local_c8[4];
        v39 = *(uint32_u *)&local_c8[8];
        v40 = v_shuffle32x4(v37, v34, 0, 5, 2, 7);
        v41 = v_shuffle32x4(v37, v34, 4, 1, 2, 7);
        local_d8 = v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v41, v41, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_shuffle64x2(v34, v37, 1, 2), v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v40, v40, 3, 2, 5, 4), v_fmul32x4(v34, v_shuffle32x4(v35, v35, 0, 0, 0, 0)))));
        sub_1450169c0(a1->f0x20_64, a1->f0x38_64, v2, &local_d8);
    }
    return;
}
