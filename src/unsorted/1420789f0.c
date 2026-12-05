#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420789f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14049da60.h"
#include "unsorted/140b71680.h"

void sub_1420789f0(struct s_1420789f0_0 *a1)
{
    void *v1, *v13, *v21;
    uint32_t v2, v3, v4, v7, v8, v9, v12, v14, v16, v17, v20, v22, v23;
    uint64_t v5, v6, v10, v11, v18, v19;
    struct s_1420789f0_32 *v15;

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
        if ((uint32_t)v5 > v9) goto continue_b11;
        v10 = a1->f0x8_64;
        v11 = *(uint32_u *)&g_14926a99c;
        v12 = *(uint32_u *)&g_14926a988;
        v13 = *(ptr_u *)&g_14926a990;
        do {
            v14 = *(uint32_u *)(v13 + ((uint64_t)((uint32_t)v11 - ((uint32_t)(v11 + v5) < v12 ? 0 : v12) + (uint32_t)v5) << 2));
            if (v14 == 0x1ffff) goto continue_b9;
            v15 = *(ptr_u *)&g_14abbe2e8;
            v16 = v14 & 0x1ffff;
            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
            if ((~v17 & v15->f0x30_32) != 0 || (v17 & 0x7fe0000) != (v14 & 0xfffe0000)) goto continue_b9;
            v18 = v15->f0x0_64;
            if (v18 != 0) {
                v19 = v16 * v15->f0x8_32;
                ((fn_t)v10)(v18 + v19, v11, v13, v19);
                v11 = *(uint32_u *)&g_14926a99c;
                v12 = *(uint32_u *)&g_14926a988;
                v13 = *(ptr_u *)&g_14926a990;
            }
        continue_b9:
            v20 = (uint32_t)v5 + 1;
            v5 = v20;
        } while (v20 <= v9);
        v6 = a1->f0x10_32;
    continue_b11:
        v21 = (void *)a1->f0x0_64;
        v22 = *(uint32_u *)v21;
        *(uint32_u *)v21 = v22 + (uint32_t)v6;
        v23 = a1->f0x14_32;
        v4 = v23;
        v5 = v22;
    } while (v22 < v4);
    return;
}
