#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412cc310.h"
#include "unsorted/1405de930.h"
#include "unsorted/140669640.h"
#include "unsorted/1410cabd0.h"

void *sub_1412cc310(void *a1, void *a2)
{
    uint64_t v1, v5, v17, v20;
    void *v2, *v3, *v4, *v6, *v10, *v18, *v19, *v21, *v26;
    uint32_t v7, v8, v9, v15, v16, v22, v23, v25, v31, v32;
    uint128_t v11, v12, v13, v27, v28, v29;
    float v14, v24, v30;

    v1 = *(uint64_u *)&g_14ab83ef0 + 31;
    if ((v1 & 0x1fffffffe0) == 0) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14ab83ed8;
        v4 = *(ptr_u *)&g_14ab83ed0;
        v5 = 0;
        v2 = NULL;
        do {
            v6 = v3 + (v5 << 2);
            v7 = ctz32(*(uint32_u *)v6);
            if (v7 >= 32) goto continue_b3;
            v8 = v7;
            v9 = 0xffffffff;
            for (;;) {
                v10 = v4 + (uint64_t)(v8 | ((uint32_t)v5 << 5)) * 592;
                if ((*(uint8_t *)(v10 + 292) & 1) != 0) {
                    v11 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(v10 + 32), *(uint128_u *)a1), 0, 0, 1, 6, 3);
                    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
                    if (*(float_u *)a2 > v14) {
                        *(float_u *)a2 = v14;
                        v2 = v10;
                    }
                }
                v15 = v9 & ~((uint32_t)1 << (v8 & 0x1f));
                v16 = ctz32(*(uint32_u *)v6 & v15);
                if (v16 > 31) break;
                v8 = v16;
                v9 = v15;
            }
        continue_b3:
            v5 = v5 + 1;
        } while (v5 != ((v1 >> 5) & 0xffffffff));
    }
    v17 = *(uint64_u *)&g_14ab83f20 + 31;
    if ((v17 & 0x1fffffffe0) == 0) {
        return v2;
    }
    v18 = *(ptr_u *)&g_14ab83f00;
    v19 = *(ptr_u *)&g_14ab83f08;
    v20 = 0;
    do {
        v21 = v19 + (v20 << 2);
        v22 = ctz32(*(uint32_u *)v21);
        if (v22 >= 32) goto continue_b15;
        v23 = v22;
        v24 = *(float_u *)a2;
        v25 = 0xffffffff;
        for (;;) {
            v26 = v18 + (uint64_t)(v23 | ((uint32_t)v20 << 5)) * 304;
            v27 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(v26 + 32), *(uint128_u *)a1), 0, 0, 1, 6, 3);
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
            if (v24 > v30) {
                *(float_u *)a2 = v30;
                v24 = v30;
                v2 = v26;
            }
            v31 = v25 & ~((uint32_t)1 << (v23 & 0x1f));
            v32 = ctz32(*(uint32_u *)v21 & v31);
            if (v32 > 31) break;
            v23 = v32;
            v25 = v31;
        }
    continue_b15:
        v20 = v20 + 1;
    } while (v20 != ((v17 >> 5) & 0xffffffff));
    return v2;
}
