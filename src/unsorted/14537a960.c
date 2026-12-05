#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14537a960.h"
#include "unsorted/1405de930.h"
#include "unsorted/140669640.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/1412cc310.h"

uint64_t sub_14537a960(void *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v3, v14, v15, v16, v25, v26, v27, v37, v40, v41, v42, v51, v52, v53;
    uint64_t v2, v4, v7, v8, v19, v30, v32, v34, v45;
    void *v5, *v6, *v9, *v13, *v20, *v24, *v31, *v33, *v35, *v46, *v50;
    uint32_t v10, v11, v12, v17, v18, v21, v22, v23, v28, v29, v36, v38, v39, v43, v44, v47, v48, v49,
        v54, v55;

    v1 = *(uint128_t *)a2;
    v2 = *(uint64_u *)&g_14ab83ef0 + 31;
    v3 = v_fmul32x4(v1, v1);
    if ((v2 & 0x1fffffffe0) == 0) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)&g_14ab83ed8;
        v6 = *(ptr_u *)&g_14ab83ed0;
        v7 = (v2 >> 5) & 0xffffffff;
        if (a3 == 0) {
            v8 = 0;
            v4 = 0;
            do {
                v9 = v5 + (v8 << 2);
                v10 = ctz32(*(uint32_u *)v9);
                if (v10 >= 32) goto continue_b13;
                v11 = v10;
                v12 = 0xffffffff;
                for (;;) {
                    v13 = v6 + (uint64_t)(v11 | ((uint32_t)v8 << 5)) * 592;
                    if ((*(uint8_t *)(v13 + 292) & 1) != 0) {
                        v14 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)(v13 + 32));
                        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                        v4 = (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), v3) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? 1 : (uint32_t)(uint8_t)v4;
                    }
                    v17 = v12 & ~((uint32_t)1 << (v11 & 0x1f));
                    v18 = ctz32(*(uint32_u *)v9 & v17);
                    if (v18 > 31) break;
                    v11 = v18;
                    v12 = v17;
                }
            continue_b13:
                v8 = v8 + 1;
            } while (v8 != v7);
        } else {
            v19 = 0;
            v4 = 0;
            do {
                v20 = v5 + (v19 << 2);
                v21 = ctz32(*(uint32_u *)v20);
                if (v21 >= 32) goto continue_b4;
                v22 = v21;
                v23 = 0xffffffff;
                for (;;) {
                    v24 = v6 + (uint64_t)(v22 | ((uint32_t)v19 << 5)) * 592;
                    if ((*(uint32_u *)(v24 + 292) & 0x401) == 1) {
                        v25 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)(v24 + 32));
                        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                        v4 = (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), v3) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? 1 : (uint32_t)(uint8_t)v4;
                    }
                    v28 = v23 & ~((uint32_t)1 << (v22 & 0x1f));
                    v29 = ctz32(*(uint32_u *)v20 & v28);
                    if (v29 > 31) break;
                    v22 = v29;
                    v23 = v28;
                }
            continue_b4:
                v19 = v19 + 1;
            } while (v19 != v7);
        }
        if (((uint8_t)v4 & 1) != 0) {
            v4 = (v4 & 0xffffffffffffff00) | 1;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
    }
    v30 = *(uint64_u *)&g_14ab83f20 + 31;
    if ((v30 & 0x1fffffffe0) == 0) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v31 = *(ptr_u *)&g_14ab83f00;
    v32 = (v30 >> 5) & 0xffffffff;
    v33 = *(ptr_u *)&g_14ab83f08;
    if (a3 == 0) {
        v34 = 0;
        for (;;) {
            v35 = v33 + (v34 << 2);
            v36 = ctz32(*(uint32_u *)v35);
            if (v36 >= 32) goto continue_b29;
            v37 = *(uint128_t *)a1;
            v38 = v36;
            v39 = 0xffffffff;
            for (;;) {
                v40 = v_fsub32x4(v37, *(uint128_u *)(v31 + 32 + (uint64_t)(v38 | ((uint32_t)v34 << 5)) * 304));
                v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v4 = (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), v3) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? 1 : (uint32_t)(uint8_t)v4;
                v43 = v39 & ~((uint32_t)1 << (v38 & 0x1f));
                v44 = ctz32(*(uint32_u *)v35 & v43);
                if (v44 > 31) break;
                v38 = v44;
                v39 = v43;
            }
        continue_b29:
            v34 = v34 + 1;
            if (v34 == v32) {
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
        }
    }
    v45 = 0;
    do {
        v46 = v33 + (v45 << 2);
        v47 = ctz32(*(uint32_u *)v46);
        if (v47 >= 32) goto continue_b25;
        v48 = v47;
        v49 = 0xffffffff;
        for (;;) {
            v50 = v31 + (uint64_t)(v48 | ((uint32_t)v45 << 5)) * 304;
            if ((*(uint8_t *)(v50 + 293) & 4) == 0) {
                v51 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)(v50 + 32));
                v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                v4 = (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)), v3) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? 1 : (uint32_t)(uint8_t)v4;
            }
            v54 = v49 & ~((uint32_t)1 << (v48 & 0x1f));
            v55 = ctz32(*(uint32_u *)v46 & v54);
            if (v55 > 31) break;
            v48 = v55;
            v49 = v54;
        }
    continue_b25:
        v45 = v45 + 1;
    } while (v45 != v32);
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
