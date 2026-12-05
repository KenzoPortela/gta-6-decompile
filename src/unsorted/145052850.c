#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145052850.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1409379e0.h"
#include "unsorted/140982620.h"

int8_t sub_145052850(void *a1, float a2)
{
    uint16_t v1, v6, v10;
    uint128_t v2, v13, v14, v15;
    void *v3, *v4, *v7, *v8, *v11;
    struct s_145052850_32 *v5;
    struct s_145052850_33 *v9;
    uint64_t v12;

    v1 = *(uint16_u *)&g_149eddcb8;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint128_t *)a1;
    v3 = *(ptr_u *)&g_149eddcb0;
    v4 = v3;
    do {
        v5 = *(ptr_u *)v4;
        v6 = v5->f0x48_16;
        if (v6 == 0) goto continue_1450528dc;
        v7 = (void *)v5->f0x40_64;
        v8 = v7;
        do {
            v9 = *(ptr_u *)v8;
            v10 = v9->f0x70_16;
            if (v10 == 0) goto continue_1450528d3;
            v11 = (void *)v9->f0x68_64;
            v12 = 0;
            do {
                v13 = v_fsub32x4(*(uint128_t *)(v11 + v12), v2);
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                if (a2 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
                    return 1;
                }
                v12 = v12 + 128;
            } while ((uint32_t)v10 << 7 != v12);
        continue_1450528d3:
            v8 = v8 + 8;
        } while ((uint64_t)v8 != (uint64_t)v7 + ((uint64_t)v6 << 3));
    continue_1450528dc:
        v4 = v4 + 16;
    } while ((uint64_t)v4 != ((uint32_t)v1 << 4) + (uint64_t)v3);
    return 0;
}
