#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a11520.h"
#include "unsorted/1405de930.h"
#include "unsorted/140669640.h"

void sub_143a11520(void *a1, float a2)
{
    uint64_t v1, v4;
    void *v2, *v3, *v5, *v9, *v10;
    uint32_t v6, v7, v8, v11, v15, v16;
    uint128_t v12, v13, v14;

    v1 = *(uint64_u *)&g_14ab83ef0 + 31;
    if ((uint32_t)(v1 >> 5) == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab83ed0;
    v3 = *(ptr_u *)&g_14ab83ed8;
    v4 = 0;
    do {
        v5 = v3 + (v4 << 2);
        v6 = ctz32(*(uint32_u *)v5);
        if (v6 > 31) goto continue_143a115d9;
        v7 = v6;
        v8 = 0xffffffff;
        do {
            v9 = v2 + (uint64_t)(v7 | ((uint32_t)v4 << 5)) * 592;
            v10 = v9 + 292;
            v11 = *(uint32_u *)v10;
            if (!((v11 >> 10) & 1) && (v12 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)(v9 + 32)), v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7), v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), a2 * a2 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))))) {
                *(uint32_u *)v10 = v11 | 8;
            }
            v15 = v8 & ~((uint32_t)1 << (v7 & 0x1f));
            v16 = ctz32(*(uint32_u *)v5 & v15);
            v7 = v16;
            v8 = v15;
        } while (v7 < 32);
    continue_143a115d9:
        v4 = v4 + 1;
    } while (v4 != ((v1 >> 5) & 0xffffffff));
    return;
}
