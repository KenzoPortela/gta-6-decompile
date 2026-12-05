#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c84520.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1406d2230.h"
#include "unsorted/141b7b630.h"
#include "unsorted/143c84940.h"
#include "unsorted/1450efd40.h"
#include "unsorted/14531da30.h"

void *sub_143c84520(struct s_143c84520_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_143c84520_32 *v2;
    uint32_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    uint64_t v40;
    uint8_t local_d0[18];
    uint8_t local_b8[32];

    if (a1->f0x30_8 != 3) {
        return sub_14531dd40(a1, 0, 0, 0);
    }
    v1 = a5;
    v2 = (struct s_143c84520_32 *)sub_1450f21c0(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x4ac_32 & 0xf;
        if (v3 == 6) {
            return (void *)(uint64_t)v3;
        }
    }
    v4 = *(uint128_t *)((void *)a1 + 96);
    v5 = *(uint128_t *)((void *)a1 + 80);
    *(ptr_u *)local_b8 = local_d0;
    *(ptr_u *)&local_b8[8] = (void *)sub_143c84940;
    *(ptr_u *)local_d0 = a1;
    *(uint8_t *)&local_d0[8] = a3;
    *(uint8_t *)&local_d0[9] = a2;
    *(ptr_u *)&local_b8[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v4);
    v11 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v12 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v13 = (uint32_t)v10;
    v14 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v5, v5, 2, 0, 5, 7), v_fmul32x4(v11, v_shuffle32x4(v5, v5, 1, 2, 4, 7)));
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18));
    v20 = v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v12));
    v21 = v_shuffle32x4(v19, v19, 2, 2, 6, 6);
    v22 = rcpps(v21);
    v23 = v_fmuladd32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000)), v22, v_fneg32x4(v22));
    v24 = (uint32_t)v20;
    v25 = v_fmuladd32x4(v_fneg32x4(v19), v19, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v26 = rsqrtps(v25);
    v27 = v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v28 = v_fcmp_ugt32x4(v_fadd32x4(v27, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v27, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v29 = v_select32x4(v28, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25), v10, 1, 3), v_shuffle64x2(v10, v19, 1, 2), 2, 0, 6, 4), v_fmul32x4(v23, v_shuffle32x4(v13, v13, 0, 0, 0, 0)));
    v30 = v_select32x4(v28, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v20, v19, 1, 3), v19, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v23));
    v31 = rcpps(v29);
    v32 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
    v33 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31), v30);
    v34 = rcpps(v33);
    v35 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v36 = v_select32x4(v35, v_fmuladd32x4(v_fmuladd32x4(v33, v34, u128(0xbf800000bf800000, 0xbf800000bf800000)), v34, v_fneg32x4(v34)), v33);
    v37 = v_fmul32x4(v36, v36);
    v38 = v_fmul32x4(v37, v37);
    v39 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v36), v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v37, v36), v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v35 & ((v33 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v36)));
    *(uint32_u *)&local_d0[12] = (uint32_t)((v28 & v_select32x4(v_fcmp_oeq32x4(v29, v32), v_select32x4(v_fcmp_olt32x4(0, v30), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v29, v32), v_fadd32x4(v39, v_select32x4(v_fcmp_olt32x4(v30, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v39))) >> 64);
    *(uint8_t *)&local_d0[16] = a4;
    *(uint8_t *)&local_d0[17] = v1;
    v40 = sub_1402e5b80(4, local_b8);
    return (void *)v40;
}
