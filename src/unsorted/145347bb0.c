#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145347bb0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1406141f0.h"

void sub_145347bb0(struct s_145347bb0_0 *a1)
{
    struct s_145347bb0_32 *v1, *v9;
    uint16_t v2, v3, v17, v18, v19;
    uint32_t v4, v5, v11, v12, v13;
    void *v6, *v7;
    uint64_t v8, v14, v15, v16;
    struct s_145347bb0_33 *v10;

    v1 = (struct s_145347bb0_32 *)a1->f0x0_64;
    v2 = v1->f0x538_16;
    v3 = v1->f0x53a_16;
    if ((v2 | v3) == 0) {
        a1->f0x0_64 = 0;
        return;
    }
    v4 = v2;
    v5 = v3;
    do {
        v6 = (void *)v1->f0x520_64;
        sub_1406154f0(v1);
        v7 = v6 + ((uint32_t)((uint64_t)(uint16_t)((uint16_t)v4 == 0 ? v5 : v4) * 9) << 4);
        v8 = *(uint64_u *)(v7 + 8);
        a1->f0x8_64 = v8;
        v9 = (struct s_145347bb0_32 *)a1->f0x0_64;
        if (v8 != 0) {
            v10 = (struct s_145347bb0_33 *)v9->f0x0_64;
            v11 = *(uint32_u *)v7;
            v12 = v10->f0x10_32;
            a1->f0x18_32 = v11 != v12;
            v13 = *(uint32_u *)(v7 + ((uint64_t)(v11 == v12) << 2));
            v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v13 << 4);
            if (*(uint16_u *)(v14 + 8) != (uint16_t)(v13 >> 16)) {
                a1->f0x10_64 = 0;
            } else {
                v15 = *(uint64_u *)v14;
                a1->f0x10_64 = v15;
                if (v15 != 0) {
                    if ((v9->f0x8_8 & 6) != 2) {
                        return;
                    }
                    v16 = sub_1402c4ea0(v10);
                    if (v16 != sub_1402c4ea0(a1->f0x10_64)) {
                        return;
                    }
                    v9 = (struct s_145347bb0_32 *)a1->f0x0_64;
                }
            }
        }
        sub_140615610(v9);
        v1 = (struct s_145347bb0_32 *)a1->f0x0_64;
        v17 = v1->f0x538_16;
        if (v17 == 0) {
            v1->f0x53a_16 = *(uint16_u *)(v1->f0x520_64 + ((uint32_t)((uint64_t)v1->f0x53a_16 * 9) << 4) + 86);
            v4 = 0;
        } else {
            v18 = *(uint16_u *)(v1->f0x520_64 + ((uint32_t)((uint64_t)v17 * 9) << 4) + 82);
            v1->f0x538_16 = v18;
            v4 = v18;
        }
        v19 = v1->f0x53a_16;
        v5 = v19;
    } while ((v19 | (uint16_t)v4) != 0);
    a1->f0x0_64 = 0;
    return;
}
