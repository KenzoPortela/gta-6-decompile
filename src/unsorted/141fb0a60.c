#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fb0a60.h"
#include "unsorted/140003340.h"
#include "unsorted/1400580d0.h"
#include "unsorted/14005ae10.h"
#include "unsorted/140787a30.h"
#include "unsorted/140d80100.h"

void sub_141fb0a60(struct s_141fb0a60_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v6, v8, v12, v15, v19;
    uint32_t v2, v5, v7, v9, v13, v14;
    struct s_141fb0a60_32 *v3;
    void *v4, *v10, *v20, *v21;
    int32_t v11, v17;
    bool v16;
    uint8_t v18;
    uint8_t local_58;
    uint8_t local_57;
    uint8_t local_56;
    uint8_t local_55;
    uint8_t local_54;
    uint8_t local_53;
    uint8_t local_52;
    uint8_t local_51[17];

    if (a1->f0xc_32 == 0) {
        return;
    }
    v1 = sub_140787a30(*(uint32_u *)&g_14ab5cdd0, *(uint32_u *)&g_14ab5cdd4);
    *(uint32_u *)a2 = 120;
    *(uint32_u *)a3 = 0x7fffffff;
    v2 = a1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    *(ptr_u *)&local_51[1] = a2;
    *(uint64_u *)&local_51[9] = a4;
    if (v2 == 1) {
        v3 = (struct s_141fb0a60_32 *)a1->f0x10_64;
        v4 = *(ptr_u *)&local_51[1];
        v5 = v3->f0x10_32;
        *(uint32_u *)a3 = v5;
        *(uint32_u *)v4 = v5;
        v6 = 0;
        v7 = 0;
    } else {
        v8 = 0;
        v9 = 0xffffffff;
        v7 = 0xffffffff;
        do {
            v10 = (void *)(a1->f0x10_64 + v8 * 24);
            v11 = *(uint32_u *)(v10 + 16);
            if (v11 < *(int32_u *)a3) {
                *(uint32_u *)a3 = v11;
            }
            if (v9 != -1) {
                v8 = v8 + 1;
            } else {
                sub_140d80100(v10, &local_55, &local_56);
                v12 = v8 + 1;
                v13 = v8 < a1->f0xc_32 - 1 ? (uint32_t)v12 : 0;
                sub_140d80100((uint64_t)v13 * 24 + a1->f0x10_64, &local_57, &local_58);
                v14 = local_56 + (uint32_t)local_55 * 60;
                v15 = (uint32_t)local_57 * 60 + (uint64_t)local_58;
                v16 = v14 <= (uint32_t)v15;
                v17 = v16 ? (uint32_t)v1 : ((int32_t)v1 < (int32_t)v15 ? (uint32_t)v1 + 1440 : (uint32_t)v1);
                v18 = (v17 >= (int32_t)v14) & (v17 < (uint16_t)(v16 ? (uint32_t)v15 : (uint32_t)(v15 + 1440)));
                v9 = v18 == 0 ? 0xffffffff : (uint32_t)v8;
                v7 = v18 != 0 ? v13 : v7;
                v8 = v12;
            }
        } while (v8 < a1->f0xc_32);
        v4 = *(ptr_u *)&local_51[1];
        if (v9 == -1) goto L_b13;
        v6 = v9;
        v3 = (struct s_141fb0a60_32 *)a1->f0x10_64;
    }
    v19 = (v6 << 3) + (v6 << 4);
    sub_140d80100((void *)v3 + v19, local_51, &local_52);
    v20 = *(ptr_u *)&local_51[9];
    *(uint32_u *)v4 = *(uint32_u *)(a1->f0x10_64 + v19 + 16);
    *(uint16_u *)v20 = local_52 + (uint32_t)*(uint8_t *)local_51 * 60;
L_b13:
    if (v7 != -1) {
        v21 = (void *)a5;
        sub_140d80100((uint64_t)v7 * 24 + a1->f0x10_64, &local_53, &local_54);
        *(uint16_u *)v21 = local_54 + (uint32_t)local_53 * 60;
    }
    return;
}
