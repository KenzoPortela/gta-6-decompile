#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a115f0.h"
#include "unsorted/1405de930.h"
#include "unsorted/140669640.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/1412cc310.h"

uint64_t sub_143a115f0(void *a1, float a2)
{
    float v1;
    uint64_t v2, v3, v6, v16, v18, v19;
    void *v4, *v5, *v7, *v11, *v17, *v20;
    uint32_t v8, v9, v10, v14, v15, v21, v23, v24, v27, v28;
    uint128_t v12, v13, v22, v25, v26;

    v1 = a2 * a2;
    v2 = *(uint64_u *)&g_14ab83ef0 + 31;
    if ((v2 & 0x1fffffffe0) == 0) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_14ab83ed8;
        v5 = *(ptr_u *)&g_14ab83ed0;
        v6 = 0;
        v3 = 0;
        do {
            v7 = v4 + (v6 << 2);
            v8 = ctz32(*(uint32_u *)v7);
            if (v8 > 31) goto continue_b8;
            v9 = v8;
            v10 = 0xffffffff;
            do {
                v11 = v5 + (uint64_t)(v9 | ((uint32_t)v6 << 5)) * 592;
                if ((*(uint8_t *)(v11 + 292) & 1) != 0 && (v12 = v_fsub32x4(*(uint128_t *)(v11 + 32), *(uint128_u *)a1), v13 = v_fmul32x4(v12, v12), v1 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))))) {
                    v3 = (uint32_t)v3 + 1;
                }
                v14 = v10 & ~((uint32_t)1 << (v9 & 0x1f));
                v15 = ctz32(*(uint32_u *)v7 & v14);
                v9 = v15;
                v10 = v14;
            } while (v9 < 32);
        continue_b8:
            v6 = v6 + 1;
        } while (v6 != ((v2 >> 5) & 0xffffffff));
    }
    v16 = *(uint64_u *)&g_14ab83f20 + 31;
    if ((v16 & 0x1fffffffe0) == 0) {
        return v3;
    }
    v17 = *(ptr_u *)&g_14ab83f08;
    v18 = *(uint64_u *)&g_14ab83f00 + 32;
    v19 = 0;
    do {
        v20 = v17 + (v19 << 2);
        v21 = ctz32(*(uint32_u *)v20);
        if (v21 >= 32) goto continue_b12;
        v22 = *(uint128_t *)a1;
        v23 = v21;
        v24 = 0xffffffff;
        for (;;) {
            v25 = v_fsub32x4(*(uint128_t *)(v18 + (uint64_t)(v23 | ((uint32_t)v19 << 5)) * 304), v22);
            v26 = v_fmul32x4(v25, v25);
            v3 = (uint32_t)v3 + 1 - !(v1 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))));
            v27 = v24 & ~((uint32_t)1 << (v23 & 0x1f));
            v28 = ctz32(*(uint32_u *)v20 & v27);
            if (v28 > 31) break;
            v23 = v28;
            v24 = v27;
        }
    continue_b12:
        v19 = v19 + 1;
    } while (v19 != ((v16 >> 5) & 0xffffffff));
    return v3;
}
