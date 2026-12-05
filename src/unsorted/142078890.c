#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142078890.h"
#include "unsorted/140001000.h"
#include "unsorted/14089a1c0.h"
#include "unsorted/140b71680.h"

void sub_142078890(struct s_142078890_0 *a1)
{
    void *v1, *v11, *v21;
    uint32_t v2, v3, v4, v7, v8, v9, v12, v15, v16, v17, v20, v22, v23;
    uint64_t v5, v6, v10, v13, v18, v19;
    struct s_142078890_32 *v14;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint32_u *)v1;
    *(uint32_u *)v1 = v2 + a1->f0x10_32;
    v3 = a1->f0x14_32;
    if (v2 >= v3) {
        return;
    }
    v4 = v3;
    v5 = v2;
    do {
        v6 = a1->f0x10_32;
        v7 = v4 + a1->f0x18_32;
        v8 = v6 + v5;
        v9 = (v8 < v7 ? v8 : v7) - 1;
        if ((uint32_t)v5 > v9) goto continue_b12;
        v10 = a1->f0x8_64;
        v11 = *(ptr_u *)&g_14a4a0438;
        do {
            v12 = *(uint32_u *)(v11 + ((uint64_t)(uint32_t)v5 << 2));
            v13 = (uint64_t)v12 & 0x1ffff;
            if (v13 == 0x1ffff) goto continue_b10;
            v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
            if (v14 == NULL) goto continue_b10;
            v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
            if (((v15 >> 17) & 0x3ff) != v12 >> 22) goto continue_b10;
            v16 = v14->f0x30_32;
            v17 = v15 & v16;
            if (v17 != v16) goto continue_b10;
            v18 = v14->f0x0_64;
            if (v18 != 0) {
                v19 = (uint32_t)v13 * v14->f0x8_32;
                ((fn_t)v10)(v18 + v19, v19, v14, v17);
                v11 = *(ptr_u *)&g_14a4a0438;
            }
        continue_b10:
            v20 = (uint32_t)v5 + 1;
            v5 = v20;
        } while (v20 <= v9);
        v6 = a1->f0x10_32;
    continue_b12:
        v21 = (void *)a1->f0x0_64;
        v22 = *(uint32_u *)v21;
        *(uint32_u *)v21 = v22 + (uint32_t)v6;
        v23 = a1->f0x14_32;
        v4 = v23;
        v5 = v22;
    } while (v22 < v4);
    return;
}
