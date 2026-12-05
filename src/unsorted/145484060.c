#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145484060.h"
#include "unsorted/1405de930.h"
#include "unsorted/140669640.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/1412cc310.h"

int8_t sub_145484060(void *a1, void *a2)
{
    uint64_t v1, v3, v6, v18, v21;
    float v2, v26, v33;
    void *v4, *v5, *v7, *v11, *v19, *v20, *v22, *v28;
    uint32_t v8, v9, v10, v16, v17, v23, v25, v27, v34, v35;
    uint128_t v12, v13, v14, v15, v24, v29, v30, v31, v32;
    bool v36;

    v1 = *(uint64_u *)&g_14ab83ef0 + 31;
    if ((v1 & 0x1fffffffe0) == 0) {
        v2 = 3.4028235e38f;
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_14ab83ed8;
        v5 = *(ptr_u *)&g_14ab83ed0;
        v6 = 0;
        v2 = 3.4028235e38f;
        v3 = 0;
        do {
            v7 = v4 + (v6 << 2);
            v8 = ctz32(*(uint32_u *)v7);
            if (v8 >= 32) goto continue_b3;
            v9 = v8;
            v10 = 0xffffffff;
            for (;;) {
                v11 = v5 + (uint64_t)(v9 | ((uint32_t)v6 << 5)) * 592;
                if ((*(uint8_t *)(v11 + 292) & 1) != 0) {
                    v12 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(v11 + 32));
                    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                    if (v2 > as_f32((uint32_t)v15)) {
                        v2 = as_f32((uint32_t)v15);
                        v3 = (uint64_t)v11;
                    }
                }
                v16 = v10 & ~((uint32_t)1 << (v9 & 0x1f));
                v17 = ctz32(*(uint32_u *)v7 & v16);
                if (v17 > 31) break;
                v9 = v17;
                v10 = v16;
            }
        continue_b3:
            v6 = v6 + 1;
        } while (v6 != ((v1 >> 5) & 0xffffffff));
    }
    v18 = *(uint64_u *)&g_14ab83f20 + 31;
    if ((v18 & 0x1fffffffe0) != 0) {
        v19 = *(ptr_u *)&g_14ab83f00;
        v20 = *(ptr_u *)&g_14ab83f08;
        v21 = 0;
        do {
            v22 = v20 + (v21 << 2);
            v23 = ctz32(*(uint32_u *)v22);
            if (v23 >= 32) goto continue_b15;
            v24 = *(uint128_t *)a2;
            v25 = v23;
            v26 = v2;
            v27 = 0xffffffff;
            for (;;) {
                v28 = v19 + (uint64_t)(v25 | ((uint32_t)v21 << 5)) * 304;
                v29 = v_fsub32x4(v24, *(uint128_u *)(v28 + 32));
                v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = f32_min_x86(as_f32((uint32_t)v32), v26);
                v3 = v26 > as_f32((uint32_t)v32) ? (uint64_t)v28 : v3;
                v34 = v27 & ~((uint32_t)1 << (v25 & 0x1f));
                v35 = ctz32(*(uint32_u *)v22 & v34);
                if (v35 > 31) {
                    v2 = v33;
                    break;
                }
                v25 = v35;
                v26 = v33;
                v27 = v34;
            }
        continue_b15:
            v21 = v21 + 1;
        } while (v21 != ((v18 >> 5) & 0xffffffff));
    }
    v36 = v3 != 0;
    if (v36) {
        *(uint128_t *)a1 = *(uint128_t *)(v3 + 32);
    }
    return v36;
}
