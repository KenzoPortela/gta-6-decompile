#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14210c150.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140066af0.h"
#include "unsorted/140217360.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/140c8dcd0.h"
#include "unsorted/140fdf4b0.h"
#include "unsorted/141254790.h"
#include "unsorted/14147a440.h"
#include "unsorted/1414d92f0.h"
#include "unsorted/1417e3380.h"
#include "unsorted/141801ff0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144fe39f0.h"

int32_t sub_14210c150(struct class_1466652d0 *a1, struct s_140217560_1 *a2, struct s_14210c150_2 *a3)
{
    struct s_144e409c0_0 *v1;
    uint128_t v2, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v31, v32, v33;
    uint32_t v3, v4, v26, v40;
    uint8_t v5, v6, v30, v35, v38, v42;
    uint64_t v27, v28, v29, v39, v41, v43, v44;
    float v34;
    struct s_14210c150_32 *v36;
    struct s_14210c150_33 *v37;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_144e409c0_0 *)sub_144db7a10(a3->f0x9c_32);
    sub_144e409c0(v1, &local_88);
    v2 = local_88;
    v3 = a1->f0x1b8_32;
    v4 = a1->f0x1c4_32 >> 29;
    v5 = v4 & 1;
    v6 = (uint8_t)v3 >> 7;
    v7 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = *(uint128_t *)((void *)a3 + 80);
    v12 = v_fcmp_olt32x4(0, v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v2);
    v13 = *(uint128_t *)((void *)a3 + 64);
    v14 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_shuffle32x4(v_fmul32x4(v12, v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17))), 0, 0, 1, 2, 7);
    v22 = rsqrtps(v20);
    v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v24 = v_shuffle32x4(v_fmul32x4(v12, v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22))), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    if ((uint8_t)sub_1417e8240(a3, a2, __noarg) != 0) {
        v26 = a1->f0x1c8_32;
        if (!((v26 >> 10) & 1)) {
            v6 = !((v26 >> 11) & 1) | ((int8_t)v3 < 0);
            v5 = (v26 >> 11) & v4 & 1;
        }
    }
    v27 = sub_140fe1490(a3, 0.1f);
    if ((uint8_t)v27 != 0) {
        v28 = (v27 & 0xffffffffffffff00) | 1;
    } else {
        v28 = sub_1414d92f0(a3, 0.1f);
    }
    if (v6 == 0) {
        v29 = sub_14147a440(a3, a2, 0, (uint32_t)v28, 0);
        v5 = ((uint8_t)v29 ^ 1) | v5;
    }
    v30 = !(0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) & v5 & !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)) & 0x7fffffff) > 0.1f);
    sub_144e409c0(v1, &local_98);
    v31 = local_98;
    v32 = v_fmul32x4(v31, v31);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = as_f32(rsqrtss((uint32_t)v33));
    v35 = ((as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v33)), 0, 32) & insert128(v33, as_u32(f32_fma(f32_fma(v34 * v34 * as_f32((uint32_t)v33), -0.5f, 0.5f), v34, v34) * as_f32((uint32_t)v33)), 0, 32))) > 9.0f) & ~v30) | v6;
    v36 = (struct s_14210c150_32 *)sub_144fe39f0(a3->f0x9c_32);
    if (v36 != NULL) {
        v37 = (struct s_14210c150_33 *)sub_144eb7510(v36->f0x78_64, 524);
        if (v37 != NULL) {
            v38 = v37->f0x268_8;
            if ((((v38 >> 3) | v35) & 1) != 0) {
                sub_141801ff0(a1, 125, 0);
                v39 = 7;
                v40 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                v41 = 1;
                sub_141801ff0(a1, v39, v41);
                return v40;
            }
            v42 = v30 & ((v38 & 8) == 0);
            goto L_b8;
        }
    }
    if ((v35 & 1) != 0) {
        sub_141801ff0(a1, 125, 0);
        v39 = 7;
        v40 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        v41 = 1;
        sub_141801ff0(a1, v39, v41);
        return v40;
    }
    v42 = v30;
L_b8:
    if (v42 != 0) {
        if ((uint8_t)sub_140c8dcd0(a2, a3, 0xe6a1a910) != 0) {
            sub_141801ff0(a1, 7, 0);
            v39 = 125;
            v40 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
            v41 = 1;
            sub_141801ff0(a1, v39, v41);
            return v40;
        }
        v43 = 7;
        v44 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        v40 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    } else {
        v43 = 7;
        v44 = 0;
        v40 = 0;
    }
    sub_141801ff0(a1, v43, v44);
    v39 = 125;
    v41 = 0;
    sub_141801ff0(a1, v39, v41);
    return v40;
}
