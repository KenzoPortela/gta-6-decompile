#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446a7a20.h"
#include "unsorted/140001000.h"
#include "unsorted/14013d760.h"
#include "unsorted/14030c090.h"
#include "unsorted/140cfeed0.h"
#include "unsorted/14101e810.h"
#include "unsorted/1414941d0.h"
#include "unsorted/14469e450.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f47310.h"
#include "unsorted/144ff9ee0.h"
#include "unsorted/144ff9ef0.h"
#include "unsorted/1452da260.h"
#include "unsorted/145311e60.h"
#include "unsorted/145311e70.h"
#include "unsorted/145311f50.h"

void sub_1446a7a20(struct class_146660ef0 *a1, struct s_1446a7a20_1 *a2, uint128_t a3)
{
    int32_t v1, v26, v38, v39, v40, v41;
    int64_t v2, v48, v49, v50, v51, v52, v54, v56;
    uint32_t v3, v5, v6, v27, v32, v47, v60;
    struct s_1446a7a20_32 *v4;
    void *v7, *v8, *v9;
    uint64_t v10, v28, v29, v31, v33, v34, v35, v36, v37, v42, v43, v45, v46, v53, v55, v57, v58;
    struct s_144ff9ef0_0 *v11;
    uint128_t v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25;
    float v17, v30, v44;
    struct s_1452da260_0 *v59;
    uint8_t local_448[32];
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint8_t local_3f0[804];

    ((struct class_146660ef0 *)(a1))->vf7(a2, a3);
    if ((uint8_t)sub_14101e8a0(a1) == 0) {
        return;
    }
    v1 = (uint32_t)sub_14469f390(a2, 22);
    if (v1 > 0) {
        return;
    }
    *(uint32_u *)&local_3f0[800] = 0;
    if ((int32_t)a2->f0x1c98_32 >= 1) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)(((char *)((void *)a2)) + 5320 + v2 * 40 + 16);
            if (v3 == 0x1ffff) goto continue_b23;
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) goto continue_b23;
            if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) goto continue_b23;
            v7 = (void *)v4->f0x0_64;
            if (v7 == NULL) goto continue_b23;
            v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
            v9 = ((char *)(v8)) + 156;
            if ((uint8_t)sub_1410211a0(*(uint32_u *)v9, 22) != 0) goto continue_b23;
            if ((uint8_t)sub_1414941d0(((struct s_1400016d0_33 *)(v8))) != 0) goto continue_b23;
            v10 = ((uint64_t)(sub_145311f50(*(uint32_u *)v9)));
            if (v10 == 0) goto continue_b23;
            v11 = (struct s_144ff9ef0_0 *)sub_145311e70(((void *)(v10)));
            if ((uint8_t)sub_145311e60(v11) == 0) goto continue_b23;
            sub_144ff9ee0(v11, &local_408, 0);
            local_428 = *(uint128_t *)(((char *)(v8)) + 112);
            sub_144dc3790(&local_428, &local_418);
            v12 = *(uint128_t *)(((char *)(v8)) + 80);
            v13 = v_fsub32x4(local_408, local_418);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            if ((uint8_t)sub_144f47310(*(uint32_u *)v9, 1) != 0) {
                v17 = -400.0f - as_f32((uint32_t)v16);
            } else {
                v17 = as_f32((uint32_t)(v16 ^ u128(0x8000000080000000, 0x8000000080000000)));
            }
            v18 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = rsqrtps(v20);
            v22 = rsqrtps(v16);
            v23 = v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21));
            v24 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16), v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v16, v_fmul32x4(v22, v22)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22)), v23), v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v17 = -400.0f + v17;
            }
            v26 = *(uint32_u *)&local_3f0[800];
            v27 = v26 + 1;
            *(uint32_u *)&local_3f0[800] = v27;
            v28 = (uint64_t)local_448 + ((int64_t)v26 << 4);
            *(ptr_u *)(v28 + 88) = v8;
            *(float_u *)(v28 + 96) = v17;
            if (v26 < 1) goto continue_b23;
            v29 = (uint64_t)local_448 + ((uint64_t)v27 << 4);
            v30 = *(float_u *)(v29 + 80);
            v31 = *(uint64_u *)(v29 + 72);
            v32 = *(uint32_u *)(v29 + 84);
            v33 = (uint64_t)v27 - 2;
            v34 = (uint64_t)v27 - 1;
            for (;;) {
                v35 = v33 >> 1;
                v36 = (uint64_t)local_448 + (v35 << 4);
                if (!(v30 > *(float_u *)(v36 + 96))) break;
                *(uint128_u *)(local_448 + (v34 << 4) + 88) = *(uint128_u *)(v36 + 88);
                if (v33 <= 1) {
                    v34 = 0;
                    break;
                }
                v33 = v35 - 1;
                v34 = v35;
            }
            v37 = (uint64_t)local_448 + (v34 << 4);
            *(uint64_u *)(v37 + 88) = v31;
            *(float_u *)(v37 + 96) = v30;
            *(uint32_u *)(v37 + 100) = v32;
        continue_b23:
            v2 = v2 + 1;
        } while (v2 < (int32_t)a2->f0x1c98_32);
    }
    v38 = 1 - v1;
    v39 = 0;
    do {
        v40 = *(uint32_u *)&local_3f0[800];
        if (v39 >= v40) break;
        if (v40 < 2) {
            v41 = v40;
            goto continue_b42;
        }
        v42 = (uint64_t)(uint32_t)v40 << 4;
        v43 = (uint64_t)local_448 + v42;
        v44 = *(float_u *)(v43 + 80);
        v45 = v43 + 72;
        v46 = *(uint64_u *)v45;
        v47 = *(uint32_u *)(v43 + 84);
        *(uint128_u *)v45 = *(uint128_u *)local_3f0;
        v48 = v42 - 16;
        v49 = (v48 >> 4) - 1;
        v50 = v49 >> 1;
        if (v50 < 1) {
            v51 = 0;
        } else {
            v52 = 0;
            do {
                v53 = v52 << 1;
                v51 = v53 + 1;
                v54 = v53 + 2;
                if (!(*(float_u *)(local_448 + (v51 << 4) + 96) > *(float_u *)(local_448 + (v54 << 4) + 96))) {
                    v51 = v54;
                }
                *(uint128_u *)(local_448 + (v52 << 4) + 88) = *(uint128_u *)(local_448 + (v51 << 4) + 88);
                v52 = v51;
            } while (v52 < v50);
        }
        if (((uint8_t)v48 & 0x10) == 0 && v51 == v50) {
            *(uint128_u *)(local_448 + (v50 << 4) + 88) = *(uint128_u *)(local_448 + (v49 << 4) + 88);
            v51 = v49;
        }
        if (v51 >= 1) {
            for (;;) {
                v55 = v51 - 1;
                v56 = v55 >> 1;
                v57 = (uint64_t)local_448 + (v56 << 4);
                if (!(v44 > *(float_u *)(v57 + 96))) break;
                *(uint128_u *)(local_448 + (v51 << 4) + 88) = *(uint128_u *)(v57 + 88);
                if (v55 <= 1) {
                    v51 = 0;
                    break;
                }
                v51 = v56;
            }
        }
        v58 = (uint64_t)local_448 + (v51 << 4);
        *(uint64_u *)(v58 + 88) = v46;
        *(float_u *)(v58 + 96) = v44;
        *(uint32_u *)(v58 + 100) = v47;
        v41 = *(uint32_u *)&local_3f0[800];
    continue_b42:
        v59 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_3f0 + ((int64_t)v41 << 4) - 16)));
        *(uint32_u *)&local_3f0[800] = v41 - 1;
        sub_140d00480(v59, 22);
        v60 = v39 + 1;
        v39 = v60;
    } while (v39 != (v38 < 2 ? 1 : v38));
    return;
}
